// @match Display_Crash_Text_3Sec__FPcUlUc
// 0x802AD798, 216 bytes: Display_Crash_Text_3Sec(char *, unsigned long, unsigned char)
struct S_el0;
struct S_el0 {
    unsigned short m_0;
    char pad_2[0x2E];
};
void XFONTClearScreen(unsigned long);
void XFONTPrintf(short, short, char *, bool);
extern "C" unsigned long XFBs[];
extern "C" void DCFlushRange(long, long);
void Fudge_Retrace(void);
void Display_Crash_Text_Status_Bar(unsigned long, unsigned long, unsigned char);
extern "C" unsigned char cpad;
extern "C" unsigned char oldcpad;
extern "C" char GC_Pads[];
void Display_Crash_Text_3Sec(char *a1, unsigned long a2, unsigned char a3) {
    long v1;
    XFONTClearScreen(7);
    v1 = 0;
    XFONTPrintf(16, 16, a1, 0);
    DCFlushRange(XFBs[0], 0x8C000);
    while ((unsigned long)v1 < a2) {
        Fudge_Retrace();
        Display_Crash_Text_Status_Bar(v1, a2, a3);
        DCFlushRange(XFBs[0], 0x8C000);
        v1 = v1 + 1;
        if ((((S_el0 *)(GC_Pads + 36))[cpad].m_0 & 256) != 0 && (((S_el0 *)(GC_Pads + 36))[oldcpad].m_0 & 256) == 0) {
            v1 = 0x7FFFFFFF;
        }
    }
}
