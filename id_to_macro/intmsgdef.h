
/*******************************************************************************
File Name: intmsgdef.h

Description: This file contains the external interface message definition.

Copyright:

Change History:

*******************************************************************************/
#ifndef _INTMESSAGEDEF_H
#define _INTMESSAGEDEF_H

/**************************************************************************
 *                        Signaling Message ID                         *
 **************************************************************************/

/*******OSE TIMER****************/
typedef enum
{
	EV_TIMER1EVENT = 200,
	EV_TIMER2EVENT,
	EV_TIMER3EVENT,
	EV_TIMER4EVENT,
	EV_TIMER5EVENT,
	EV_TIMER6EVENT,
	EV_TIMER7EVENT,
	EV_TIMER8EVENT,
	EV_TIMER9EVENT,
	EV_TIMER10EVENT,
	EV_TIMER11EVENT,
	EV_TIMER12EVENT,
	EV_TIMER13EVENT,
	EV_TIMER14EVENT,
	EV_TIMER15EVENT,
	EV_TIMER16EVENT,
	EV_TIMER17EVENT,
	EV_TIMER18EVENT,
	EV_TIMER19EVENT,
	EV_TIMER20EVENT,
	EV_TIMER21EVENT,
	EV_TIMER22EVENT,
	EV_TIMER23EVENT,
	EV_TIMER24EVENT,
	EV_TIMER25EVENT,
	EV_TIMER26EVENT,
	EV_TIMER27EVENT,
	EV_TIMER28EVENT,
	EV_TIMER29EVENT,
	
	EV_TIMEREVENT_MAX,
}EV_TIMERVENT_E;

/**************************************************************************
*                        Signaling Message ID                             *
***************************************************************************/

/*******APP&CCL****************/
#define SP_CCL_ASETUP_REQ 1230
#define SP_CCL_DSETUP_REQ 1231
#define SP_CCL_CSBK_REQ 1232
#define SP_CCL_VEND_REQ 1233
#define SP_CCL_VDISCON_REQ 1234
#define SP_CCL_ALARM_REQ 1235
#define SP_CCL_SVCRECV_REQ 1236
#define SP_CCL_ABORT_REQ 1237
#define SP_CCL_DATA_CNF 1238
#define SP_CCL_RXSTART_REQ 1239
#define SP_CCL_RXSTOP_REQ 1240

#define CCL_SP_ASETUP_IND 1241
#define CCL_SP_DSETUP_IND 1242
#define CCL_SP_CSBK_IND 1243
#define CCL_SP_DATA_IND 1244
#define CCL_SP_SETUP_CNF 1245
#define CCL_SP_VEND_IND 1246
#define CCL_SP_VDISCON_IND 1247
#define CCL_SP_SVCSTATUS_IND 1248
#define CCL_SP_SEND_IND 1249
#define CCL_SP_SENDOVER_IND 1250
#define CCL_SP_ABORT_CNF 1251
#define CCL_SP_ALARM_RSP 1252
#define CCL_SP_ALARM_IND 1253
#define CCL_SP_EFRAME_IND 1254

#define SP_CCL_CTCSBK_REQ 1255
#define CCL_SP_CTCSBK_IND 1256

#define SP_CCL_CHSYNC_NOT 1257

/*******DLL&SP****************/
#define SP_DLL_CHSTATUS_REQ 1310
#define SP_DLL_CHSYNC_NOT 1311
#define DLL_SP_CHSTATUS_IND 1312
#define SP_DLL_SLOTSYNC_REQ 1313
#define DLL_SP_SLOTSYNC_IND 1314

/*******PL&SP****************/
#define PL_SP_CHSYNC_IND 1360

/**************************************************************************
*                        O&M Message ID                                   *
***************************************************************************/

/*******CCL&SP****************/
#define SP_CCL_INIT_REQ 1530
#define CCL_SP_INIT_CNF 1531
#define SP_CCL_CONFIG_REQ 1532
#define CCL_SP_CONFIG_CNF 1533
#define CCL_SP_FAILURE_IND 1534
#define SP_CCL_PWSSET_REQ 1535

/*******DLL&SP****************/
#define SP_DLL_INIT_REQ 1570
#define DLL_SP_INIT_CNF 1571
#define SP_DLL_CONFIG_REQ 1572
#define DLL_SP_CONFIG_CNF 1573
#define SP_DLL_SLOT_CONFIG 1574

/*******PL&SP****************/
#define SP_PL_INIT_REQ 1630
#define PL_SP_INIT_CNF 1631
#define SP_PL_CONFIG_REQ 1632
#define PL_SP_CONFIG_CNF 1633
#define SP_PL_RXSTART_REQ 1634
#define SP_PL_RXSTOP_REQ 1635
#define SP_PL_ANASIGSET_REQ 1636
#define PL_SP_DIGRXCAL_RSP 1637

/*******SCH&SP****************/
#define SCH_SP_FRAMETASK_REQ 1690

/*******VCD&SP****************/
#define VCD_SP_INIT_CNF 1712
#define VCD_SP_CONFIG_CNF 1713
#define VCD_SP_DECODE_DATA_IND 1714

/**************************************************************************
 *                        MODULE ID                        *
 **************************************************************************/
#define SYS_MODULE_PCWF 43 << 8
#define SYS_MODULE_ARMDD 1 << 8
#define SYS_MODULE_SP 3 << 8
#define SYS_MODULE_MMI 4 << 8
#define SYS_MODULE_CCL 5 << 8
#define SYS_MODULE_SCH 6 << 8
#define SYS_MODULE_PL 7 << 8
#define SYS_MODULE_VOCODER 8 << 8
#define SYS_MODULE_DLL 9 << 8
#ifdef INCM_GPS_SUPPORT
#define SYS_MODULE_GPS  10 << 8
#endif
#define SYS_MODULE_PC 38 << 8
#define SYS_MODULE_PC_MT 41 << 8
#define SYS_MODULE_PC_DEBUG 42 << 8
#define SYS_MODULE_PC_WF 43 << 8
#define SYS_MODULE_CP_FOR_KIRISUN 35 << 8
#define SYS_MODULE_CAL_FOR_KIRISUN 36 << 8
#define SYS_MODULE_PC_MT_FOR_KIRISUN 37 << 8
#define SYS_MODULE_PC_WF_FOR_KIRISUN 38 << 8

/**************************************************************************
 *                        Message Type                        *
 **************************************************************************/
#define SIGNALING 1
#define MAINTAINANCE 2
#define TESTING 3

#define ENCRYPT 0xA


#endif
