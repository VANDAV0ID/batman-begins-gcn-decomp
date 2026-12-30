// @match DestroyFrames__9XAnimIcon
// 0x80084E48, 68 bytes: XAnimIcon::DestroyFrames(void)
struct XAnimIcon;
struct XAnimIcon {
    void DestroyFrames(void);
    char pad_0[0x34];
    unsigned long m_34;
    unsigned long m_38;
};
void EXFree(void *);
void XAnimIcon::DestroyFrames(void) {
    unsigned long v1;
    v1 = m_34;
    if (v1) {
        EXFree((void *)v1);
    }
    m_34 = 0;
    m_38 = 0;
}
