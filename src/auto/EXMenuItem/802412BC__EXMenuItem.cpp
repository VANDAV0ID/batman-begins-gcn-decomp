// @match _._10EXMenuItem
// 0x802412BC, 100 bytes: EXMenuItem::~EXMenuItem(void)
struct EXMenuItem;
struct EXString;
struct S_v1;
struct EXMenuItem {
    ~EXMenuItem(void);
    char pad_0[0x14];
    unsigned long m_14;
};
struct EXString {
    void DeallocMem(void);
};
struct S_v1_base {
    char pad_0[0x18];
    virtual ~S_v1_base(void);
};
struct S_v1 : S_v1_base {
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXMenuItem::~EXMenuItem(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_14;
    delete v1;
    ((EXString *)((char *)this + 12))->DeallocMem();
}
