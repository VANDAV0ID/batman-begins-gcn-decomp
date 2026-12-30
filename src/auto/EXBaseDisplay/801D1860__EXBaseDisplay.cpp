// @match _._13EXBaseDisplay
// 0x801D1860, 224 bytes: EXBaseDisplay::~EXBaseDisplay(void)
struct EXBaseDisplay;
struct EXDList;
struct EXMenu;
struct EXString;
struct EXTextureArray;
struct S_o0_18;
struct S_v1;
struct S_v3;
template <class T> inline T *Obj(T *p) { return p; }
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
struct EXDList {
    void RemoveTail(void);
};
struct EXMenu {
    void Close(void);
};
struct EXString {
    void DeallocMem(void);
};
struct EXTextureArray {
    void Release(void);
};
struct S_o0_18 {
    char pad_0[0x4];
    unsigned long m_4;
};
struct S_v1 {
    unsigned long m_0;
    char pad_4[0xD4];
    unsigned long m_D8;
};
struct S_v3_base {
    char pad_0[0x168];
    virtual ~S_v3_base(void);
};
struct S_v3 : S_v3_base {
};
struct EXBaseDisplay {
    ~EXBaseDisplay(void);
    char pad_0[0x1C];
    unsigned long m_1C;
    char pad_20[0x24];
    unsigned long m_44;
    char pad_48[0x14];
    virtual void vf_008(void);
};
void EXFree(void *);
EXBaseDisplay::~EXBaseDisplay(void) {
    S_v1 *v1;
    EXMenu *v2;
    S_v3 *v3;
    EXTextureArray *v4;
    v1 = (S_v1 *)m_1C;
    while (v1) {
        v2 = (EXMenu *)v1->m_D8;
        if (v2) {
            v2->Close();
        }
        v1 = (S_v1 *)v1->m_0;
    }
    v3 = (S_v3 *)Obj((S_o0_18 *)((char *)this + 24))->m_4;
    while (v3) {
        ((EXDList *)Obj((S_o0_18 *)((char *)this + 24)))->RemoveTail();
        delete v3;
        v3 = (S_v3 *)Obj((S_o0_18 *)((char *)this + 24))->m_4;
    }
    v4 = (EXTextureArray *)m_44;
    if (v4) {
        v4->Release();
        EXFree((void *)v4);
    }
    ((EXString *)((char *)this + 40))->DeallocMem();
}
