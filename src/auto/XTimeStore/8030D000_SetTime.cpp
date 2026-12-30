// @match SetTime__10XTimeStoref
// 0x8030D000, 8 bytes: XTimeStore::SetTime(float)
struct XTimeStore;
struct XTimeStore {
    void SetTime(float);
    float m_0;
};
void XTimeStore::SetTime(float a1) {
    m_0 = a1;
}
