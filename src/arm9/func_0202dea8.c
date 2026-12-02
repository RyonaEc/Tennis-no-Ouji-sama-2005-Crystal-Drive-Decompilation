#include "types.h"

/* NitroSDK wm/ARM9/src/wm_system.c: WmReceiveFifo(). Provenance:
   sdk.py arm9 0x0202dea8 804 finds 44/804 leading bytes in
   libwm.a(wm_system.o)+0x8770 and the same release ships this source; the
   function is the PXI FIFO callback registered by WM_Init. All callees are
   matched: func_02025c5c (DC_InvalidateRange), func_020263cc (OS_Terminate),
   func_0202e430 (WM_Finish), func_02026b88/func_020269d0/func_020269b8
   (MI_CpuCopy8/MI_CpuCopy16/MI_CpuFill16) and func_0202de8c
   (WmClearFifoRecvFlag). data_0204b6ec is the static wm9buf pointer and
   data_0204b72c the static WMPortRecvCallback the post-processing fills.
   The ssid-clearing fill value reaches MI_CpuFill16 through a stack temporary
   in retail (mov/strh/ldrh); the volatile local below reproduces that. */


#define NULL ((void *)0)
#define FALSE 0
#define TRUE 1

#define WM_SIZE_MACADDR 6
#define WM_SIZE_CHILD_SSID 24
#define WM_NUM_OF_PORT 16
#define WM_NUM_OF_CALLBACK 40
#define WM_FIFO_BUF_SIZE 0x100
#define WM_STATUS_BUF_SIZE 0xa00

#define WM_APIID_END 2
#define WM_APIID_START_PARENT 8
#define WM_APIID_START_CONNECT 12
#define WM_APIID_START_MP 14
#define WM_APIID_SET_MP_DATA 15
#define WM_APIID_INDICATION 128
#define WM_APIID_PORT_SEND 129
#define WM_APIID_PORT_RECV 130

#define WM_ERRCODE_SUCCESS 0
#define WM_ERRCODE_FLASH_ERROR 19

#define WM_STATECODE_CONNECTED 7
#define WM_STATECODE_DISCONNECTED 9
#define WM_STATECODE_MPEND_IND 11
#define WM_STATECODE_MP_IND 12

typedef void (*WMCallbackFunc)(void *);

typedef struct WMCallback
{
    u16 apiid;
    u16 errcode;
    u16 wlCmdID;
    u16 wlResult;
} WMCallback;

typedef struct WMStartParentCallback
{
    u16 apiid;
    u16 errcode;
    u16 wlCmdID;
    u16 wlResult;
    u16 state;
    u8 macAddress[WM_SIZE_MACADDR];
    u16 aid;
    u16 reason;
    u8 ssid[WM_SIZE_CHILD_SSID];
} WMStartParentCallback;

typedef struct WMPortSendCallback
{
    u16 apiid;
    u16 errcode;
    u16 wlCmdID;
    u16 wlResult;
    u16 state;
    u16 port;
    u16 restBitmap;
    u16 size;
    const u16 *data;
    WMCallbackFunc callback;
    void *arg;
    u16 seqNo;
    u16 rsv;
} WMPortSendCallback;

typedef struct WMPortRecvCallback
{
    u16 apiid;
    u16 errcode;
    u16 state;
    u16 port;
    void *recvBuf;
    u16 *data;
    u16 length;
    u16 aid;
    u8 macAddress[WM_SIZE_MACADDR];
    u16 seqNo;
    void *arg;
    u16 myAid;
    u16 rsv;
    u8 ssid[WM_SIZE_CHILD_SSID];
} WMPortRecvCallback;

typedef struct WMStartMPCallback
{
    u16 apiid;
    u16 errcode;
    u16 state;
    u8 reserved[2];
    void *recvBuf;
    u16 timeStamp;
    u16 rate_rssi;
    u8 destAdrs[6];
    u8 srcAdrs[6];
    u16 seqNum;
    u16 tmptt;
    u16 pollbmp;
    u16 reserved2;
} WMStartMPCallback;

typedef struct WMStatus
{
    u8 reserved[0x46];
    u16 mp_recvBufSize;
} WMStatus;

typedef struct WMArm7Buf WMArm7Buf;

typedef struct WMArm9Buf
{
    WMArm7Buf *WM7;
    WMStatus *status;
    u32 *indbuf;
    u32 *fifo9to7;
    u32 *fifo7to9;
    WMCallbackFunc CallbackTable[WM_NUM_OF_CALLBACK];
    WMCallbackFunc indCallback;
    WMCallbackFunc portCallbackTable[WM_NUM_OF_PORT];
    void *portCallbackArgument[WM_NUM_OF_PORT];
} WMArm9Buf;

extern WMArm9Buf *data_0204b6ec;
extern WMPortRecvCallback data_0204b72c;

extern void func_02025c5c(u32 a0, u32 a1);
extern void func_020263cc(void);
extern u32 func_0202e430(void);
extern void func_02026b88(const void *srcp, void *dstp, u32 size);
extern void func_020269d0(u8 *src, u8 *dst, s32 count);
extern void func_020269b8(u16 v, u8 *dst, s32 count);
extern void func_0202de8c(void);

void func_0202dea8(int tag, u32 fifo_buf_adr, BOOL err)
{
    WMCallback *callback_p = (WMCallback *)fifo_buf_adr;

    (void)tag;
    if (err)
        return;

    func_02025c5c((u32)data_0204b6ec->fifo7to9, WM_FIFO_BUF_SIZE);
    func_02025c5c((u32)data_0204b6ec->status, WM_STATUS_BUF_SIZE);

    if (callback_p->apiid >= WM_NUM_OF_CALLBACK)
    {
        if (callback_p->apiid == WM_APIID_INDICATION)
        {
            if (callback_p->errcode == WM_ERRCODE_FLASH_ERROR)
            {
                func_020263cc();
            }
            if (data_0204b6ec->indCallback != NULL)
            {
                data_0204b6ec->indCallback((void *)callback_p);
            }
        }
        else if (callback_p->apiid == WM_APIID_PORT_RECV)
        {
            WMPortRecvCallback *cb_Port = (WMPortRecvCallback *)callback_p;

            if (data_0204b6ec->portCallbackTable[cb_Port->port] != NULL)
            {
                cb_Port->arg = data_0204b6ec->portCallbackArgument[cb_Port->port];
                func_02025c5c((u32)cb_Port->recvBuf, data_0204b6ec->status->mp_recvBufSize);
                (data_0204b6ec->portCallbackTable[cb_Port->port])((void *)cb_Port);
            }
        }
        else if (callback_p->apiid == WM_APIID_PORT_SEND)
        {
            WMPortSendCallback *cb_Port = (WMPortSendCallback *)callback_p;

            callback_p->apiid = WM_APIID_SET_MP_DATA;
            if (cb_Port->callback != NULL)
            {
                (cb_Port->callback)((void *)cb_Port);
            }
        }
    }
    else
    {
        if (callback_p->apiid == WM_APIID_START_MP)
        {
            WMStartMPCallback *cb_StartMP = (WMStartMPCallback *)callback_p;

            if (cb_StartMP->state == WM_STATECODE_MPEND_IND || cb_StartMP->state == WM_STATECODE_MP_IND)
            {
                if (cb_StartMP->errcode == WM_ERRCODE_SUCCESS)
                {
                    func_02025c5c((u32)cb_StartMP->recvBuf, data_0204b6ec->status->mp_recvBufSize);
                }
            }
        }

        if (callback_p->apiid == WM_APIID_END)
        {
            if (callback_p->errcode == WM_ERRCODE_SUCCESS)
            {
                WMCallbackFunc cb = data_0204b6ec->CallbackTable[callback_p->apiid];

                (void)func_0202e430();
                if (cb != NULL)
                {
                    cb((void *)callback_p);
                }
                return;
            }
        }
        if (NULL != data_0204b6ec->CallbackTable[callback_p->apiid])
        {
            (data_0204b6ec->CallbackTable[callback_p->apiid])((void *)callback_p);
        }

        if (callback_p->apiid == WM_APIID_START_PARENT || callback_p->apiid == WM_APIID_START_CONNECT)
        {
            u16 state, aid, myAid;
            u8 *macAddress;
            u8 *ssid;

            if (callback_p->apiid == WM_APIID_START_PARENT)
            {
                WMStartParentCallback *cb = (WMStartParentCallback *)callback_p;

                state = cb->state;
                aid = cb->aid;
                myAid = 0;
                macAddress = cb->macAddress;
                ssid = cb->ssid;
            }
            else if (callback_p->apiid == WM_APIID_START_CONNECT)
            {
                WMStartParentCallback *cb = (WMStartParentCallback *)callback_p;

                state = cb->state;
                aid = 0;
                myAid = cb->aid;
                macAddress = cb->macAddress;
                ssid = NULL;
            }
            if (state == WM_STATECODE_CONNECTED || state == WM_STATECODE_DISCONNECTED)
            {
                u16 iPort;

                data_0204b72c.apiid = WM_APIID_PORT_RECV;
                data_0204b72c.errcode = WM_ERRCODE_SUCCESS;
                data_0204b72c.state = state;
                data_0204b72c.recvBuf = NULL;
                data_0204b72c.data = NULL;
                data_0204b72c.length = 0;
                data_0204b72c.aid = aid;
                data_0204b72c.myAid = myAid;
                data_0204b72c.seqNo = 0xffff;
                func_02026b88(macAddress, data_0204b72c.macAddress, WM_SIZE_MACADDR);
                if (ssid != NULL)
                {
                    func_020269d0(ssid, data_0204b72c.ssid, WM_SIZE_CHILD_SSID);
                }
                else
                {
                    volatile u16 zero = 0;
                    func_020269b8(zero, data_0204b72c.ssid, WM_SIZE_CHILD_SSID);
                }

                for (iPort = 0; iPort < WM_NUM_OF_PORT; iPort++)
                {
                    data_0204b72c.port = iPort;
                    if (data_0204b6ec->portCallbackTable[iPort] != NULL)
                    {
                        data_0204b72c.arg = data_0204b6ec->portCallbackArgument[iPort];
                        (data_0204b6ec->portCallbackTable[iPort])((void *)&data_0204b72c);
                    }
                }
            }
        }
    }

    func_02025c5c((u32)data_0204b6ec->fifo7to9, WM_FIFO_BUF_SIZE);
    func_0202de8c();

    return;
}