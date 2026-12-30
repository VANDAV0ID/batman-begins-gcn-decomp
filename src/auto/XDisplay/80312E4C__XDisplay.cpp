// @match _._8XDisplay
// 0x80312E4C, 32 bytes: XDisplay::~XDisplay(void)
struct EXDisplay;
struct XDisplay;
struct EXDisplay {
    ~EXDisplay(void);
};
struct XDisplay : EXDisplay {
    ~XDisplay(void);
};
XDisplay::~XDisplay(void) {
}
