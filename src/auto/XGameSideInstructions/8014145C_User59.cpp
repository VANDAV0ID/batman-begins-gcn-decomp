// @match User59__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8014145C, 68 bytes: XGameSideInstructions::User59(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct S_gpCameraItem;
struct XGameScriptMain;
struct XGameSideInstructions;
struct XItemHandler_Camera;
struct EXFinalCompile {
    unsigned char m_0;
};
struct S_gpCameraItem {
    char pad_0[0x14C];
    XItemHandler_Camera *m_14C;
};
struct XGameSideInstructions {
    unsigned char User59(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct XItemHandler_Camera {
    void SetHandyCam(unsigned long, unsigned long);
};
extern "C" S_gpCameraItem *gpCameraItem;
unsigned char XGameSideInstructions::User59(EXFinalCompile *a1, XGameScriptMain *a2) {
    gpCameraItem->m_14C->SetHandyCam(m_8, m_C);
    return a1->m_0;
}
