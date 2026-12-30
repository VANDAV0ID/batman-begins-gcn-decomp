// @match _._13EXDebugWndMgr
// 0x801D1064, 124 bytes: EXDebugWndMgr::~EXDebugWndMgr(void)
struct EXDebugWndMgr;
struct S_v1;
struct S_v2;
struct EXDebugWndMgr {
    ~EXDebugWndMgr(void);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
};
struct S_v1 {
    char pad_0[0x8];
    unsigned long m_8;
};
struct S_v2_base {
    char pad_0[0x168];
    virtual ~S_v2_base(void);
};
struct S_v2 : S_v2_base {
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXDebugWndMgr::~EXDebugWndMgr(void) {
    S_v1 *v1;
    S_v2 *v2;
    v1 = (S_v1 *)m_0;
    m_8 = 0;
    while (v1) {
        v2 = (S_v2 *)v1->m_8;
        delete v2;
        v1 = (S_v1 *)m_0;
    }
}
