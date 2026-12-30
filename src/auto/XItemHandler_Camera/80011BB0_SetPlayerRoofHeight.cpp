// @match SetPlayerRoofHeight__19XItemHandler_CameraR12EXShadowTemp
// 0x80011BB0, 56 bytes: XItemHandler_Camera::SetPlayerRoofHeight(EXShadowTemp &)
struct EXShadowTemp;
struct S_gpPlayerItem;
struct XItemHandler_Camera;
struct EXShadowTemp {
    char pad_0[0x150];
    float m_150;
    char pad_154[0x1C];
    unsigned char m_170;
};
struct S_gpPlayerItem {
    char pad_0[0xD4];
    float m_D4;
};
struct XItemHandler_Camera {
    void SetPlayerRoofHeight(EXShadowTemp &);
    char pad_0[0x92B];
    unsigned char m_92B;
};
extern "C" S_gpPlayerItem *gpPlayerItem;
void XItemHandler_Camera::SetPlayerRoofHeight(EXShadowTemp &a1) {
    if ((a1.m_170 & 8) == 0) {
        return;
    }
    if (!(a1.m_150 - gpPlayerItem->m_D4 < 3.0f)) {
        return;
    }
    m_92B = 1;
}
