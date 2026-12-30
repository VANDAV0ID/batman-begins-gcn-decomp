// @match SetDestRect__13XEffectEntityR6EXRect
// 0x8008CB04, 40 bytes: XEffectEntity::SetDestRect(EXRect &)
struct EXRect;
struct XEffectEntity;
struct EXRect {
    void operator=(const EXRect &v) { m_0 = v.m_0; m_4 = v.m_4; m_8 = v.m_8; m_C = v.m_C; }
    long m_0;
    long m_4;
    long m_8;
    long m_C;
};
struct XEffectEntity {
    void SetDestRect(EXRect &);
};
void XEffectEntity::SetDestRect(EXRect &a1) {
    char *v1;
    v1 = (char *)this + 16;
    *(EXRect *)((char *)this + 16) = a1;
}
