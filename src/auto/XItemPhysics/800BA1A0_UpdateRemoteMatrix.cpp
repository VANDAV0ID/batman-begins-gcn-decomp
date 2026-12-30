// @match UpdateRemoteMatrix__12XItemPhysicsP8EXMatrix
// 0x800BA1A0, 220 bytes: XItemPhysics::UpdateRemoteMatrix(EXMatrix *)
struct EXMaths;
struct EXMatrix;
struct XItemPhysics;
struct EXMaths {
    struct mat_44;
    struct mat_44 {
        long m_0[16];
    };
};
struct EXMatrix {
    long m_0[16];
};
struct XItemPhysics {
    void UpdateRemoteMatrix(EXMatrix *);
    char pad_0[0xC4];
    unsigned long m_C4;
};
void XItemPhysics::UpdateRemoteMatrix(EXMatrix *a1) {
    unsigned long v1;
    v1 = m_C4;
    *(EXMaths::mat_44 *)(v1 + 64) = *(EXMaths::mat_44 *)v1;
    *(EXMatrix *)m_C4 = *a1;
}
