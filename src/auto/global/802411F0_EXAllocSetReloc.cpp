// @match EXAllocSetReloc__FPvSc
// 0x802411F0, 44 bytes: EXAllocSetReloc(void *, signed char)
struct S_v1;
struct S_v1 {
    char pad_0[0x8];
    unsigned long m_8;
};
void EXAllocSetReloc(void *a1, signed char a2) {
    S_v1 *v1;
    v1 = (S_v1 *)((char *)a1 + -32);
    if (a2) {
        v1->m_8 |= 2;
        return;
    }
    v1->m_8 &= -3;
}
