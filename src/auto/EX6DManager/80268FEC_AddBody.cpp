// @match AddBody__11EX6DManagerP10EX6DObject
// 0x80268FEC, 112 bytes: EX6DManager::AddBody(EX6DObject *)
struct EX6DManager;
struct EX6DObject;
struct S_v2;
template <class T0, class T1> struct EXDataArray;
struct EX6DManager {
    void AddBody(EX6DObject *);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct EX6DObject_base {
    char pad_0[0xC];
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
    virtual void vf_048(void);
    virtual void vf_04C(void);
    virtual void vf_050(void);
    virtual void vf_054(void);
    virtual void vf_058(void);
    virtual void vf_05C(void);
    virtual void vf_060(void);
    virtual void vf_064(void);
    virtual void vf_068(void);
    virtual void vf_06C(void);
    virtual void vf_070(void);
    virtual void vf_074(void);
    virtual void AddContactGroups(void);
};
struct EX6DObject : EX6DObject_base {
    char pad_10[0x38];
    EX6DManager *m_48;
};
template <> struct EXDataArray<void *, void *> {
    void Add(void *, int);
};
struct S_v2_base {
    char pad_0[0xC];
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
    virtual void vf_048(void);
    virtual void vf_04C(void);
    virtual void vf_050(void);
    virtual void vf_054(void);
    virtual void vf_058(void);
    virtual void vf_05C(void);
    virtual void vf_060(void);
    virtual void vf_064(void);
};
struct S_v2 : S_v2_base {
};
void EX6DManager::AddBody(EX6DObject *a1) {
    long v1;
    S_v2 *v2;
    ((EXDataArray<void *, void *> *)this)->Add((void *)a1, 1);
    v1 = m_8 + -1 << 2;
    v2 = (S_v2 *)*(unsigned long *)(m_C + v1);
    v2->vf_064();
    a1->m_48 = this;
    a1->AddContactGroups();
}
