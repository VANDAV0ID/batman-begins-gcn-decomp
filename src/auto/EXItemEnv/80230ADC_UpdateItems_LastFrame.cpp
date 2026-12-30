// @match UpdateItems_LastFrame__9EXItemEnv
// 0x80230ADC, 124 bytes: EXItemEnv::UpdateItems_LastFrame(void)
struct EXItem;
struct EXItemEnv;
struct S_EXItemEnv_90;
struct S_v1;
struct EXItemEnv {
    void UpdateItems_LastFrame(void);
    void RemoveItem(EXItem *);
    char pad_0[0x90];
    S_EXItemEnv_90 *m_90;
};
struct S_EXItemEnv_90 {
    unsigned long m_0;
};
struct S_v1_base {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x4];
    unsigned short m_C;
    char pad_E[0xA];
    virtual void vf_008(long);
};
struct S_v1 : S_v1_base {
};
void EXItemEnv::UpdateItems_LastFrame(void) {
    S_v1 *v1;
    unsigned long v2;
    v1 = (S_v1 *)m_90->m_0;
    if (v1 == 0) {
        return;
    }
    do {
        v2 = v1->m_4;
        if ((v1->m_C & 16)) {
            RemoveItem((EXItem *)v1);
            if (v1) {
                v1->vf_008(3);
            }
        }
        v1 = (S_v1 *)v2;
    } while (v1);
}
