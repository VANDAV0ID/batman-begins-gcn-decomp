// @match Initialise__19EXItemAnimator_AnimP9EXGeoFileUl
// 0x8020FE80, 200 bytes: EXItemAnimator_Anim::Initialise(EXGeoFile *, unsigned long)
struct EXGeoFile;
struct EXGeoRefObject;
struct EXItemAnimator_Anim;
struct S_v1;
struct S_v6;
struct EXGeoFile {
    char pad_0[0x20];
    unsigned long m_20;
};
struct EXGeoRefObject {
    EXGeoFile *m_0;
    unsigned long m_4;
};
struct EXItemAnimator_Anim {
    long Initialise(EXGeoFile *, unsigned long);
    long Initialise(EXGeoRefObject &, EXGeoRefObject &);
};
struct S_v1 {
    char pad_0[0x5C];
    unsigned long m_5C;
};
struct S_v6 {
    char pad_0[0xC];
    unsigned long m_C;
};
long EXGeoCommonArray_FindIndex(unsigned long, void *, unsigned long);
long EXItemAnimator_Anim::Initialise(EXGeoFile *a1, unsigned long a2) {
    EXGeoRefObject l8;
    EXGeoRefObject l16;
    S_v1 *v1;
    long v2;
    unsigned long v3;
    char *v4;
    long v5;
    S_v6 *v6;
    unsigned long v7;
    if (a1) {
        v1 = (S_v1 *)a1->m_20;
    } else {
        v1 = 0;
    }
    if (v1 == 0) {
        return 0;
    }
    v2 = EXGeoCommonArray_FindIndex(a2, (void *)((char *)v1 + 88), 32);
    if (v2 >= 0) {
        v3 = v1->m_5C;
        v4 = (char *)v1 + 92;
        v5 = 0;
        if (v3) {
            v5 = (long)(v4 + v3);
        }
        v6 = (S_v6 *)(v5 + (v2 << 5));
    } else {
        v6 = 0;
    }
    if (v6) {
        v7 = v6->m_C;
    } else {
        v7 = 0;
    }
    if (v7 == 0) {
        return 0;
    }
    l8.m_0 = a1;
    l8.m_4 = a2;
    l16.m_0 = a1;
    l16.m_4 = a2;
    return Initialise(l8, l16);
    return 0;
}
