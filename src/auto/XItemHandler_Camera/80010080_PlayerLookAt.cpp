// @match PlayerLookAt__19XItemHandler_Camera
// 0x80010080, 200 bytes: XItemHandler_Camera::PlayerLookAt(void)
struct EXVector;
struct S_XItemHandler_Camera_7E8;
struct S_gpRacingItem;
struct S_gpRacingItem_14C;
struct S_res;
struct S_v2;
struct S_v3;
struct XItemHandler_Camera;
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_XItemHandler_Camera_7E8 {
    char pad_0[0xD0];
    float m_D0;
};
struct S_gpRacingItem {
    char pad_0[0xD0];
    float m_D0;
    char pad_D4[0x78];
    S_gpRacingItem_14C *m_14C;
};
struct S_gpRacingItem_14C {
    char pad_0[0x3E8];
    unsigned char m_3E8;
};
struct S_res {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v2 {
    char pad_0[0x4];
    float m_4;
    float m_8;
};
struct S_v3 {
    char pad_0[0x4];
    float m_4;
    float m_8;
};
struct XItemHandler_Camera {
    EXVector PlayerLookAt(void);
    char pad_0[0x7E8];
    S_XItemHandler_Camera_7E8 *m_7E8;
    char pad_7EC[0x1C8];
    float m_9B4;
};
extern "C" S_gpRacingItem *gpRacingItem;
EXVector XItemHandler_Camera::PlayerLookAt(void) {
    long v1;
    S_v2 *v2;
    S_v3 *v3;
    v1 = 0;
    if ((gpRacingItem != 0 && gpRacingItem->m_14C != 0) && gpRacingItem->m_14C->m_3E8 != 0) {
        v1 = 1;
    }
    if (v1 == 0) {
        if (m_7E8 == 0) {
            return EXVector(0.0f, 0.0f, 0.0f, 0.0f);
        }
        v2 = (S_v2 *)((char *)m_7E8 + 208);
        return EXVector(m_7E8->m_D0, v2->m_4 + m_9B4, v2->m_8, 0.0f);
    }
    v3 = (S_v3 *)((char *)gpRacingItem + 208);
    return EXVector(gpRacingItem->m_D0, v3->m_4 + m_9B4, v3->m_8, 0.0f);
}
