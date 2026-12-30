// @match _._8XEnemyAI
// 0x8002FBE0, 132 bytes: XEnemyAI::~XEnemyAI(void)
struct S_v1;
struct S_v2;
struct XEnemyAI;
struct XEnemyInterrogation;
struct XItem;
struct XReaction;
struct XReactionSystem;
struct S_v1 {
    unsigned long m_0;
};
struct S_v2 {
    char pad_0[0x16C];
    unsigned long m_16C;
};
struct XEnemyInterrogation {
    ~XEnemyInterrogation(void);
};
struct XReactionSystem {
    void SetProcessReactionFunc(void (*)(XItem *, XReaction *, void *), void *);
};
struct XEnemyAI {
    ~XEnemyAI(void);
    char pad_0[0x14];
    unsigned long m_14;
    char pad_18[0x534];
    XEnemyInterrogation m_54C;
    char pad_550[0x50];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XEnemyAI::~XEnemyAI(void) {
    S_v1 *v1;
    S_v2 *v2;
    XReactionSystem *v3;
    v1 = (S_v1 *)m_14;
    if (v1) {
        v2 = (S_v2 *)v1->m_0;
        if (v2) {
            v3 = (XReactionSystem *)v2->m_16C;
            if (v3) {
                v3->SetProcessReactionFunc((void (*)(XItem *, XReaction *, void *))0, 0);
            }
        }
    }
}
