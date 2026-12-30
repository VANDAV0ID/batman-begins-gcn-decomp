// @match InitialiseCameraPhysics__19XItemHandler_Camera
// 0x80003A20, 164 bytes: XItemHandler_Camera::InitialiseCameraPhysics(void)
struct EXItem;
struct EXItemPhysics;
struct EXItemPhysicsExt;
struct EXRuntimeClass;
struct S_v3;
struct XItemHandler;
struct XItemHandler_Camera;
struct XItemPhysics;
struct EXItem {
    void SetItemPhysics(EXItemPhysics *);
    char pad_0[0x150];
    unsigned long m_150;
};
struct EXItemPhysicsExt {
    static char classEXItemPhysicsExt[];
};
struct S_v3 {
    char pad_0[0x4];
    short m_4;
    char pad_6[0xAE];
    float m_B4;
};
struct XItemHandler {
    long GetPhysicsItemPtr(EXRuntimeClass *);
};
struct XItemHandler_Camera {
    void InitialiseCameraPhysics(void);
    void SetDiameter(unsigned long);
    EXItem *m_0;
    char pad_4[0x3CC];
    unsigned long m_3D0;
};
struct XItemPhysics {
    static char classXItemPhysics[];
};
void XItemHandler_Camera::InitialiseCameraPhysics(void) {
    long v1;
    EXItemPhysics *v2;
    S_v3 *v3;
    v1 = ((XItemHandler *)this)->GetPhysicsItemPtr((EXRuntimeClass *)EXItemPhysicsExt::classEXItemPhysicsExt);
    if (v1 == 0) {
        v2 = (EXItemPhysics *)((long (*)(void))*(unsigned long *)(XItemPhysics::classXItemPhysics + 12))();
        if (v2) {
            m_0->SetItemPhysics(v2);
            v3 = (S_v3 *)m_0->m_150;
            if (v3) {
                SetDiameter(75);
                v3->m_B4 = 0.0f;
                v3->m_4 = (v3->m_4 | 17409) & 64765;
            }
        }
    }
    m_3D0 = (m_3D0 & -4) | 64;
}
