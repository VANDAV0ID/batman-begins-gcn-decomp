// @match _._13EXBaseMemCard
// 0x802403CC, 104 bytes: EXBaseMemCard::~EXBaseMemCard(void)
struct EXBaseMemCard;
struct S_v1;
struct S_v1_base {
    char pad_0[0x4];
    virtual void vf_008(void);
    virtual ~S_v1_base(void);
};
struct S_v1 : S_v1_base {
};
struct EXBaseMemCard {
    ~EXBaseMemCard(void);
    char pad_0[0x3C];
    unsigned long m_3C;
    char pad_40[0x4];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXBaseMemCard::~EXBaseMemCard(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_3C;
    delete v1;
}
