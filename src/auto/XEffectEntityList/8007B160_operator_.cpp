// @match __vc__17XEffectEntityListi
// 0x8007B160, 32 bytes: XEffectEntityList::operator[](int)
struct XEffectEntityList;
struct XEffectEntityList {
    unsigned long operator[](int);
    unsigned long m_0;
};
unsigned long XEffectEntityList::operator[](int a1) {
    unsigned long v1;
    v1 = m_0;
    if (v1 == 0) {
        return 0;
    }
    return ((unsigned long *)v1)[a1];
}
