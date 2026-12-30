// @match AddConstraint__11EX6DManagerR18EX6DConstraintType
// 0x80269384, 40 bytes: EX6DManager::AddConstraint(EX6DConstraintType &)
struct EX6DConstraintType;
struct EX6DManager;
template <class T0, class T1> struct EXDataArray;
struct EX6DManager {
    void AddConstraint(EX6DConstraintType &);
};
template <> struct EXDataArray<EX6DConstraintType, EX6DConstraintType &> {
    void Add(EX6DConstraintType &, int);
};
void EX6DManager::AddConstraint(EX6DConstraintType &a1) {
    ((EXDataArray<EX6DConstraintType, EX6DConstraintType &> *)((char *)this + 32))->Add(a1, 1);
}
