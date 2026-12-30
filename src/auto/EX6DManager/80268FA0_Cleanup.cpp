// @match Cleanup__11EX6DManager
// 0x80268FA0, 76 bytes: EX6DManager::Cleanup(void)
struct EX6DConstraintType;
struct EX6DManager;
template <class T0, class T1> struct EXDataArray;
struct EX6DManager {
    void Cleanup(void);
};
template <> struct EXDataArray<EX6DConstraintType, EX6DConstraintType &> {
    void Empty(signed char);
};
template <> struct EXDataArray<void *, void *> {
    void Empty(signed char);
};
void EX6DManager::Cleanup(void) {
    ((EXDataArray<EX6DConstraintType, EX6DConstraintType &> *)((char *)this + 32))->Empty(1);
    ((EXDataArray<EX6DConstraintType, EX6DConstraintType &> *)((char *)this + 48))->Empty(1);
    ((EXDataArray<void *, void *> *)this)->Empty(1);
}
