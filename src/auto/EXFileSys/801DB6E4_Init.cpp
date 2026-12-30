// @match Init__9EXFileSysP9EXFileSys
// 0x801DB6E4, 12 bytes: EXFileSys::Init(EXFileSys *)
struct EXFileSys;
struct EXFileSys {
    static long Init(EXFileSys *);
    static EXFileSys *m_pFileSys;
};
long EXFileSys::Init(EXFileSys *a1) {
    EXFileSys::m_pFileSys = a1;
    return 1;
}
