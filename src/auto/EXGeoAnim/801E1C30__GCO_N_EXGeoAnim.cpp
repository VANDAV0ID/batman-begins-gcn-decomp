// @match _GCO_N_EXGeoAnim__9EXGeoAnimPv
// 0x801E1C30, 16 bytes: EXGeoAnim::_GCO_N_EXGeoAnim(void *)
struct EXGeoAnim;
inline void *operator new(unsigned int, void *p) { return p; }
struct EXGeoAnim {
    EXGeoAnim(void) {}
    static void _GCO_N_EXGeoAnim(void *);
    virtual void vf_008(void);
};
void EXGeoAnim::_GCO_N_EXGeoAnim(void *a1) {
    new ((void *)(char *)a1) EXGeoAnim;
}
