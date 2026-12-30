// @match CreateObject__29XItemHandler_BatmobileMissile
// 0x80136AFC, 44 bytes: XItemHandler_BatmobileMissile::CreateObject(void)
struct XItemHandler_BatmobileMissile;
struct XItemHandler_BatmobileMissile {
    static XItemHandler_BatmobileMissile *CreateObject(void);
    XItemHandler_BatmobileMissile(void);
    long m_0[266];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_BatmobileMissile *XItemHandler_BatmobileMissile::CreateObject(void) {
    return new XItemHandler_BatmobileMissile;
}
