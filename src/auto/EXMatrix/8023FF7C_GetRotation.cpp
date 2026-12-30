// @match GetRotation__C8EXMatrixR12EXQuaternion
// 0x8023FF7C, 44 bytes: EXMatrix::GetRotation(EXQuaternion &) const
struct EXMatrix;
struct EXQuaternion;
struct EXMatrix {
    void GetRotation(EXQuaternion &) const;
};
struct EXQuaternion {
    void SetRotation(EXMatrix &);
};
void EXMatrix::GetRotation(EXQuaternion &a1) const {
    a1.SetRotation(*(EXMatrix *)this);
}
