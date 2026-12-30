// @match __11EX6DManager
// 0x80268E70, 208 bytes: EX6DManager::EX6DManager(void)
struct EX6DConstraintType;
struct EX6DManager;
template <class T0, class T1> struct EXDataArray;
struct EX6DManager {
    EX6DManager(void);
    char pad_0[0x40];
    float m_40;
    float m_44;
    unsigned long m_48;
    unsigned long m_4C;
    float m_50;
    float m_54;
};
template <> struct EXDataArray<EX6DConstraintType, EX6DConstraintType &> {
    void Init(int, int);
    void SetGrowBy(int);
};
template <> struct EXDataArray<void *, void *> {
    void Init(int, int);
    void SetGrowBy(int);
};
EX6DManager::EX6DManager(void) {
    ((EXDataArray<void *, void *> *)this)->Init(0, -1);
    ((EXDataArray<void *, void *> *)((char *)this + 16))->Init(0, -1);
    ((EXDataArray<EX6DConstraintType, EX6DConstraintType &> *)((char *)this + 32))->Init(0, -1);
    ((EXDataArray<EX6DConstraintType, EX6DConstraintType &> *)((char *)this + 48))->Init(0, -1);
    m_48 = 0;
    ((EXDataArray<EX6DConstraintType, EX6DConstraintType &> *)((char *)this + 32))->SetGrowBy(16);
    ((EXDataArray<void *, void *> *)this)->SetGrowBy(16);
    ((EXDataArray<EX6DConstraintType, EX6DConstraintType &> *)((char *)this + 48))->SetGrowBy(64);
    m_40 = 0.01f;
    m_44 = 0.08f;
    m_4C = 0;
    m_54 = 0.5f;
    m_50 = 0.5f;
    m_48 = 2;
}
