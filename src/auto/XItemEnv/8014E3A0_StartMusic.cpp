// @match StartMusic__8XItemEnvUlUlll
// 0x8014E3A0, 40 bytes: XItemEnv::StartMusic(unsigned long, unsigned long, long, long)
struct XItemEnv;
struct XMusic;
struct XItemEnv {
    void StartMusic(unsigned long, unsigned long, long, long);
};
struct XMusic {
    void StartMusic(unsigned long, unsigned long, long, long);
};
extern "C" char gMusic[];
void XItemEnv::StartMusic(unsigned long a1, unsigned long a2, long a3, long a4) {
    ((XMusic *)gMusic)->StartMusic(a1, a2, a3, a4);
}
