// @match AddBody__23EXItemCtrl_AnimModifierR12EX6DAnimInfo
// 0x8022C078, 40 bytes: EXItemCtrl_AnimModifier::AddBody(EX6DAnimInfo &)
struct EX6DAnimInfo;
struct EXItemCtrl_AnimModifier;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EX6DAnimInfo, EX6DAnimInfo &> {
    void Add(EX6DAnimInfo &, int);
};
struct EXItemCtrl_AnimModifier {
    void AddBody(EX6DAnimInfo &);
};
void EXItemCtrl_AnimModifier::AddBody(EX6DAnimInfo &a1) {
    ((EXDataArray<EX6DAnimInfo, EX6DAnimInfo &> *)((char *)this + 64))->Add(a1, 1);
}
