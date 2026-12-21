$NetBSD: patch-tun.c,v 1.2 2026/12/21 19:12:33 wiedi Exp $

Adapt to current Solaris DDI.

--- tun.c.orig	2011-07-11 02:13:31.000000000 +0000
+++ tun.c
@@ -55,7 +55,7 @@ static	int  tunattach(dev_info_t *, ddi_
 static	int  tundetach(dev_info_t *, ddi_detach_cmd_t);
 static	int  tuninfo(dev_info_t *, ddi_info_cmd_t, void *, void **);
 static	int  tunopen(queue_t *, dev_t *, int, int, cred_t *);
-static	int  tunclose(queue_t *);
+static	int  tunclose(queue_t *, int, cred_t *);
 static	int  tunwput(queue_t *wq, mblk_t *mb);
 static	int  tunwsrv(queue_t *wq);
 
@@ -143,7 +143,12 @@ static	struct dev_ops tun_ops = {
   nodev,		/* devo_reset */
   &tun_cb_ops,		/* devo_cb_ops */
   NULL,			/* devo_bus_ops */
+#ifdef DDI_PM_SUSPEND
   ddi_power		/* devo_power */
+#else
+  NULL,			/* devo_power, deprecated? */
+  ddi_quiesce_not_needed	/* devo_quiesce */
+#endif
 };
 
 static struct modldrv modldrv = {
@@ -229,7 +234,11 @@ static int tundetach(dev_info_t *dev, dd
      ddi_prop_remove_all(dev);
      ddi_remove_minor_node(dev, NULL);
      return (DDI_SUCCESS);
-  } else if( (cmd == DDI_SUSPEND) || (cmd == DDI_PM_SUSPEND) ){
+  } else if( (cmd == DDI_SUSPEND)
+#ifdef DDI_PM_SUSPEND
+ || (cmd == DDI_PM_SUSPEND)
+#endif
+){
      return (DDI_SUCCESS);
   } else
      return (DDI_FAILURE);
@@ -293,7 +302,7 @@ static int tunopen(queue_t *rq, dev_t *d
   return rc;
 }
 
-static int tunclose(queue_t *rq)
+static int tunclose(queue_t *rq, int flac, cred_t *cred_p)
 {
   struct tunstr **prev, *tmp, *str=(struct tunstr *)rq->q_ptr;
   struct tunppa *ppa;
@@ -811,9 +820,6 @@ static void tun_promiscoff_req(queue_t *
 void tun_physaddr_req(queue_t *wq, mblk_t *mp)
 {
   union   DL_primitives   *dlp;
-#ifdef TUNTAP_TUN
-  struct  ether_addr addr;
-#endif
   int size;
   struct tunstr *str = (struct tunstr *)wq->q_ptr;
   struct tunppa *ppa = str->ppa;
@@ -841,7 +847,7 @@ void tun_physaddr_req(queue_t *wq, mblk_
 #ifdef TUNTAP_TAP
   bcopy(&ppa->etheraddr, (caddr_t)(mp->b_rptr + sizeof(dl_phys_addr_ack_t)), ETHERADDRL);
 #elif defined(TUNTAP_TUN)
-  bcopy(&addr, (caddr_t)(mp->b_rptr + sizeof(dl_phys_addr_ack_t)), ETHERADDRL);
+  bzero((caddr_t)(mp->b_rptr + sizeof(dl_phys_addr_ack_t)), ETHERADDRL);
 #endif
   qreply(wq, mp);
 }
