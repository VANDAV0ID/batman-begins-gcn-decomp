// @match SetupScriptsObject__25XItemHandler_RacingObjectUlUlUl
// 0x8012F4F0, 16 bytes: XItemHandler_RacingObject::SetupScriptsObject(unsigned long, unsigned long, unsigned long)
struct XItemHandler_RacingObject;
struct XItemHandler_RacingObject {
    void SetupScriptsObject(unsigned long, unsigned long, unsigned long);
    char pad_0[0x550];
    unsigned long m_550;
    unsigned long m_554;
    unsigned long m_558;
};
void XItemHandler_RacingObject::SetupScriptsObject(unsigned long a1, unsigned long a2, unsigned long a3) {
    m_550 = a1;
    m_554 = a2;
    m_558 = a3;
}
