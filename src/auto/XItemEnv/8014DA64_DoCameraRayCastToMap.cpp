// @match DoCameraRayCastToMap__8XItemEnvR13EXRayCastTempUl
// 0x8014DA64, 32 bytes: XItemEnv::DoCameraRayCastToMap(EXRayCastTemp &, unsigned long)
struct EXItemEnv;
struct EXRayCastTemp;
struct XItemEnv;
struct EXItemEnv {
    void DoRayCastToMap(EXRayCastTemp &, unsigned long) const;
};
struct XItemEnv {
    void DoCameraRayCastToMap(EXRayCastTemp &, unsigned long);
};
void XItemEnv::DoCameraRayCastToMap(EXRayCastTemp &a1, unsigned long a2) {
    ((EXItemEnv *)this)->DoRayCastToMap(a1, a2);
}
