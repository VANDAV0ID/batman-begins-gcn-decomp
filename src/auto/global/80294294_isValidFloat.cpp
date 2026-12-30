// @match isValidFloat__FfSc
// 0x80294294, 144 bytes: isValidFloat(float, signed char)
struct S_l8;
struct S_l8 {
    float m_0;
    char pad_4[0x4];
};
long isValidFloat(float a1, signed char a2) {
    unsigned long v1;
    v1 = *(unsigned long *)(char *)&a1;
    if ((v1 & 0x7FFF0000) <= 0x7F7FFFFF && v1 != 0x5A5A5A5A) {
        if (v1 <= 0x5A5A5A5A) {
            if (v1 == 0x51515151 || v1 == 0x55555555) {
                goto L8;
            }
            goto L9;
        }
        if (v1 != 0x5F5F5F5F && v1 != 0xF5F5F5F5) {
            goto L9;
        }
    }
L8:;
    return 0;
L9:;
    return 1;
}
