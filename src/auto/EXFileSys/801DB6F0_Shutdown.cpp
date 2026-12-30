// @match Shutdown__9EXFileSys
// 0x801DB6F0, 56 bytes: EXFileSys::Shutdown(void)
struct EXFileSys;
struct EXFileSys {
    void Shutdown(void);
    static unsigned long m_pFileSys;
    ~EXFileSys(void);
};
void EXFileSys::Shutdown(void) {
    unsigned long v1;
    v1 = EXFileSys::m_pFileSys;
    if (v1 == 0) {
        return;
    }
    delete (EXFileSys *)v1;
    EXFileSys::m_pFileSys = 0;
}
