// @match AttachEffect__23XItemHandler_ScriptBaseUlUlP14EXItemAnimator
// 0x8016D374, 116 bytes: XItemHandler_ScriptBase::AttachEffect(unsigned long, unsigned long, EXItemAnimator *)
struct EXGeoFile;
struct EXItemAnimator;
struct XGeoFilesManager;
struct XItemHandler_ScriptBase;
struct EXItemAnimator {
    static long CreateFrom(EXGeoFile *, unsigned long);
    void AddAnimator(EXItemAnimator *);
};
struct XGeoFilesManager {
    long GetFile(unsigned long, unsigned long);
    long m_0[4];
};
struct XItemHandler_ScriptBase {
    static EXItemAnimator *AttachEffect(unsigned long, unsigned long, EXItemAnimator *);
};
extern "C" XGeoFilesManager gGeoFileManager;
EXItemAnimator *XItemHandler_ScriptBase::AttachEffect(unsigned long a1, unsigned long a2, EXItemAnimator *a3) {
    EXGeoFile *v1;
    EXItemAnimator *v2;
    v1 = (EXGeoFile *)gGeoFileManager.GetFile(a1, 0);
    if (v1) {
        v2 = (EXItemAnimator *)EXItemAnimator::CreateFrom(v1, a2);
        if (v2) {
            a3->AddAnimator(v2);
            return v2;
        }
    }
    return 0;
}
