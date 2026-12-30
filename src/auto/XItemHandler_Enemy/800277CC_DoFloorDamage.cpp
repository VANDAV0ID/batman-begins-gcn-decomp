// @match DoFloorDamage__18XItemHandler_Enemy
// 0x800277CC, 168 bytes: XItemHandler_Enemy::DoFloorDamage(void)
struct S_l12;
struct S_l8;
struct S_v1;
struct S_v3;
struct XItemHandler_Enemy;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
template <class T> inline const T &Max(const T &a, const T &b) { if (a >= b) return a; return b; }
struct S_l12 {
    unsigned long m_0;
};
struct S_l8 {
    unsigned long m_0;
};
struct S_v1 {
    char pad_0[0x14];
    unsigned long m_14;
    char pad_18[0x5];
    unsigned char m_1D;
};
struct S_v3 {
    char pad_0[0x8];
    signed char m_8;
};
struct XItemHandler_Enemy {
    long DoFloorDamage(void);
    char pad_0[0x3E4];
    unsigned long m_3E4;
    char pad_3E8[0x58];
    unsigned long m_440;
};
long XItemHandler_Enemy::DoFloorDamage(void) {
    S_l8 l8;
    S_l12 l12;
    S_v1 *v1;
    unsigned long v2;
    S_v3 *v3;
    unsigned char v6;
    v1 = (S_v1 *)m_3E4;
    if (v1) {
        v2 = v1->m_14;
        if (v2 != 0 || v1->m_1D != 0) {
            v3 = (S_v3 *)((char *)this + 1088);
            if (IsSet(m_440, 4096) == 0) {
                if (v2) {
                    v3->m_8 = 0;
                    return 1;
                }
                v6 = v1->m_1D;
                if (v6) {
                    v3->m_8 = (unsigned char)Max<long>(v2, v3->m_8 - v6);
                    return 1;
                }
            }
        }
    }
    return 0;
}
