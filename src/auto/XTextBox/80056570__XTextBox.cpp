// @match _._8XTextBox
// 0x80056570, 80 bytes: XTextBox::~XTextBox(void)
struct XSuperString;
struct XTextBox;
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
struct XSuperString {
    ~XSuperString(void);
    long m_0[1];
};
struct XTextBox {
    ~XTextBox(void);
    XSuperString m_0;
    char pad_4[0x50];
    virtual void vf_008(void);
};
void EXFree(void *);
XTextBox::~XTextBox(void) {
}
