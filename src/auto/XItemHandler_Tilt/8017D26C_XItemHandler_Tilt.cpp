// @match __17XItemHandler_Tilt
// 0x8017D26C, 88 bytes: XItemHandler_Tilt::XItemHandler_Tilt(void)
struct EXVector;
struct S_v1;
struct XItemHandler_BaseScript;
struct XItemHandler_Tilt;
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
struct XItemHandler_BaseScript {
    XItemHandler_BaseScript(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_Tilt : XItemHandler_BaseScript {
    XItemHandler_Tilt(void);
    virtual void vf_00C(void);
    char pad_8[0x540];
    float m_548;
};
inline void ZeroV(EXVector &a) { a.m_0 = a.m_4 = a.m_8 = a.m_C = 0.0f; }
XItemHandler_Tilt::XItemHandler_Tilt(void) {
    ZeroV(*(EXVector *)((char *)this + 1352));
}
