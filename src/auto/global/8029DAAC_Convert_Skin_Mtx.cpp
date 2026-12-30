// @match Convert_Skin_Mtx__FR8EXMatrixP8EXGC_Mtx
// 0x8029DAAC, 100 bytes: Convert_Skin_Mtx(EXMatrix &, EXGC_Mtx *)
struct EXGC_Mtx;
struct EXMatrix;
struct EXGC_Mtx {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
    float m_10;
    float m_14;
    float m_18;
    float m_1C;
    float m_20;
    float m_24;
    float m_28;
    float m_2C;
};
struct EXMatrix {
    float m_0;
    float m_4;
    float m_8;
    char pad_C[0x4];
    float m_10;
    float m_14;
    float m_18;
    char pad_1C[0x4];
    float m_20;
    float m_24;
    float m_28;
    char pad_2C[0x4];
    float m_30;
    float m_34;
    float m_38;
};
void Convert_Skin_Mtx(EXMatrix &a1, EXGC_Mtx *a2) {
    a2->m_0 = a1.m_0;
    a2->m_C = a1.m_10;
    a2->m_18 = a1.m_20;
    a2->m_4 = a1.m_4;
    a2->m_10 = a1.m_14;
    a2->m_1C = a1.m_24;
    a2->m_8 = a1.m_8;
    a2->m_14 = a1.m_18;
    a2->m_20 = a1.m_28;
    a2->m_24 = a1.m_30;
    a2->m_28 = a1.m_34;
    a2->m_2C = a1.m_38;
}
