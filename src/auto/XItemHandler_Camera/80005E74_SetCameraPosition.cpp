// @match SetCameraPosition__19XItemHandler_CameraR8EXVector
// 0x80005E74, 72 bytes: XItemHandler_Camera::SetCameraPosition(EXVector &)
struct EXVector;
struct S_v1;
struct XItemHandler_Camera;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemHandler_Camera {
    void SetCameraPosition(EXVector &);
    long DoZoneNotLoadedCheck(void);
    char pad_0[0x750];
    float m_750;
};
void XItemHandler_Camera::SetCameraPosition(EXVector &a1) {
    *(EXVector *)((char *)this + 1872) = a1;
    DoZoneNotLoadedCheck();
}
