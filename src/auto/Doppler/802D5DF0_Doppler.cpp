// @match __7Doppler
// 0x802D5DF0, 56 bytes: Doppler::Doppler(void)
struct Doppler;
struct Doppler {
    Doppler(void);
    void Reset(long, long);
};
Doppler::Doppler(void) {
    Reset(0, 0);
}
