// @match CameraRestore__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013CA44, 80 bytes: XGameSideInstructions::CameraRestore(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct XCameraSnapshot;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XItemHandler_Camera;
struct EXFinalCompile {
    unsigned char m_0;
};
struct XGameScriptMain {
    char pad_0[0x12C];
    XItemHandler_Camera *m_12C;
};
struct XGameSideInstructions {
    unsigned char CameraRestore(EXFinalCompile *, XGameScriptMain *);
};
struct XItemHandler_Camera {
    void RestoreSnapShot(XCameraSnapshot *);
    void ClearSnapshot(XCameraSnapshot *);
};
unsigned char XGameSideInstructions::CameraRestore(EXFinalCompile *a1, XGameScriptMain *a2) {
    XItemHandler_Camera *v1;
    v1 = (XItemHandler_Camera *)a2->m_12C;
    if (v1) {
        v1->RestoreSnapShot(0);
        a2->m_12C->ClearSnapshot(0);
    }
    return a1->m_0;
}
