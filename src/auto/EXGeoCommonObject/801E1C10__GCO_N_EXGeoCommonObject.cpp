// @match _GCO_N_EXGeoCommonObject__17EXGeoCommonObjectPv
// 0x801E1C10, 16 bytes: EXGeoCommonObject::_GCO_N_EXGeoCommonObject(void *)
struct EXGeoCommonObject;
inline void *operator new(unsigned int, void *p) { return p; }
struct EXGeoCommonObject {
    EXGeoCommonObject(void) {}
    static void _GCO_N_EXGeoCommonObject(void *);
    virtual void vf_008(void);
};
void EXGeoCommonObject::_GCO_N_EXGeoCommonObject(void *a1) {
    new ((void *)(char *)a1) EXGeoCommonObject;
}
