// @match _GCO_N_EXGeoMap__8EXGeoMapPv
// 0x801E1C70, 68 bytes: EXGeoMap::_GCO_N_EXGeoMap(void *)
struct EXGeoMap;
inline void *operator new(unsigned int, void *p) { return p; }
struct EXGeoMap {
    EXGeoMap(void) {}
    static void _GCO_N_EXGeoMap(void *);
    virtual void vf_008(void);
};
void EXGeoMap::_GCO_N_EXGeoMap(void *a1) {
    long v1;
    long v2;
    long v3;
    long v4;
    v1 = 1;
    new ((void *)(char *)a1) EXGeoMap;
    do {
    } while (v1--);
    v2 = 0;
    do {
        v3 = v2 + -1;
        v4 = 1;
        do {
        } while (v4--);
        v2 = v3;
    } while (v2 != -1);
}
