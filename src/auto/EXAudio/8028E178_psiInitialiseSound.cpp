// @match psiInitialiseSound__7EXAudioP6psiSFX
// 0x8028E178, 224 bytes: EXAudio::psiInitialiseSound(psiSFX *)
struct EXAudio;
struct S_v1;
enum gc_ch_type { gc_ch_type_0 };
struct gc_channel;
struct psiSFX;
struct EXAudio_base {
    char pad_0[0x124F0];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void psiUpdateSound(psiSFX *);
};
struct EXAudio : EXAudio_base {
    void psiInitialiseSound(psiSFX *);
};
struct S_v1 {
    char pad_0[0x8];
    unsigned long m_8;
};
struct psiSFX {
    unsigned long m_0;
    char pad_4[0x10];
    unsigned long m_14;
    char pad_18[0x8];
    unsigned long m_20;
};
void GC_SFX_ChangeType(gc_channel *, gc_ch_type, float);
void Voice_Set_SPan_Force(gc_channel *, float);
void EXAudio::psiInitialiseSound(psiSFX *a1) {
    S_v1 *v1;
    long v2;
    gc_channel *v3;
    unsigned long v4;
    if (a1->m_14) {
        v1 = (S_v1 *)a1->m_0;
        if (v1 != 0 && (long)v1 != -1) {
            v2 = 0;
            v3 = (gc_channel *)v1->m_8;
            if ((a1->m_20 & 1)) {
                v2 = 3;
            }
            GC_SFX_ChangeType(v3, (gc_ch_type)v2, 1.0f);
            v4 = a1->m_20;
            switch ((long)v4) {
            case 2:
            case 3:
                Voice_Set_SPan_Force(v3, 0.5f);
                break;
            case 0:
            case 128:
                Voice_Set_SPan_Force(v3, 1.0f);
            }
        }
    }
    psiUpdateSound(a1);
}
