// @match CreateObject__17XItemHandler_Hero
// 0x800D460C, 44 bytes: XItemHandler_Hero::CreateObject(void)
struct XItemHandler_Hero;
struct XItemHandler_Hero {
    static XItemHandler_Hero *CreateObject(void);
    XItemHandler_Hero(void);
    long m_0[1774];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_Hero *XItemHandler_Hero::CreateObject(void) {
    return new XItemHandler_Hero;
}
