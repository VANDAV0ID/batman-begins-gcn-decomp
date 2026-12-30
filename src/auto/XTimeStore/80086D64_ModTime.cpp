// @match ModTime__10XTimeStoref
// 0x80086D64, 56 bytes: XTimeStore::ModTime(float)
struct XTimeStore;
struct XTimeStore {
    void ModTime(float);
    float m_0;
};
extern "C" float fmodf(float, float);
void XTimeStore::ModTime(float a1) {
    m_0 = fmodf(m_0, a1);
}
