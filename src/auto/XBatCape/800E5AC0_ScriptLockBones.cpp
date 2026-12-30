// @match ScriptLockBones__8XBatCapeScScfUl
// 0x800E5AC0, 32 bytes: XBatCape::ScriptLockBones(signed char, signed char, float, unsigned long)
struct XBatCape;
struct XBatCape {
    void ScriptLockBones(signed char, signed char, float, unsigned long);
    void LockBones(signed char, signed char, float, unsigned long);
};
void XBatCape::ScriptLockBones(signed char a1, signed char a2, float a3, unsigned long a4) {
    LockBones(a1, a2, a3, a4);
}
