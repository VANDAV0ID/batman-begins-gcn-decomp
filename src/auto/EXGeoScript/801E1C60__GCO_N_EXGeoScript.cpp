// @match _GCO_N_EXGeoScript__11EXGeoScriptPv
// 0x801E1C60, 16 bytes: EXGeoScript::_GCO_N_EXGeoScript(void *)
struct EXGeoScript;
inline void *operator new(unsigned int, void *p) { return p; }
struct EXGeoScript {
    EXGeoScript(void) {}
    static void _GCO_N_EXGeoScript(void *);
    virtual void vf_008(void);
};
void EXGeoScript::_GCO_N_EXGeoScript(void *a1) {
    new ((void *)(char *)a1) EXGeoScript;
}
