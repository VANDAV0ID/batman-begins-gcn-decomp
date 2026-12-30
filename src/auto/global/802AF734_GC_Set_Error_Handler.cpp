// @match GC_Set_Error_Handler__Fv
// 0x802AF734, 92 bytes: GC_Set_Error_Handler(void)
struct OSContext;
extern "C" void OSSetErrorHandler(long, char *);
void MyDMAErrorHandler(unsigned short, OSContext *, unsigned long, unsigned long);
extern "C" void fn_802AED04(void);
extern "C" char lbl_802AED04[];
void GC_Set_Error_Handler(void) {
    OSSetErrorHandler(1, (char *)(char *)MyDMAErrorHandler);
    OSSetErrorHandler(2, (char *)(char *)fn_802AED04);
    OSSetErrorHandler(5, (char *)(lbl_802AED04 + 900));
    OSSetErrorHandler(15, (char *)(lbl_802AED04 + 1752));
}
