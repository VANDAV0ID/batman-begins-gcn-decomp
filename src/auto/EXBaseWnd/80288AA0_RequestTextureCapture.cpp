// @match RequestTextureCapture__9EXBaseWndP9EXTexture
// 0x80288AA0, 24 bytes: EXBaseWnd::RequestTextureCapture(EXTexture *)
struct EXBaseWnd;
struct EXTexture;
struct EXBaseWnd {
    long RequestTextureCapture(EXTexture *);
    char pad_0[0x8B];
    unsigned char m_8B;
    EXTexture *m_8C;
};
long EXBaseWnd::RequestTextureCapture(EXTexture *a1) {
    m_8B = 1;
    m_8C = a1;
    return 1;
}
