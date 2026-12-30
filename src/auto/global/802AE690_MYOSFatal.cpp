// @match MYOSFatal__F8_GXColorT0PcUlUlP9OSContext
// 0x802AE690, 232 bytes: MYOSFatal(_GXColor, _GXColor, char *, unsigned long, unsigned long, OSContext *)
struct OSContext;
enum _GXColor { _GXColor_0 };
struct OSContext {
    char pad_0[0x198];
    unsigned long m_198;
};
extern "C" void OSEnableInterrupts(void);
void XFONTInit(unsigned long, unsigned long);
extern "C" unsigned long XFBs[];
void XFONTSetFrameBuffer(void *);
void XFONTSetFgColor(unsigned long);
extern "C" void DCInvalidateRange(long, long);
void Display_Crash_Text_3Sec(char *, unsigned long, unsigned char);
void Display_Registers_Names(OSContext *, unsigned char, unsigned long, unsigned char);
void Display_Registers_3Sec(OSContext *, unsigned char, unsigned long, unsigned char);
void Display_Disasm_Crash(unsigned long, unsigned char, unsigned long, unsigned long, unsigned long);
void Display_Crash_MemDump(unsigned char);
extern "C" unsigned char lbl_803FB924;
void MYOSFatal(_GXColor a1, _GXColor a2, char *a3, unsigned long a4, unsigned long a5, OSContext *a6) {
    long v1;
    long v2;
    long v3;
    OSEnableInterrupts();
    v1 = 240;
    XFONTInit(640, 0x8C000);
    v2 = 0;
    XFONTSetFrameBuffer((void *)XFBs[0]);
    XFONTSetFgColor(0);
    DCInvalidateRange(XFBs[0], 0xB1800);
    for (;;) {
        Display_Crash_Text_3Sec(a3, v1, 1);
        Display_Registers_Names(a6, 0, v1, 2);
        Display_Registers_Names(a6, 16, v1, 3);
        Display_Registers_3Sec(a6, 1, v1, 4);
        Display_Disasm_Crash(v1, 5, a4, a5, a6->m_198);
        v1 = 0x7FFFFFFE;
        v3 = 6;
        if (lbl_803FB924 == 0) {
            Display_Crash_MemDump((unsigned char)v3);
        }
        lbl_803FB924 = v2;
    }
}
