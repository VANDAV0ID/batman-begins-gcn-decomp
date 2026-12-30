// @match SetTextDrawRect__11XTextHudObjR6EXRectSc
// 0x8005D59C, 120 bytes: XTextHudObj::SetTextDrawRect(EXRect &, signed char)
struct EXRect;
struct XEffectEntityList;
struct XTextHudObj;
struct EXRect {
    void operator=(const EXRect &v) { m_0 = v.m_0; m_4 = v.m_4; m_8 = v.m_8; m_C = v.m_C; }
    unsigned long m_0;
    unsigned long m_4;
    long m_8;
    long m_C;
};
struct XEffectEntityList {
    void MoveAllEntities(long, long);
};
struct XTextHudObj {
    void SetTextDrawRect(EXRect &, signed char);
    char pad_0[0x58];
    unsigned long m_58;
    unsigned long m_5C;
};
void XTextHudObj::SetTextDrawRect(EXRect &a1, signed char a2) {
    char *v1;
    if (a2) {
        ((XEffectEntityList *)((char *)this + 112))->MoveAllEntities(a1.m_0 - m_58, a1.m_4 - m_5C);
    }
    v1 = (char *)this + 88;
    *(EXRect *)((char *)this + 88) = a1;
}
