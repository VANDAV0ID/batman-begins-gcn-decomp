// @match CreateObject__25XTrigger_OB_Static_Effect
// 0x80191470, 120 bytes: XTrigger_OB_Static_Effect::CreateObject(void)
struct EXSoundTag;
struct EXVector;
struct S_v1;
struct XTrigger_OB_Static;
struct XTrigger_OB_Static_Effect;
struct EXSoundTag {
    void StartSound(unsigned long, EXVector &, long, long);
};
struct S_v1 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct XTrigger_OB_Static {
    void CreateObject(void);
};
struct XTrigger_OB_Static_Effect {
    void CreateObject(void);
    char pad_0[0x84];
    unsigned long m_84;
    unsigned long m_88;
    char pad_8C[0x78];
    unsigned long m_104;
};
void XTrigger_OB_Static_Effect::CreateObject(void) {
    S_v1 *v1;
    long v2;
    unsigned long v3;
    ((XTrigger_OB_Static *)this)->CreateObject();
    v1 = (S_v1 *)m_104;
    if (v1 == 0) {
        return;
    }
    v2 = 1;
    if ((m_84 & 2) == 0) {
        v2 = 0;
    }
    if (v2 == 0) {
        return;
    }
    v3 = m_88;
    if (v3 == 0) {
        return;
    }
    ((EXSoundTag *)(v1->m_14C + 984))->StartSound(v3, *(EXVector *)((char *)this + 16), -1, 0);
}
