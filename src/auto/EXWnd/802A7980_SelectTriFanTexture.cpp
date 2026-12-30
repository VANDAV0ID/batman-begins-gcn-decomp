// @match SelectTriFanTexture__5EXWndP9EXTexture
// 0x802A7980, 8 bytes: EXWnd::SelectTriFanTexture(EXTexture *)
struct EXTexture;
struct EXWnd;
struct EXWnd {
    void SelectTriFanTexture(EXTexture *);
    char pad_0[0x1A0];
    EXTexture *m_1A0;
};
void EXWnd::SelectTriFanTexture(EXTexture *a1) {
    m_1A0 = a1;
}
