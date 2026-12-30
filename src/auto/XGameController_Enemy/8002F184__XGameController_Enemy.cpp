// @match _._21XGameController_Enemy
// 0x8002F184, 212 bytes: XGameController_Enemy::~XGameController_Enemy(void)
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v4;
struct XGameController_Enemy;
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
struct S_v1_base {
    char pad_0[0x5A0];
    virtual void vf_008(void);
    virtual ~S_v1_base(void);
};
struct S_v1 : S_v1_base {
};
struct S_v2_base {
    char pad_0[0x124];
    virtual void vf_008(void);
    virtual ~S_v2_base(void);
};
struct S_v2 : S_v2_base {
};
struct S_v3_base {
    char pad_0[0x124];
    virtual void vf_008(void);
    virtual ~S_v3_base(void);
};
struct S_v3 : S_v3_base {
};
struct S_v4_base {
    char pad_0[0x2B4];
    virtual void vf_008(void);
    virtual ~S_v4_base(void);
};
struct S_v4 : S_v4_base {
};
struct XBaseGameController {
    ~XBaseGameController(void) {}
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XGameController_Enemy : XBaseGameController {
    ~XGameController_Enemy(void);
    virtual void vf_00C(void);
    char pad_8[0x104];
    unsigned long m_10C;
    unsigned long m_110;
    unsigned long m_114;
    unsigned long m_118;
};
void EXFree(void *);
XGameController_Enemy::~XGameController_Enemy(void) {
    S_v1 *v1;
    S_v2 *v2;
    S_v3 *v3;
    S_v4 *v4;
    v1 = (S_v1 *)m_10C;
    delete v1;
    v2 = (S_v2 *)m_114;
    delete v2;
    v3 = (S_v3 *)m_118;
    delete v3;
    v4 = (S_v4 *)m_110;
    delete v4;
}
