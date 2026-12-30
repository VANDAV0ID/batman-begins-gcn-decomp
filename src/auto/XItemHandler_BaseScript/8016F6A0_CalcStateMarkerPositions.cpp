// @match CalcStateMarkerPositions__23XItemHandler_BaseScript
// 0x8016F6A0, 72 bytes: XItemHandler_BaseScript::CalcStateMarkerPositions(void)
struct XItemHandler_BaseScript;
struct XItemHandler_BaseScript {
    void CalcStateMarkerPositions(void);
    void CalcEventPositions(unsigned long, float *, long);
    char pad_0[0x3EC];
    unsigned long m_3EC;
};
void XItemHandler_BaseScript::CalcStateMarkerPositions(void) {
    CalcEventPositions(0x1600000A, (float *)((char *)this + 1028), 10);
    m_3EC |= 1;
}
