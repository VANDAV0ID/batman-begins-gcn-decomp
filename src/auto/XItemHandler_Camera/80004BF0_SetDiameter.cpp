// @match SetDiameter__19XItemHandler_CameraUl
// 0x80004BF0, 96 bytes: XItemHandler_Camera::SetDiameter(unsigned long)
struct S_XItemHandler_Camera_0;
struct XItemHandler_Camera;
struct XItemPhysics;
struct S_XItemHandler_Camera_0 {
    char pad_0[0x150];
    unsigned long m_150;
};
struct XItemHandler_Camera {
    void SetDiameter(unsigned long);
    S_XItemHandler_Camera_0 *m_0;
};
struct XItemPhysics {
    void SetCollisionHeightAndWidth(float, float);
};
void XItemHandler_Camera::SetDiameter(unsigned long a1) {
    XItemPhysics *v1;
    float v2;
    v2 = (float)(double)(unsigned long)a1 / 1e+02f;
    v1 = (XItemPhysics *)m_0->m_150;
    if (v1 == 0) {
        return;
    }
    v1->SetCollisionHeightAndWidth(v2, v2);
}
