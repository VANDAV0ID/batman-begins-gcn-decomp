// @match CalculateSubUpdateFrame__21XGameController_Enemy
// 0x8002F7B0, 264 bytes: XGameController_Enemy::CalculateSubUpdateFrame(void)
struct S_at1;
struct S_l8;
struct S_v1;
struct S_v4;
struct S_v4_14C;
struct S_v5;
struct S_v6;
struct S_v8;
struct XGameController_Enemy;
struct XItemHandler_Enemy;
struct S_at1 {
    char pad_0[0x30];
    unsigned long m_30;
};
struct S_l8 {
    unsigned long m_0;
    char pad_4[0x8];
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
struct S_v4 {
    char pad_0[0x14C];
    S_v4_14C *m_14C;
};
struct S_v4_14C {
    char pad_0[0x3E0];
    unsigned long m_3E0;
};
struct S_v5_base {
    char pad_0[0x4];
    virtual long vf_008(void);
};
struct S_v5 : S_v5_base {
};
struct S_v6 {
    unsigned long m_0;
};
struct S_v8 {
    char pad_0[0x11C];
    unsigned long m_11C;
};
struct XGameController_Enemy {
    long CalculateSubUpdateFrame(void);
};
struct XItemHandler_Enemy {
    static char classXItemHandler_Enemy[];
};
extern "C" void *memset(void *, int, unsigned int);
extern "C" char gTheItemEnv[];
struct KindOfIsKind { KindOfIsKind *m_0; };
template <class T> inline long IsKind(T *o, char *cls) { KindOfIsKind *p = (KindOfIsKind *)o->vf_008(); do { if ((char *)p == cls) return 1; p = p->m_0; } while (p); return 0; }
long XGameController_Enemy::CalculateSubUpdateFrame(void) {
    S_v1 *v1;
    unsigned long v2;
    long v3;
    S_v4 *v4;
    S_v5 *v5;
    S_v8 *v8;
    long v9;
    unsigned long v13;
    long v14;
    v1 = (S_v1 *)(*(S_at1 * *)(gTheItemEnv + 148))->m_30;
    v2 = 9999;
    S_l8 l8 = {0};
    v3 = 0;
    while (v1) {
        v4 = (S_v4 *)v1->m_8;
        v5 = (S_v5 *)v4->m_14C;
        if (IsKind(v5, (char *)XItemHandler_Enemy::classXItemHandler_Enemy)) {
            v8 = (S_v8 *)v4->m_14C->m_3E0;
            if (v8) {
                v9 = v8->m_11C << 2;
                *(unsigned long *)((char *)&l8 + v9) = *(unsigned long *)((char *)&l8 + v9) + 1;
            }
        }
        v1 = (S_v1 *)v1->m_4;
    }
    v14 = 0;
    while (v14 < 3) {
        v13 = ((unsigned long *)&l8)[v14];
        if (v13 < v2) {
            v2 = v13;
            v3 = v14;
        }
        v14 = v14 + 1;
    }
    return v3;
}
