// @match SetupEnemyAnim__17XItemHandler_HeroUs
// 0x80103E1C, 168 bytes: XItemHandler_Hero::SetupEnemyAnim(unsigned short)
struct EXItem;
struct S_XItemHandler_Hero_11FC;
struct S_v1;
struct S_v2;
struct S_v4;
struct XItemHandler_Enemy;
struct XItemHandler_Hero;
struct EXItem {
    void DoItemUpdate_Animators(void);
};
struct S_XItemHandler_Hero_11FC {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v1_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v1 : S_v1_base {
};
struct S_v2 {
    unsigned long m_0;
};
struct S_v4_base {
    char pad_0[0x4];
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
    virtual void vf_080(void);
    virtual void vf_084(void);
    virtual void vf_088(void);
    virtual void vf_08C(void);
    virtual void vf_090(void);
    virtual void vf_094(void);
    virtual void vf_098(void);
    virtual void vf_09C(void);
    virtual void vf_0A0(void);
    virtual void vf_0A4(void);
    virtual void vf_0A8(void);
    virtual void vf_0AC(void);
    virtual void vf_0B0(void);
    virtual void vf_0B4(long, long, float, float);
};
struct S_v4 : S_v4_base {
};
struct XItemHandler_Enemy {
    static char classXItemHandler_Enemy[];
};
struct XItemHandler_Hero {
    void SetupEnemyAnim(unsigned short);
    char pad_0[0x11FC];
    S_XItemHandler_Hero_11FC *m_11FC;
};
struct KindOfIsKind { KindOfIsKind *m_0; };
template <class T> inline long IsKind(T *o, char *cls) { KindOfIsKind *p = (KindOfIsKind *)o->vf_008(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
void XItemHandler_Hero::SetupEnemyAnim(unsigned short a1) {
    S_v1 *v1;
    S_v4 *v4;
    v1 = (S_v1 *)m_11FC->m_14C;
    if (IsKind(v1, (char *)XItemHandler_Enemy::classXItemHandler_Enemy) == 0) {
        return;
    }
    v4 = (S_v4 *)m_11FC->m_14C;
    v4->vf_0B4(a1, 0, 0.0f, 0.0f);
    ((EXItem *)m_11FC)->DoItemUpdate_Animators();
}
