// @match GetRotation__C12EXQuaternionR8EXVectorUc
// 0x802748EC, 68 bytes: EXQuaternion::GetRotation(EXVector &, unsigned char) const
struct EXMatrix;
struct EXQuaternion;
struct EXVector;
struct EXMatrix {
    void GetRotation(EXVector &, unsigned char) const;
    long m_0[16];
};
struct EXQuaternion {
    void GetRotation(EXVector &, unsigned char) const;
    void GetRotation(EXMatrix &) const;
};
void EXQuaternion::GetRotation(EXVector &a1, unsigned char a2) const {
    EXMatrix l8;
    GetRotation(l8);
    l8.GetRotation(a1, a2);
}
