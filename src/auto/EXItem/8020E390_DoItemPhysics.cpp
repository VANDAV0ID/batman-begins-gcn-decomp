// @match DoItemPhysics__6EXItem
// 0x8020E390, 68 bytes: EXItem::DoItemPhysics(void)
struct EXItem;
struct S_v1;
struct EXItem {
    void DoItemPhysics(void);
    char pad_0[0x150];
    unsigned long m_150;
};
struct S_v1_base {
    char pad_0[0x4];
    unsigned short m_4;
    char pad_6[0x6];
    virtual void vf_008(void);
};
struct S_v1 : S_v1_base {
};
void EXItem::DoItemPhysics(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_150;
    if (v1 == 0) {
        return;
    }
    if ((v1->m_4 & 32)) {
        return;
    }
    v1->vf_008();
}
