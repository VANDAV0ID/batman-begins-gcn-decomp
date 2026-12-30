// @match __21XItemHandler_CutScene
// 0x80167B50, 132 bytes: XItemHandler_CutScene::XItemHandler_CutScene(void)
struct XHelpInterface;
struct XItemHandler_BaseScript;
struct XItemHandler_CutScene;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct XHelpInterface {
    XHelpInterface(void);
    long m_0[8];
};
struct XItemHandler_BaseScript {
    XItemHandler_BaseScript(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_CutScene : XItemHandler_BaseScript {
    XItemHandler_CutScene(void);
    virtual void vf_00C(void);
    char pad_8[0x52C];
    XHelpInterface *m_534;
    unsigned char m_538;
    unsigned char m_539;
    char pad_53A[0x2];
    unsigned long m_53C;
    unsigned char m_540;
    char pad_541[0x7];
    unsigned long m_548;
    unsigned char m_54C;
    char pad_54D[0x3];
    float m_550;
    unsigned long m_554;
    unsigned char m_558;
};
XItemHandler_CutScene::XItemHandler_CutScene(void) {
    m_548 = 0;
    m_539 = 0;
    m_540 = 0;
    m_53C = -1;
    m_534 = new XHelpInterface;
    m_538 = 0;
    m_54C = 0;
    m_554 = -1;
    m_550 = 0.0f;
    m_558 = 0;
}
