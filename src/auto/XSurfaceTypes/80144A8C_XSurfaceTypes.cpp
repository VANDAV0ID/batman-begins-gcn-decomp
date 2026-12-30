// @match __13XSurfaceTypes
// 0x80144A8C, 20 bytes: XSurfaceTypes::XSurfaceTypes(void)
struct XSurfaceTypes;
struct XSurfaceTypes {
    XSurfaceTypes(void);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
};
XSurfaceTypes::XSurfaceTypes(void) {
    m_8 = 0;
    m_0 = 0;
}
