// @match SetAllTemporaryFixed__11EX6DManagerScl
// 0x80269B9C, 112 bytes: EX6DManager::SetAllTemporaryFixed(signed char, long)
struct EX6DManager;
struct S_v4;
struct EX6DManager {
    void SetAllTemporaryFixed(signed char, long);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v4_base {
    char pad_0[0xC];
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
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual void vf_048(void);
    virtual void vf_04C(void);
    virtual void vf_050(void);
    virtual void vf_054(void);
    virtual void vf_058(void);
    virtual void vf_05C(void);
    virtual void vf_060(void);
    virtual void vf_064(void);
    virtual void vf_068(void);
    virtual void vf_06C(void);
    virtual void vf_070(void);
    virtual void vf_074(void);
    virtual void vf_078(void);
    virtual void vf_07C(void);
    virtual void vf_080(long, long);
};
struct S_v4 : S_v4_base {
};
void EX6DManager::SetAllTemporaryFixed(signed char a1, long a2) {
    unsigned long v1;
    unsigned long v2;
    long v3;
    S_v4 *v4;
    v1 = m_8;
    if ((long)v1 <= 0) {
        return;
    }
    v2 = v1;
    v3 = 0;
    do {
        v4 = (S_v4 *)*(unsigned long *)(m_C + v3);
        v3 = v3 + 4;
        v4->vf_080(a1, a2);
        v2 = v2 + -1;
    } while (v2);
}
