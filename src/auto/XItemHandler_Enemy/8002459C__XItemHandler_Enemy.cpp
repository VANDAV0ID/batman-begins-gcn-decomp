// @match _._18XItemHandler_Enemy
// 0x8002459C, 292 bytes: XItemHandler_Enemy::~XItemHandler_Enemy(void)
struct CharacterInfo;
struct S_XItemHandler_Enemy_0;
struct S_XItemHandler_Enemy_5C4;
struct S_XItemHandler_Enemy_5C4_14C;
struct S_v2;
struct S_v3;
struct S_v4;
struct S_v5;
struct XEnemyHelper;
struct XEnemyPersonalAttr;
struct XItemHandler_Character;
struct XItemHandler_Enemy;
struct XPIPGameWnd;
struct S_XItemHandler_Enemy_0 {
    char pad_0[0x154];
    unsigned long m_154;
};
struct S_XItemHandler_Enemy_5C4 {
    char pad_0[0x14C];
    S_XItemHandler_Enemy_5C4_14C *m_14C;
};
struct S_XItemHandler_Enemy_5C4_14C {
    char pad_0[0x54C];
    unsigned long m_54C;
};
struct S_v2_base {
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
    virtual void vf_048(long);
};
struct S_v2 : S_v2_base {
};
struct S_v3_base {
    char pad_0[0x3C];
    virtual void vf_008(void);
    virtual void vf_00C(long);
};
struct S_v3 : S_v3_base {
};
struct S_v4 {
    char pad_0[0x130];
    CharacterInfo *m_130;
};
struct S_v5 {
    char pad_0[0xC];
    short m_C;
};
struct XEnemyHelper {
    static void ReleaseSkinSections(CharacterInfo *);
};
struct XEnemyPersonalAttr {
    ~XEnemyPersonalAttr(void);
};
struct XPIPGameWnd {
    void WipeOut(void);
    char pad_0[0x2DC];
    unsigned long m_2DC;
};
struct XItemHandler_Character {
    ~XItemHandler_Character(void);
    S_XItemHandler_Enemy_0 *m_0;
    virtual void vf_008(void);
};
struct XItemHandler_Enemy : XItemHandler_Character {
    ~XItemHandler_Enemy(void);
    void DeleteChildTrigger(void);
    void UnLinkOwnedItems(void);
    void UnAssignID(void);
    virtual void vf_00C(void);
    char pad_8[0x3D8];
    unsigned long m_3E0;
    char pad_3E4[0x5C];
    XEnemyPersonalAttr m_440;
    char pad_444[0x130];
    unsigned long m_574;
    char pad_578[0x4C];
    S_XItemHandler_Enemy_5C4 *m_5C4;
    char pad_5C8[0x70];
    unsigned long m_638;
};
extern "C" unsigned long gpPIPGameWnd;
XItemHandler_Enemy::~XItemHandler_Enemy(void) {
    XPIPGameWnd *v1;
    S_v2 *v2;
    S_v3 *v3;
    S_v4 *v4;
    S_v5 *v5;
    v1 = (XPIPGameWnd *)gpPIPGameWnd;
    if (v1 != 0 && (long)v1->m_2DC == (long)m_0) {
        v1->WipeOut();
    }
    DeleteChildTrigger();
    UnLinkOwnedItems();
    UnAssignID();
    v2 = (S_v2 *)m_3E0;
    if (v2) {
        v2->vf_048(3);
        m_3E0 = 0;
    }
    v3 = (S_v3 *)m_638;
    if (v3) {
        v3->vf_00C(3);
        m_638 = 0;
    }
    m_574 = 0;
    v4 = (S_v4 *)m_0->m_154;
    if (v4) {
        XEnemyHelper::ReleaseSkinSections(v4->m_130);
    }
    v5 = (S_v5 *)m_5C4;
    if (v5) {
        v5->m_C |= 16;
        m_5C4->m_14C->m_54C = 0;
        m_5C4 = 0;
    }
}
