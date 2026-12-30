// @match Reset__16EX6DContactGroup
// 0x803189D4, 88 bytes: EX6DContactGroup::Reset(void)
struct EX6DContactGroup;
template <class T0, class T1> struct EXDataArray;
struct EX6DContactGroup {
    void Reset(void);
    char pad_0[0x34];
    unsigned long m_34;
    unsigned char m_38;
    unsigned char m_39;
    unsigned char m_3A;
};
template <> struct EXDataArray<void *, void *> {
    void Empty(signed char);
};
void EX6DContactGroup::Reset(void) {
    m_34 = 0;
    m_38 = 1;
    m_39 = 1;
    m_3A = 0;
    ((EXDataArray<void *, void *> *)((char *)this + 16))->Empty(0);
    ((EXDataArray<void *, void *> *)((char *)this + 32))->Empty(0);
}
