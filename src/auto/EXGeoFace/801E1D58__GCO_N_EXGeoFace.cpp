// @match _GCO_N_EXGeoFace__9EXGeoFacePv
// 0x801E1D58, 16 bytes: EXGeoFace::_GCO_N_EXGeoFace(void *)
struct EXGeoFace;
inline void *operator new(unsigned int, void *p) { return p; }
struct EXGeoFace {
    EXGeoFace(void) {}
    static void _GCO_N_EXGeoFace(void *);
    virtual void vf_008(void);
};
void EXGeoFace::_GCO_N_EXGeoFace(void *a1) {
    new ((void *)(char *)a1) EXGeoFace;
}
