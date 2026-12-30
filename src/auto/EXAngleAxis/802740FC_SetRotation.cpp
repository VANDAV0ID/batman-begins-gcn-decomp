// @match SetRotation__11EXAngleAxisR8EXMatrix
// 0x802740FC, 60 bytes: EXAngleAxis::SetRotation(EXMatrix &)
struct EXAngleAxis;
struct EXMatrix;
struct EXQuaternion;
struct EXAngleAxis {
    void SetRotation(EXMatrix &);
};
struct EXQuaternion {
    void SetRotation(EXMatrix &);
    void GetRotation(EXAngleAxis &) const;
    long m_0[4];
};
void EXAngleAxis::SetRotation(EXMatrix &a1) {
    EXQuaternion l8;
    l8.SetRotation(a1);
    l8.GetRotation(*(EXAngleAxis *)this);
}
