// @match StartMusicWithVolume__6XMusicUlUllll
// 0x80145294, 60 bytes: XMusic::StartMusicWithVolume(unsigned long, unsigned long, long, long, long)
struct XMusic;
struct XMusic {
    void StartMusicWithVolume(unsigned long, unsigned long, long, long, long);
    void StartMusic(unsigned long, unsigned long, long, long);
    void SetContextMusicVolume(unsigned long);
};
void XMusic::StartMusicWithVolume(unsigned long a1, unsigned long a2, long a3, long a4, long a5) {
    StartMusic(a1, a2, a3, a4);
    SetContextMusicVolume(a5);
}
