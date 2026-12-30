// @match RemoveSkin__21EXItemRender_SkinInfo
// 0x80234A00, 72 bytes: EXItemRender_SkinInfo::RemoveSkin(void)
struct EXGDiDataArray;
struct EXItemRender_SkinInfo;
struct EXGDiDataArray {
    void RemoveAll(void);
};
struct EXItemRender_SkinInfo {
    void RemoveSkin(void);
    char pad_0[0x48];
    unsigned long m_48;
};
void EXFree(void *);
void EXItemRender_SkinInfo::RemoveSkin(void) {
    unsigned long v1;
    v1 = m_48;
    if (v1) {
        EXFree((void *)v1);
        m_48 = 0;
    }
    ((EXGDiDataArray *)((char *)this + 32))->RemoveAll();
}
