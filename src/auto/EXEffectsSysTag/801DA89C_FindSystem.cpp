// @match FindSystem__C15EXEffectsSysTagP14EXRuntimeClass
// 0x801DA89C, 128 bytes: EXEffectsSysTag::FindSystem(EXRuntimeClass *) const
struct EXEffectsSysTag;
struct EXRuntimeClass;
struct S_v1;
struct S_v2;
struct EXEffectsSysTag {
    S_v1 *FindSystem(EXRuntimeClass *) const;
    unsigned long m_0;
};
struct S_v1_base {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x4C];
    virtual long vf_008(void);
};
struct S_v1 : S_v1_base {
};
struct S_v2 {
    unsigned long m_0;
};
S_v1 *EXEffectsSysTag::FindSystem(EXRuntimeClass *a1) const {
    S_v1 *v1;
    S_v2 *v2;
    long v3;
    v1 = (S_v1 *)m_0;
    while (v1) {
        v2 = (S_v2 *)v1->vf_008();
        do {
            if ((char *)v2 == (char *)a1) {
                v3 = 1;
                goto L6;
            }
            v2 = (S_v2 *)v2->m_0;
        } while (v2);
        v3 = 0;
L6:;
        if (v3) {
            break;
        }
        v1 = (S_v1 *)v1->m_4;
    }
    return v1;
}
