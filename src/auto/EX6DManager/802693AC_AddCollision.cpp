// @match AddCollision__11EX6DManagerR18EX6DConstraintType
// 0x802693AC, 40 bytes: EX6DManager::AddCollision(EX6DConstraintType &)
struct EX6DConstraintType;
struct EX6DManager;
template <class T0, class T1> struct EXDataArray;
struct EX6DManager {
    void AddCollision(EX6DConstraintType &);
};
template <> struct EXDataArray<EX6DConstraintType, EX6DConstraintType &> {
    void Add(EX6DConstraintType &, int);
};
void EX6DManager::AddCollision(EX6DConstraintType &a1) {
    ((EXDataArray<EX6DConstraintType, EX6DConstraintType &> *)((char *)this + 48))->Add(a1, 1);
}
