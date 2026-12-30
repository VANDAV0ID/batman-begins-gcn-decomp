// @match InitialiseCarSounds__23XItemHandler_PhysicsCar
// 0x80118EB0, 112 bytes: XItemHandler_PhysicsCar::InitialiseCarSounds(void)
struct S_gpGameWnd;
struct XItemHandler_PhysicsCar;
struct S_gpGameWnd {
    char pad_0[0x824];
    unsigned char m_824;
    unsigned char m_825;
    unsigned char m_826;
    unsigned char m_827;
};
struct XItemHandler_PhysicsCar {
    void InitialiseCarSounds(void);
    char pad_0[0x4DD];
    unsigned char m_4DD;
    char pad_4DE[0x2];
    float m_4E0;
    float m_4E4;
    unsigned long m_4E8;
    unsigned long m_4EC;
    float m_4F0;
    char pad_4F4[0x11];
    unsigned char m_505;
    unsigned char m_506;
    unsigned char m_507;
    unsigned char m_508;
    unsigned char m_509;
};
extern "C" S_gpGameWnd *gpGameWnd;
void XItemHandler_PhysicsCar::InitialiseCarSounds(void) {
    m_4DD = 0;
    m_4E0 = 0.0f;
    m_4E4 = 1.0f;
    m_4E8 = -2;
    m_4EC = -1;
    m_4F0 = 0.0f;
    m_505 = 0;
    m_506 = 0;
    m_507 = 0;
    m_508 = 0;
    m_509 = 0;
    gpGameWnd->m_824 = 1;
    gpGameWnd->m_825 = 1;
    gpGameWnd->m_826 = 1;
    gpGameWnd->m_827 = 1;
}
