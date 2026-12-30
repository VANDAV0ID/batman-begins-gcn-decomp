// @match GetRotation__C8EXMatrixR11EXAngleAxis
// 0x8023FFA8, 44 bytes: EXMatrix::GetRotation(EXAngleAxis &) const
struct EXAngleAxis;
struct EXMatrix;
struct EXAngleAxis {
    void SetRotation(EXMatrix &);
};
struct EXMatrix {
    void GetRotation(EXAngleAxis &) const;
};
void EXMatrix::GetRotation(EXAngleAxis &a1) const {
    a1.SetRotation(*(EXMatrix *)this);
}
