// @match DelRuntimeTexture__13EXBaseDisplayP9EXTexture
// 0x801D2618, 100 bytes: EXBaseDisplay::DelRuntimeTexture(EXTexture *)
struct EXBaseDisplay;
struct EXTexture;
struct EXTextureArray;
struct EXBaseDisplay {
    void DelRuntimeTexture(EXTexture *);
    char pad_0[0x44];
    EXTextureArray *m_44;
    char pad_48[0x8];
    unsigned long m_50;
};
struct EXTexture_base {
    char pad_0[0x28];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void DestroyRuntimeTexture(void);
};
struct EXTexture : EXTexture_base {
};
struct EXTextureArray {
    long FindTextureIndex(EXTexture *) const;
    void DeleteTexture(unsigned long);
};
void EXBaseDisplay::DelRuntimeTexture(EXTexture *a1) {
    long v1;
    v1 = m_44->FindTextureIndex(a1);
    a1->DestroyRuntimeTexture();
    m_44->DeleteTexture(v1);
    m_50 += -1;
}
