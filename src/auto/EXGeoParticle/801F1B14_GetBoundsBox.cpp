// @match GetBoundsBox__13EXGeoParticle
// 0x801F1B14, 20 bytes: EXGeoParticle::GetBoundsBox(void)
struct EXGeoParticle;
struct EXGeoParticle {
    char *GetBoundsBox(void);
};
char *EXGeoParticle::GetBoundsBox(void) {
    if (((long)this & 15)) {
        for (;;) {
        }
    }
    return (char *)this + 16;
}
