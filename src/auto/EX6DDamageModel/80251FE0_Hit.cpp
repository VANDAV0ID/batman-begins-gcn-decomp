// @match Hit__15EX6DDamageModelUlf
// 0x80251FE0, 80 bytes: EX6DDamageModel::Hit(unsigned long, float)
struct EX6DDamageArea;
struct EX6DDamageModel;
struct EX6DDamageArea {
    void Hit(float);
};
struct EX6DDamageModel {
    void Hit(unsigned long, float);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
    unsigned long m_10;
    unsigned long m_14;
};
void EX6DDamageModel::Hit(unsigned long a1, float a2) {
    unsigned long v1;
    if (a1 >= m_14) {
        return;
    }
    v1 = ((unsigned long *)m_10)[a1];
    if (v1 >= m_8) {
        return;
    }
    ((EX6DDamageArea *)(m_C + v1 * 24))->Hit(a2);
}
