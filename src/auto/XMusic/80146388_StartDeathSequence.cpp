// @match StartDeathSequence__6XMusic
// 0x80146388, 156 bytes: XMusic::StartDeathSequence(void)
struct EXRandClass;
struct XMusic;
struct EXRandClass {
    long Rand32(void);
};
struct XMusic {
    void StartDeathSequence(void);
    void MusicSting(unsigned long, signed char);
    char pad_0[0xD3];
    unsigned char m_D3;
};
extern "C" char g_EXRandClass;
extern "C" char gMusic[];
void XMusic::StartDeathSequence(void) {
    unsigned long v1;
    long v2;
    v1 = ((EXRandClass *)(char *)&g_EXRandClass)->Rand32() & 3;
    if (v1 != 2) {
        if ((long)v1 <= 2) {
            if (v1 == 1) {
                goto L6;
            }
            goto L9;
        }
        if (v1 == 3) {
            goto L8;
        }
        goto L9;
L6:;
        v2 = 0x1B00006E;
        goto L10;
    }
    v2 = 0x1B00006F;
    goto L10;
L8:;
    v2 = 0x1B000070;
    goto L10;
L9:;
    v2 = 0x1B000071;
L10:;
    ((XMusic *)gMusic)->MusicSting(v2, 0);
    m_D3 = 1;
}
