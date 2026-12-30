// @match DeleteMap__12EXItemMapRef
// 0x8022D818, 80 bytes: EXItemMapRef::DeleteMap(void)
struct EXItemMapRef;
struct S_v1;
struct EXItemMapRef {
    void DeleteMap(void);
    char pad_0[0xC];
    unsigned long m_C;
};
struct S_v1_base {
    char pad_0[0x18];
    virtual void vf_008(long);
};
struct S_v1 : S_v1_base {
};
void EXItemMapRef::DeleteMap(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_C;
    if (v1 == 0) {
        return;
    }
    v1->vf_008(3);
    m_C = 0;
}
