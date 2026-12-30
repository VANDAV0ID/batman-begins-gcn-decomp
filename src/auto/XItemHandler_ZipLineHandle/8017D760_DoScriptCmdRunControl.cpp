// @match DoScriptCmdRunControl__26XItemHandler_ZipLineHandleP20GEOSCRIPT_RUNCONTROLP14EXItemAnimator
// 0x8017D760, 24 bytes: XItemHandler_ZipLineHandle::DoScriptCmdRunControl(GEOSCRIPT_RUNCONTROL *, EXItemAnimator *)
struct EXItemAnimator;
struct GEOSCRIPT_RUNCONTROL;
struct XItemHandler_ZipLineHandle;
struct XItemHandler_ZipLineHandle {
    long DoScriptCmdRunControl(GEOSCRIPT_RUNCONTROL *, EXItemAnimator *);
    char pad_0[0x548];
    unsigned char m_548;
};
long XItemHandler_ZipLineHandle::DoScriptCmdRunControl(GEOSCRIPT_RUNCONTROL *a1, EXItemAnimator *a2) {
    if (m_548) {
        return 5;
    }
    return 0;
}
