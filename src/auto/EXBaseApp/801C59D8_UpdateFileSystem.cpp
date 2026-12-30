// @match UpdateFileSystem__9EXBaseApp
// 0x801C59D8, 36 bytes: EXBaseApp::UpdateFileSystem(void)
struct EXBaseApp;
struct EXFileSys;
struct EXBaseApp {
    void UpdateFileSystem(void);
};
struct EXFileSys {
    static EXFileSys *m_pFileSys;
    void Update(void);
};
void EXBaseApp::UpdateFileSystem(void) {
    EXFileSys::m_pFileSys->Update();
}
