// @match LoadSubFiles_Stage1__22XItemAnimator_CutSceneP8XTriggerScP16XFileSectionListP22XItemAnimator_CutScene
// 0x80165CAC, 148 bytes: XItemAnimator_CutScene::LoadSubFiles_Stage1(XTrigger *, signed char, XFileSectionList *, XItemAnimator_CutScene *)
struct EXGeoFile;
struct EXGeoHeader;
struct EXHashCodeFile;
struct S_v3;
struct XFileSectionList;
struct XItemAnimator_CutScene;
struct XTrigger;
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct EXHashCodeFile {
    static void Debug_HashCodeName(unsigned long);
};
struct S_v3 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct XFileSectionList {
    void AddObject(EXGeoHeader *, unsigned long, signed char);
};
struct XItemAnimator_CutScene {
    long LoadSubFiles_Stage1(XTrigger *, signed char, XFileSectionList *, XItemAnimator_CutScene *);
    char pad_0[0x60];
    unsigned long m_60;
    char pad_64[0xC];
    unsigned long m_70;
    unsigned long m_74;
};
long XItemAnimator_CutScene::LoadSubFiles_Stage1(XTrigger *a1, signed char a2, XFileSectionList *a3, XItemAnimator_CutScene *a4) {
    long v1;
    unsigned long v2;
    S_v3 *v3;
    EXGeoHeader *v4;
    v1 = 1;
    if ((m_60 & 0x2000000) == 0) {
        v1 = 0;
    }
    if (v1) {
        v2 = m_70;
        v3 = (S_v3 *)EXGeoFile::GetGeoFile(v2);
        if (v3) {
            v4 = (EXGeoHeader *)v3->m_20;
            if (v4) {
                goto L6;
            }
        }
        EXHashCodeFile::Debug_HashCodeName(m_74);
        EXHashCodeFile::Debug_HashCodeName(v2);
        return 0;
L6:;
        ((XFileSectionList *)a2)->AddObject(v4, m_74, 0);
    }
    return 1;
}
