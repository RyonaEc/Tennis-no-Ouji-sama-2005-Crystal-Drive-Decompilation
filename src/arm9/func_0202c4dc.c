#include "types.h"

/* NitroSDK rtc/ARM9/src/external.c: RtcCommonCallback(). Provenance:
   sdk.py arm9 0x0202c4dc 1436 finds 284/1436 leading bytes in
   librtc.a(external.o)+0x6d10, and the same release ships this source. The
   function is in the delinked queue (all callees matched: func_0202c458 is
   RtcBCD2HEX, func_0202cbf4 is RTCi_WriteRawStatus2Async). */

/* rtcWork, the static work structure in arm9 bss. */
typedef struct {
    u32 lock;               /* +0x00 */
    void (*callback)(s32 result, void *arg);  /* +0x04 */
    void *buffer[2];        /* +0x08 */
    void *callbackArg;      /* +0x10 */
    u32 sequence;           /* +0x14 */
    u32 index;              /* +0x18 */
    void (*interrupt)(void);/* +0x1c */
    s32 commonResult;       /* +0x20 */
} RTCWork;

extern RTCWork data_0204ad00;
#define W data_0204ad00

extern u32 func_0202c458(u32 v);
extern u32 func_0202cbf4(void);

/* include/nitro/rtc/common/type.h */
typedef struct RTCRawDate {
    u32 year : 8;
    u32 month : 5;
    u32 dummy0 : 3;
    u32 day : 6;
    u32 dummy1 : 2;
    u32 week : 3;
    u32 dummy2 : 5;
} RTCRawDate;

typedef struct RTCRawTime {
    u32 hour : 6;
    u32 afternoon : 1;
    u32 dummy0 : 1;
    u32 minute : 7;
    u32 dummy1 : 1;
    u32 second : 7;
    u32 dummy2 : 9;
} RTCRawTime;

typedef struct RTCRawStatus2 {
    u16 intr_mode : 4;
    u16 dummy0 : 2;
    u16 intr2_mode : 1;
    u16 test : 1;
    u16 dummy1 : 8;
} RTCRawStatus2;

typedef struct RTCRawAlarm {
    u32 week : 3;
    u32 dummy0 : 4;
    u32 we : 1;
    u32 hour : 6;
    u32 afternoon : 1;
    u32 he : 1;
    u32 minute : 7;
    u32 me : 1;
    u32 dummy2 : 8;
} RTCRawAlarm;

typedef union RTCRawData {
    struct {
        RTCRawDate date;
        RTCRawTime time;
    } t;
    struct {
        u16 status1;
        RTCRawStatus2 status2;
        union {
            u32 pulse;
            RTCRawAlarm alarm;
        };
    } a;
    u32 words[2];
} RTCRawData;

#define RAW ((RTCRawData *)0x027ffde8)

/* include/nitro/rtc/ARM9/api.h */
typedef enum {
    RTC_WEEK_SUNDAY = 0,
    RTC_WEEK_MONDAY,
    RTC_WEEK_TUESDAY,
    RTC_WEEK_WEDNESDAY,
    RTC_WEEK_THURSDAY,
    RTC_WEEK_FRIDAY,
    RTC_WEEK_SATURDAY,
    RTC_WEEK_MAX
} RTCWeek;

typedef enum {
    RTC_ALARM_STATUS_OFF = 0,
    RTC_ALARM_STATUS_ON,
    RTC_ALARM_STATUS_MAX
} RTCAlarmStatus;

typedef enum {
    RTC_RESULT_SUCCESS = 0,
    RTC_RESULT_BUSY,
    RTC_RESULT_ILLEGAL_PARAMETER,
    RTC_RESULT_SEND_ERROR,
    RTC_RESULT_INVALID_COMMAND,
    RTC_RESULT_ILLEGAL_STATUS,
    RTC_RESULT_FATAL_ERROR,
    RTC_RESULT_MAX
} RTCResult;

typedef struct {
    u32 year;
    u32 month;
    u32 day;
    RTCWeek week;
} RTCDate;

typedef struct {
    u32 hour;
    u32 minute;
    u32 second;
} RTCTime;

typedef struct {
    RTCWeek week;
    u32 hour;
    u32 minute;
    u32 enable;
} RTCAlarmParam;

#define RTC_ALARM_ENABLE_NONE 0x0000
#define RTC_ALARM_ENABLE_WEEK 0x0001
#define RTC_ALARM_ENABLE_HOUR 0x0002
#define RTC_ALARM_ENABLE_MINUTE 0x0004

/* include/nitro/rtc/common/fifo.h */
#define RTC_PXI_COMMAND_MASK 0x00007f00
#define RTC_PXI_COMMAND_SHIFT 8
#define RTC_PXI_RESULT_MASK 0x000000ff
#define RTC_PXI_RESULT_SHIFT 0
#define RTC_PXI_COMMAND_INTERRUPT 0x30

#define RTC_INTERRUPT_MODE_NONE 0x0
#define RTC_INTERRUPT_MODE_ALARM 0x4

/* Sequence order: the SDK enum. */
#define RTC_SEQ_GET_DATE 0
#define RTC_SEQ_GET_TIME 1
#define RTC_SEQ_GET_DATETIME 2
#define RTC_SEQ_SET_DATE 3
#define RTC_SEQ_SET_TIME 4
#define RTC_SEQ_SET_DATETIME 5
#define RTC_SEQ_GET_ALARM1_STATUS 6
#define RTC_SEQ_GET_ALARM2_STATUS 7
#define RTC_SEQ_GET_ALARM_PARAM 8
#define RTC_SEQ_SET_ALARM1_STATUS 9
#define RTC_SEQ_SET_ALARM2_STATUS 10
#define RTC_SEQ_SET_ALARM1_PARAM 11
#define RTC_SEQ_SET_ALARM2_PARAM 12
#define RTC_SEQ_SET_HOUR_FORMAT 13
#define RTC_SEQ_SET_REG_STATUS2 14
#define RTC_SEQ_SET_REG_ADJUST 15

void func_0202c4dc(u32 tag, u32 data, u32 err)
{
    s32 result;
    u32 pxiresult;
    u8 command;
    void (*cb)(s32, void *);

    if (err) {
        if (W.index)
            W.index = 0;
        if (W.lock != 0)
            W.lock = 0;
        if (W.callback) {
            cb = W.callback;
            W.callback = 0;
            cb(RTC_RESULT_FATAL_ERROR, W.callbackArg);
        }
        return;
    }

    command = (u8)((data & RTC_PXI_COMMAND_MASK) >> RTC_PXI_COMMAND_SHIFT);
    pxiresult = (u32)((data & RTC_PXI_RESULT_MASK) >> RTC_PXI_RESULT_SHIFT);

    if (command == RTC_PXI_COMMAND_INTERRUPT) {
        if (W.interrupt)
            W.interrupt();
        return;
    }

    if (pxiresult == 0) {
        result = RTC_RESULT_SUCCESS;
        switch (W.sequence) {
        case RTC_SEQ_GET_DATE:
            {
                RTCDate *pDst = (RTCDate *)W.buffer[0];
                RTCRawDate *pSrc = &RAW->t.date;
                pDst->year = func_0202c458(pSrc->year);
                pDst->month = func_0202c458(pSrc->month);
                pDst->day = func_0202c458(pSrc->day);
                pDst->week = (RTCWeek)pSrc->week;
            }
            break;
        case RTC_SEQ_GET_TIME:
            {
                RTCTime *pDst = (RTCTime *)W.buffer[0];
                RTCRawTime *pSrc = &RAW->t.time;
                pDst->hour = func_0202c458(pSrc->hour);
                pDst->minute = func_0202c458(pSrc->minute);
                pDst->second = func_0202c458(pSrc->second);
            }
            break;
        case RTC_SEQ_GET_DATETIME:
            {
                RTCDate *pDst = (RTCDate *)W.buffer[0];
                RTCRawDate *pSrc = &RAW->t.date;
                pDst->year = func_0202c458(*(u32 *)pSrc & 0x000000ff);
                pDst->month = func_0202c458(pSrc->month);
                pDst->day = func_0202c458(pSrc->day);
                pDst->week = (RTCWeek)pSrc->week;
            }
            {
                RTCTime *pDst = (RTCTime *)W.buffer[1];
                RTCRawTime *pSrc = &RAW->t.time;
                pDst->hour = func_0202c458(pSrc->hour);
                pDst->minute = func_0202c458(pSrc->minute);
                pDst->second = func_0202c458(pSrc->second);
            }
            break;
        case RTC_SEQ_SET_DATE:
        case RTC_SEQ_SET_TIME:
        case RTC_SEQ_SET_DATETIME:
            break;
        case RTC_SEQ_GET_ALARM1_STATUS:
            {
                RTCAlarmStatus *pDst = (RTCAlarmStatus *)W.buffer[0];
                RTCRawStatus2 *pSrc = &RAW->a.status2;
                switch (pSrc->intr_mode) {
                case RTC_INTERRUPT_MODE_ALARM:
                    *pDst = RTC_ALARM_STATUS_ON;
                    break;
                default:
                    *pDst = RTC_ALARM_STATUS_OFF;
                }
            }
            break;
        case RTC_SEQ_GET_ALARM2_STATUS:
            {
                RTCAlarmStatus *pDst = (RTCAlarmStatus *)W.buffer[0];
                RTCRawStatus2 *pSrc = &RAW->a.status2;
                if (pSrc->intr2_mode)
                    *pDst = RTC_ALARM_STATUS_ON;
                else
                    *pDst = RTC_ALARM_STATUS_OFF;
            }
            break;
        case RTC_SEQ_GET_ALARM_PARAM:
            {
                RTCAlarmParam *pDst = (RTCAlarmParam *)W.buffer[0];
                RTCRawAlarm *pSrc = &RAW->a.alarm;
                pDst->week = (RTCWeek)pSrc->week;
                pDst->hour = func_0202c458(pSrc->hour);
                pDst->minute = func_0202c458(pSrc->minute);
                pDst->enable = RTC_ALARM_ENABLE_NONE;
                if (pSrc->we)
                    pDst->enable += RTC_ALARM_ENABLE_WEEK;
                if (pSrc->he)
                    pDst->enable += RTC_ALARM_ENABLE_HOUR;
                if (pSrc->me)
                    pDst->enable += RTC_ALARM_ENABLE_MINUTE;
            }
            break;
        case RTC_SEQ_SET_ALARM1_STATUS:
            if (W.index == 0) {
                RTCRawStatus2 *pSrc = &RAW->a.status2;
                if (*(RTCAlarmStatus *)W.buffer[0] == RTC_ALARM_STATUS_ON) {
                    if (pSrc->intr_mode != RTC_INTERRUPT_MODE_ALARM) {
                        W.index++;
                        pSrc->intr_mode = RTC_INTERRUPT_MODE_ALARM;
                        if (!func_0202cbf4()) {
                            W.index = 0;
                            result = RTC_RESULT_SEND_ERROR;
                        }
                    }
                } else {
                    if (pSrc->intr_mode != RTC_INTERRUPT_MODE_NONE) {
                        W.index++;
                        pSrc->intr_mode = RTC_INTERRUPT_MODE_NONE;
                        if (!func_0202cbf4()) {
                            W.index = 0;
                            result = RTC_RESULT_SEND_ERROR;
                        }
                    }
                }
            } else {
                W.index = 0;
            }
            break;
        case RTC_SEQ_SET_ALARM2_STATUS:
            if (W.index == 0) {
                RTCRawStatus2 *pSrc = &RAW->a.status2;
                if (*(RTCAlarmStatus *)W.buffer[0] == RTC_ALARM_STATUS_ON) {
                    if (!pSrc->intr2_mode) {
                        W.index++;
                        pSrc->intr2_mode = 1;
                        if (!func_0202cbf4()) {
                            W.index = 0;
                            result = RTC_RESULT_SEND_ERROR;
                        }
                    }
                } else {
                    if (pSrc->intr2_mode) {
                        W.index++;
                        pSrc->intr2_mode = 0;
                        if (!func_0202cbf4()) {
                            W.index = 0;
                            result = RTC_RESULT_SEND_ERROR;
                        }
                    }
                }
            } else {
                W.index = 0;
            }
            break;
        case RTC_SEQ_SET_ALARM1_PARAM:
        case RTC_SEQ_SET_ALARM2_PARAM:
        case RTC_SEQ_SET_HOUR_FORMAT:
        case RTC_SEQ_SET_REG_STATUS2:
        case RTC_SEQ_SET_REG_ADJUST:
            break;
        default:
            result = RTC_RESULT_INVALID_COMMAND;
            W.index = 0;
        }
    } else {
        W.index = 0;
        switch (pxiresult) {
        case 1:
            result = RTC_RESULT_INVALID_COMMAND;
            break;
        case 2:
            result = RTC_RESULT_ILLEGAL_STATUS;
            break;
        case 3:
            result = RTC_RESULT_BUSY;
            break;
        case 4:
        default:
            result = RTC_RESULT_FATAL_ERROR;
        }
    }

    if (W.index == 0) {
        if (W.lock != 0)
            W.lock = 0;
        if (W.callback) {
            cb = W.callback;
            W.callback = 0;
            cb(result, W.callbackArg);
        }
    }
}