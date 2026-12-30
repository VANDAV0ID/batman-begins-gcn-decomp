// @match _._21XItemHandler_CutScene
// 0x80167BD4, 112 bytes: XItemHandler_CutScene::~XItemHandler_CutScene(void)
struct XItemHandler_BaseScript;
struct XItemHandler_CutScene;
struct XMusic;
struct XMusic {
    void UnlockMusic(void);
    long m_0[4];
};
struct XItemHandler_BaseScript {
    ~XItemHandler_BaseScript(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_CutScene : XItemHandler_BaseScript {
    ~XItemHandler_CutScene(void);
    void Destroy(void);
    virtual void vf_00C(void);
    char pad_8[0x544];
    unsigned char m_54C;
    char pad_54D[0xB];
    unsigned char m_558;
};
extern "C" XMusic gMusic;
XItemHandler_CutScene::~XItemHandler_CutScene(void) {
    if (m_558 == 0) {
        gMusic.UnlockMusic();
    }
    if (m_54C == 0) {
        Destroy();
    }
}
