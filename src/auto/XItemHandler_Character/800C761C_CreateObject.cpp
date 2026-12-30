// @match CreateObject__22XItemHandler_Character
// 0x800C761C, 44 bytes: XItemHandler_Character::CreateObject(void)
struct XItemHandler_Character;
struct XItemHandler_Character {
    static XItemHandler_Character *CreateObject(void);
    XItemHandler_Character(void);
    long m_0[272];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemHandler_Character *XItemHandler_Character::CreateObject(void) {
    return new XItemHandler_Character;
}
