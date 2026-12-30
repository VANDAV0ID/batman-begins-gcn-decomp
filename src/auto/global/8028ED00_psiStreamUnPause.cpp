// @match psiStreamUnPause__Fl
// 0x8028ED00, 120 bytes: psiStreamUnPause(long)
struct S_h_a1;
struct S_v2;
struct S_h_a1 {
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8[1];
};
struct S_v2_base {
    char pad_0[0x124F0];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(long);
};
struct S_v2 : S_v2_base {
};
extern "C" unsigned long gpEXAudio;
void psiStreamUnPause(long a1) {
    unsigned char v1;
    S_v2 *v2;
    if (a1 == -1) {
        return;
    }
    v1 = 0;
    while (v1 < ((S_h_a1 *)a1)->m_0) {
        v2 = (S_v2 *)gpEXAudio;
        v2->vf_024(((S_h_a1 *)a1)->m_8[v1]);
        v1 = (unsigned char)(v1 + 1);
    }
}
