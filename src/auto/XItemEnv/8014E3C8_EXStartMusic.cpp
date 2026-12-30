// @match EXStartMusic__8XItemEnvUlUlll
// 0x8014E3C8, 32 bytes: XItemEnv::EXStartMusic(unsigned long, unsigned long, long, long)
struct EXItemEnv;
struct XItemEnv;
struct EXItemEnv {
    void StartMusic(unsigned long, unsigned long, long, long);
};
struct XItemEnv {
    void EXStartMusic(unsigned long, unsigned long, long, long);
};
void XItemEnv::EXStartMusic(unsigned long a1, unsigned long a2, long a3, long a4) {
    ((EXItemEnv *)this)->StartMusic(a1, a2, a3, a4);
}
