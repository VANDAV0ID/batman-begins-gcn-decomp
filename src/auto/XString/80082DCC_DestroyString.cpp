// @match DestroyString__7XString
// 0x80082DCC, 64 bytes: XString::DestroyString(void)
struct XString;
struct XString {
    void DestroyString(void);
    void Initialise(void);
    unsigned long m_0;
};
void EXFree(void *);
void XString::DestroyString(void) {
    unsigned long v1;
    v1 = m_0;
    if (v1) {
        EXFree((void *)v1);
    }
    Initialise();
}
