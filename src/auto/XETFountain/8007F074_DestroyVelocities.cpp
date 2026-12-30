// @match DestroyVelocities__11XETFountain
// 0x8007F074, 68 bytes: XETFountain::DestroyVelocities(void)
struct XETFountain;
struct XETFountain {
    void DestroyVelocities(void);
    char pad_0[0x18];
    unsigned long m_18;
    unsigned long m_1C;
};
void EXFree(void *);
void XETFountain::DestroyVelocities(void) {
    unsigned long v1;
    v1 = m_18;
    if (v1) {
        EXFree((void *)v1);
    }
    m_18 = 0;
    m_1C = 0;
}
