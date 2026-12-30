// @match Initialise__12EXItemMapRefR14EXGeoRefObjecti
// 0x8022D7F8, 32 bytes: EXItemMapRef::Initialise(EXGeoRefObject &, int)
struct EXGeoRefObject;
struct EXItemMapRef;
struct S_copy8;
struct EXItemMapRef {
    void Initialise(EXGeoRefObject &, int);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_copy8 {
    long m_0[2];
};
void EXItemMapRef::Initialise(EXGeoRefObject &a1, int a2) {
    *(S_copy8 *)this = *(S_copy8 *)&a1;
    m_8 = a2;
    m_C = 0;
}
