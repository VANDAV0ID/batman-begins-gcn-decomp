// @match SetRGBA__13XEffectEntityRQ22ex4RGBA
// 0x8008CB34, 12 bytes: XEffectEntity::SetRGBA(ex::RGBA &)
struct XEffectEntity;
struct ex;
struct ex {
    struct RGBA {
        unsigned long m_0;
    };
};
struct XEffectEntity {
    void SetRGBA(ex::RGBA &);
    char pad_0[0x20];
    unsigned long m_20;
};
void XEffectEntity::SetRGBA(ex::RGBA &a1) {
    m_20 = a1.m_0;
}
