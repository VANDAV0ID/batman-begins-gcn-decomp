// @match ES_FindSubSFX__13EXAudio_VoicePv
// 0x802D59BC, 64 bytes: EXAudio_Voice::ES_FindSubSFX(void *)
struct EXAudio_Voice;
struct S_v1;
struct EXAudio_Voice {
    S_v1 *ES_FindSubSFX(void *);
};
struct S_v1 {
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    char pad_C[0x54];
    unsigned long m_60;
};
extern "C" unsigned long gpEXAudio;
S_v1 *EXAudio_Voice::ES_FindSubSFX(void *a1) {
    S_v1 *v1;
    v1 = (S_v1 *)*(unsigned long *)(gpEXAudio + 0x10000 + -6912);
    if (v1) {
        do {
            if ((long)v1->m_8 == (long)a1 && v1->m_60 != 0) {
                return v1;
            }
            v1 = (S_v1 *)v1->m_0;
        } while (v1);
    }
    return 0;
}
