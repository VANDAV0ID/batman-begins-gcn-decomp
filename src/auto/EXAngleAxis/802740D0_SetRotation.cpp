// @match SetRotation__11EXAngleAxisR12EXQuaternion
// 0x802740D0, 44 bytes: EXAngleAxis::SetRotation(EXQuaternion &)
struct EXAngleAxis;
struct EXQuaternion;
struct EXAngleAxis {
    void SetRotation(EXQuaternion &);
};
struct EXQuaternion {
    void GetRotation(EXAngleAxis &) const;
};
void EXAngleAxis::SetRotation(EXQuaternion &a1) {
    a1.GetRotation(*(EXAngleAxis *)this);
}
