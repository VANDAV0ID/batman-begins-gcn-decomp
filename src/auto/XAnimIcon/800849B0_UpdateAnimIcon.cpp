// @match UpdateAnimIcon__9XAnimIcon
// 0x800849B0, 176 bytes: XAnimIcon::UpdateAnimIcon(void)
struct XAnimIcon;
struct XTimeStore;
struct XAnimIcon {
    void UpdateAnimIcon(void);
    void IncFrame(long);
    char pad_0[0x28];
    float m_28;
    char pad_2C[0x4];
    float m_30;
    char pad_34[0x14];
    unsigned long m_48;
};
struct XTimeStore {
    void IncTime(float);
};
void XAnimIcon::UpdateAnimIcon(void) {
    long v1;
    unsigned long v2;
    long v3;
    long v4;
    v1 = 1;
    v2 = m_48;
    if ((v2 & 4) == 0) {
        v1 = 0;
    }
    if (v1) {
        return;
    }
    v3 = 1;
    if ((v2 & 2) == 0) {
        v3 = 0;
    }
    if (v3 == 0) {
        return;
    }
    v4 = 1;
    if ((v2 & 16) == 0) {
        v4 = 0;
    }
    if (v4) {
        return;
    }
    ((XTimeStore *)((char *)this + 40))->IncTime(1.0f);
    if (!(m_28 >= m_30)) {
        return;
    }
    IncFrame(1);
    m_28 = 0.0f;
}
