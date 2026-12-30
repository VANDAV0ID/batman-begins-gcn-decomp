// @match CameraStore__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013CA04, 64 bytes: XGameSideInstructions::CameraStore(EXFinalCompile *, XGameScriptMain *)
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
    unsigned long m_12C;
};
struct XGameSideInstructions {
    unsigned char CameraStore(EXFinalCompile *, XGameScriptMain *);
};
struct XItemHandler_Camera {
    void TakeSnapShot(XCameraSnapshot *);
};
unsigned char XGameSideInstructions::CameraStore(EXFinalCompile *a1, XGameScriptMain *a2) {
    XItemHandler_Camera *v1;
    v1 = (XItemHandler_Camera *)a2->m_12C;
    if (v1) {
        v1->TakeSnapShot(0);
    }
    return a1->m_0;
}
