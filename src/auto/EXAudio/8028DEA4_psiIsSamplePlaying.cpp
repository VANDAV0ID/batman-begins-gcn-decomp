// @match psiIsSamplePlaying__7EXAudiol
// 0x8028DEA4, 68 bytes: EXAudio::psiIsSamplePlaying(long)
struct EXAudio;
struct S_v1;
struct EXAudio {
    long psiIsSamplePlaying(long);
};
struct S_v1 {
    char pad_0[0x146];
    unsigned short m_146;
};
long EXAudio::psiIsSamplePlaying(long a1) {
    S_v1 *v1;
    if (a1 == -1) {
L1:;
        return 0;
    }
    v1 = (S_v1 *)*(unsigned long *)a1;
    if (v1 == 0) {
        goto L1;
    }
    if (v1->m_146 != 0 || *(unsigned char *)(a1 + 24) != 0) {
        return 1;
    }
    return 0;
}
