// @match RemoveAt__t11EXDataArray2ZP16XHudScriptButtonZP16XHudScriptButtonii
// 0x8030D694, 108 bytes: EXDataArray<XHudScriptButton *, XHudScriptButton *>::RemoveAt(int, int)
struct XHudScriptButton;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XHudScriptButton *, XHudScriptButton *> {
    void RemoveAt(int, int);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
extern "C" void *memcpy(void *, const void *, unsigned int);
void EXDataArray<XHudScriptButton *, XHudScriptButton *>::RemoveAt(int a1, int a2) {
    unsigned long v1;
    long v2;
    unsigned long v3;
    v1 = m_8;
    v2 = a1 + a2;
    if (v2 < (long)v1) {
        v3 = m_C;
        memcpy((void *)((a1 << 2) + v3), (const void *)((v2 << 2) + v3), v1 - v2 << 2);
    }
    m_8 -= a2;
}
