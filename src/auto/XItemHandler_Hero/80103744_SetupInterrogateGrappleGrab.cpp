// @match SetupInterrogateGrappleGrab__17XItemHandler_Hero
// 0x80103744, 248 bytes: XItemHandler_Hero::SetupInterrogateGrappleGrab(void)
struct S_XItemHandler_Hero_11FC;
struct S_v1;
struct S_v3;
struct S_v4;
struct S_v6;
struct S_v6_0;
struct S_v6_3E0;
struct XEnemyAI;
struct XItemHandler_Enemy;
struct XItemHandler_Hero;
struct XItemPhysics;
struct XTrigger_TR_PreloadPlayer;
struct S_XItemHandler_Hero_11FC {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v1 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct S_v3_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v3 : S_v3_base {
};
struct S_v4 {
    unsigned long m_0;
};
struct S_v6 {
    S_v6_0 *m_0;
    char pad_4[0x3CC];
    unsigned long m_3D0;
    char pad_3D4[0xC];
    S_v6_3E0 *m_3E0;
    char pad_3E4[0x5C];
    unsigned long m_440;
    char pad_444[0x4];
    unsigned char m_448;
};
struct S_v6_0 {
    char pad_0[0x150];
    unsigned long m_150;
};
struct S_v6_3E0 {
    char pad_0[0x10C];
    XEnemyAI *m_10C;
};
struct XEnemyAI {
    void BlockStateDetermination(signed char, float);
};
struct XItemHandler_Enemy {
    static char classXItemHandler_Enemy[];
    void GenerateCutsceneReaction(unsigned long);
};
struct XItemHandler_Hero {
    void SetupInterrogateGrappleGrab(void);
    char pad_0[0x11A8];
    unsigned long m_11A8;
    char pad_11AC[0x4C];
    unsigned long m_11F8;
    S_XItemHandler_Hero_11FC *m_11FC;
    char pad_1200[0x4];
    unsigned long m_1204;
};
struct XItemPhysics {
    void EnableInterObjCollisions(signed char);
};
struct XTrigger_TR_PreloadPlayer {
    static void LoadAnimationSection(unsigned long, signed char);
};
void XItemHandler_Hero::SetupInterrogateGrappleGrab(void) {
    S_v1 *v1;
    char *v2;
    S_v3 *v3;
    S_v4 *v4;
    long v5;
    S_v6 *v6;
    XItemPhysics *v7;
    XTrigger_TR_PreloadPlayer::LoadAnimationSection(1024, 0);
    v1 = (S_v1 *)m_1204;
    m_11F8 = 0;
    m_11FC = (S_XItemHandler_Hero_11FC *)v1;
    v2 = XItemHandler_Enemy::classXItemHandler_Enemy;
    v3 = (S_v3 *)v1->m_14C;
    v4 = (S_v4 *)v3->vf_008();
    do {
        if ((char *)v4 == (char *)v2) {
            v5 = 1;
            goto L5;
        }
        v4 = (S_v4 *)v4->m_0;
    } while (v4);
    v5 = 0;
L5:;
    if (v5 == 0) {
        return;
    }
    v6 = (S_v6 *)m_11FC->m_14C;
    v6->m_3E0->m_10C->BlockStateDetermination(1, 3.4028235e+38f);
    v6->m_448 = 1;
    v6->m_3D0 |= 64;
    v6->m_440 |= 16;
    v7 = (XItemPhysics *)v6->m_0->m_150;
    if (v7) {
        v7->EnableInterObjCollisions(0);
    }
    ((XItemHandler_Enemy *)v6)->GenerateCutsceneReaction(0x600A0008);
    m_11A8 = 230;
}
