// @match _._10EXBaseItem
// 0x8020C404, 144 bytes: EXBaseItem::~EXBaseItem(void)
struct EXBaseItem;
struct EXDListItem;
struct S_v1;
struct EXDListItem {
    void Remove(void);
};
struct S_v1_base {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x10];
    virtual ~S_v1_base(void);
};
struct S_v1 : S_v1_base {
};
struct EXBaseItem {
    ~EXBaseItem(void);
    char pad_0[0x8];
    unsigned long m_8;
    char pad_C[0x4];
    unsigned long m_10;
    char pad_14[0x4];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXBaseItem::~EXBaseItem(void) {
    S_v1 *v1;
    unsigned long v2;
    v1 = (S_v1 *)m_10;
    while (v1) {
        v2 = v1->m_4;
        delete v1;
        v1 = (S_v1 *)v2;
    }
    if (m_8) {
        ((EXDListItem *)this)->Remove();
    }
}
