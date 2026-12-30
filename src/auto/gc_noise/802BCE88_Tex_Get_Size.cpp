// @match Tex_Get_Size__8gc_noise
// 0x802BCE88, 8 bytes: gc_noise::Tex_Get_Size(void)
struct gc_noise;
struct gc_noise {
    long Tex_Get_Size(void);
};
long gc_noise::Tex_Get_Size(void) {
    return 8192;
}
