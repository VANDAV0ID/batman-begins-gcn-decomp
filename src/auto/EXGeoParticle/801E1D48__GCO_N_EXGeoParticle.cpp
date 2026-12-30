// @match _GCO_N_EXGeoParticle__13EXGeoParticlePv
// 0x801E1D48, 16 bytes: EXGeoParticle::_GCO_N_EXGeoParticle(void *)
struct EXGeoParticle;
inline void *operator new(unsigned int, void *p) { return p; }
struct EXGeoParticle {
    EXGeoParticle(void) {}
    static void _GCO_N_EXGeoParticle(void *);
    virtual void vf_008(void);
};
void EXGeoParticle::_GCO_N_EXGeoParticle(void *a1) {
    new ((void *)(char *)a1) EXGeoParticle;
}
