
/*******************************************************************************
File Name: libmsgdef.h

Description: This file contains the message definition in lib.

Copyright:

Change History:


*******************************************************************************/
#ifndef _LIBMESSAGEDEF_H
#define _LIBMESSAGEDEF_H

/**************************************************************************
 *                        Signaling Message ID                         *
 **************************************************************************/


/*******CCL&DLL****************/
#define     CCL_DLL_VSTART_REQ               256
#define     CCL_DLL_VHFRAME_REQ            257
#define     CCL_DLL_DHFRAME_REQ            258
#define     CCL_DLL_CSBK_REQ                  259
#define     CCL_DLL_MBC_REQ                   260
#define     CCL_DLL_DATA_REQ                  261
#define     CCL_DLL_CACH_REQ                 262
#define     CCL_DLL_RC_REQ                      263
#define     CCL_DLL_SVCTYPE_NOT             264
#define     CCL_DLL_SVCSTOP_REQ             265
#define     CCL_DLL_PIHEAD_REQ           266

#define     DLL_CCL_VHFRAME_IND             272
#define     DLL_CCL_DHFRAME_IND             273
#define     DLL_CCL_CSBK_IND                   274
#define     DLL_CCL_VBLC_IND                   275
#define     DLL_CCL_VPAYLOAD_IND           276
#define     DLL_CCL_DATA_IND                   277
#define     DLL_CCL_CACH_IND                  278
#define     DLL_CCL_RC_IND                       279
#define     DLL_CCL_EFRAME_IND               280
#define     DLL_CCL_TX_CNF                      281
#define     DLL_CCL_PIHEAD_IND                     282

/*******CCL&PL****************/
#define     CCL_PL_ASETUP_REQ               288
#define     CCL_PL_VEND_REQ                  289

#define     PL_CCL_ASETUP_IND               304
#define     PL_CCL_VEND_IND                  305
#define     PL_CCL_SENDOVER_IND           306

/*******DLL&PL****************/
#define     DLL_PL_FRAME_REQ                320

#define     PL_DLL_MSDS_IND                  337
#define     PL_DLL_MSVS_IND                  338
#define     PL_DLL_EMBSIG_IND               339
#define     PL_DLL_BSDS_IND                   340
#define     PL_DLL_BSVS_IND                   341
#define     PL_DLL_RCS_IND                     342

#endif
