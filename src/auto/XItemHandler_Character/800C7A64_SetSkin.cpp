// @match SetSkin__22XItemHandler_CharacterP9EXGeoFileUl
// 0x800C7A64, 260 bytes: XItemHandler_Character::SetSkin(EXGeoFile *, unsigned long)
struct EXGeoBaseRefObject;
struct EXGeoFile;
struct EXHashCodeFile;
struct EXItem;
struct EXItemAnimator_Anim;
struct EXItemRender_SkinAnim;
struct EXRuntimeClass;
struct S_XItemHandler_Character_3E0;
struct S_v2;
struct S_v3;
struct S_v8;
struct XItemHandler_Character;
struct EXGeoBaseRefObject {
    EXGeoFile *m_0;
    unsigned long m_4;
};
struct EXGeoFile {
    char pad_0[0x20];
    unsigned long m_20;
};
struct EXHashCodeFile {
    static long Debug_HashCodeName(unsigned long);
};
struct EXItem {
    long GetAnimator(EXRuntimeClass *) const;
};
struct EXItemAnimator_Anim {
    static char classEXItemAnimator_Anim[];
};
struct EXItemRender_SkinAnim {
    void SetSkinRefObject(EXGeoBaseRefObject &);
};
struct S_XItemHandler_Character_3E0 {
    EXItem *m_0;
};
struct S_v2 {
    char pad_0[0x110];
    EXItemRender_SkinAnim *m_110;
};
struct S_v3 {
    char pad_0[0x64];
    unsigned long m_64;
};
struct S_v8 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct XItemHandler_Character {
    long SetSkin(EXGeoFile *, unsigned long);
    char pad_0[0x3E0];
    S_XItemHandler_Character_3E0 *m_3E0;
};
long EXGeoCommonArray_FindIndex(unsigned long, void *, unsigned long);
long XItemHandler_Character::SetSkin(EXGeoFile *a1, unsigned long a2) {
    EXGeoBaseRefObject l8;
    unsigned long v1;
    S_v2 *v2;
    S_v3 *v3;
    long v4;
    unsigned long v5;
    char *v6;
    long v7;
    S_v8 *v8;
    unsigned long v9;
    v1 = a2;
    v2 = (S_v2 *)m_3E0->m_0->GetAnimator((EXRuntimeClass *)EXItemAnimator_Anim::classEXItemAnimator_Anim);
    if ((v1 == 0 || v1 == 0xD000000) || v1 == -1) {
        v1 = 0xD000001;
    }
    if (v2 != 0 && a1 != 0) {
        v3 = (S_v3 *)a1->m_20;
        if (v3) {
            v4 = EXGeoCommonArray_FindIndex(v1, (void *)((char *)v3 + 96), 36);
            if (v4 >= 0) {
                v5 = v3->m_64;
                v6 = (char *)v3 + 100;
                v7 = 0;
                if (v5) {
                    v7 = (long)(v6 + v5);
                }
                v8 = (S_v8 *)(v7 + v4 * 36);
            } else {
                v8 = 0;
            }
            if (v8) {
                v9 = v8->m_C;
            } else {
                v9 = 0;
            }
            if (v9) {
                l8.m_0 = a1;
                l8.m_4 = v1;
                v2->m_110->SetSkinRefObject(l8);
                return 1;
            }
            EXHashCodeFile::Debug_HashCodeName(v1);
        }
    }
    return 0;
}
