// @match SetSpeed__11XETTeletypef
// 0x8007C874, 20 bytes: XETTeletype::SetSpeed(float)
struct XETTeletype;
struct XETTeletype {
    void SetSpeed(float);
    char pad_0[0x18];
    float m_18;
};
void XETTeletype::SetSpeed(float a1) {
    m_18 = 1.0f / a1;
}
