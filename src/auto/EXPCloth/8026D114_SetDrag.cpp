// @match SetDrag__8EXPClothf
// 0x8026D114, 56 bytes: EXPCloth::SetDrag(float)
struct EXPCloth;
struct EXPCloth {
    void SetDrag(float);
    char pad_0[0x60];
    unsigned long m_60;
    char pad_64[0x38];
    unsigned long m_9C;
};
void EXPCloth::SetDrag(float a1) {
    long v1;
    long v2;
    v1 = 0;
    if ((unsigned long)v1 >= m_9C) {
        return;
    }
    v2 = 0;
    do {
        v1 = v1 + 1;
        *(float *)(v2 + m_60 + 48) = a1;
        v2 = v2 + 64;
    } while ((unsigned long)v1 < m_9C);
}
