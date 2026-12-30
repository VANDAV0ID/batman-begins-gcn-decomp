// @match Initialise__22XItemHandler_Character
// 0x800C76F0, 140 bytes: XItemHandler_Character::Initialise(void)
struct XItemHandler;
struct XItemHandler_Character;
struct XItemHandler {
    long Initialise(void);
};
struct XItemHandler_Character {
    long Initialise(void);
    char pad_0[0x3E8];
    unsigned char m_3E8;
    char pad_3E9[0x3];
    float m_3EC;
    char pad_3F0[0xC];
    unsigned long m_3FC;
    unsigned long m_400;
    unsigned char m_404;
    char pad_405[0x3];
    unsigned long m_408;
    unsigned long m_40C;
    unsigned long m_410;
    char pad_414[0x1];
    unsigned char m_415;
    char pad_416[0x2];
    unsigned long m_418;
    unsigned long m_41C;
    unsigned long m_420;
    unsigned long m_424;
};
long XItemHandler_Character::Initialise(void) {
    if (((XItemHandler *)this)->Initialise() == 0) {
        return 0;
    }
    m_400 = -1;
    m_3EC = 0.0f;
    m_40C = 0x79000001;
    m_3FC = 0;
    m_408 = 0;
    m_404 = 0;
    m_418 = 0;
    m_41C = 0;
    m_420 = 0;
    m_424 = 0;
    m_3E8 = 0;
    m_410 = 0;
    m_415 = 0;
    return 1;
}
