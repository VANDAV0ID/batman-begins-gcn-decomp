// @match Randf__11EXRandClass
// 0x80274D4C, 84 bytes: EXRandClass::Randf(void)
struct EXRandClass;
struct EXRandClass {
    float Randf(void);
    long Rand32(void);
};
float EXRandClass::Randf(void) {
    return (float)(double)(long)((unsigned long)Rand32() >> 1) * 4.656613e-10f;
}
