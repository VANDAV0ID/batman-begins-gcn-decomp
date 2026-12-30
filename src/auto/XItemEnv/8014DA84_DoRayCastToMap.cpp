// @match DoRayCastToMap__8XItemEnvR13EXRayCastTempUl
// 0x8014DA84, 32 bytes: XItemEnv::DoRayCastToMap(EXRayCastTemp &, unsigned long)
struct EXItemEnv;
struct EXRayCastTemp;
struct XItemEnv;
struct EXItemEnv {
    void DoRayCastToMap(EXRayCastTemp &, unsigned long) const;
};
struct XItemEnv {
    void DoRayCastToMap(EXRayCastTemp &, unsigned long);
};
void XItemEnv::DoRayCastToMap(EXRayCastTemp &a1, unsigned long a2) {
    ((EXItemEnv *)this)->DoRayCastToMap(a1, a2);
}
