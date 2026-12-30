// @match Delete__7SFXItem
// 0x802D50BC, 84 bytes: SFXItem::Delete(void)
struct SFXItem;
struct S_v1;
struct S_v2;
struct S_v6;
struct SFXItem {
    void Delete(void);
    unsigned long m_0;
    unsigned long m_4;
};
struct S_v1 {
    unsigned long m_0;
};
struct S_v2 {
    char pad_0[0x4];
    unsigned long m_4;
};
extern "C" unsigned long gpEXAudio;
void SFXItem::Delete(void) {
    S_v1 *v1;
    S_v2 *v2;
    unsigned long v3;
    unsigned long v4;
    unsigned long v5;
    S_v6 *v6;
    unsigned long v7;
    v1 = (S_v1 *)m_4;
    v2 = (S_v2 *)m_0;
    if (v1) {
        v1->m_0 = (long)v2;
    } else {
        v3 = gpEXAudio;
        *(unsigned long *)(v3 + 0x10000 + -6912) = (long)v2;
    }
    if (v2) {
        v4 = m_4;
        v2->m_4 = v4;
    }
    v5 = gpEXAudio;
    v6 = (S_v6 *)(v5 + 0x10000);
    v7 = *(unsigned long *)((char *)v6 + -6908);
    m_4 = 0;
    m_0 = v7;
    *(unsigned long *)((char *)v6 + -6908) = (long)this;
}
