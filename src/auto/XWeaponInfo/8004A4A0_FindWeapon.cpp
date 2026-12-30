// @match FindWeapon__11XWeaponInfoUl
// 0x8004A4A0, 92 bytes: XWeaponInfo::FindWeapon(unsigned long)
struct S_a5;
struct S_g_386CA0;
struct S_i0;
struct XWeaponInfo;
struct S_a5 {
    long m_0[6];
};
struct S_g_386CA0 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_i0 {
    unsigned long m_0;
    char pad_4[0x14];
};
struct XWeaponInfo {
    static unsigned long FindWeapon(unsigned long);
    static S_g_386CA0 m_gWeaponInfo;
};
unsigned long XWeaponInfo::FindWeapon(unsigned long a1) {
    long v1;
    if (a1 != -1) {
        v1 = 0;
        while (v1 < (long)XWeaponInfo::m_gWeaponInfo.m_8) {
            if (((S_i0 *)XWeaponInfo::m_gWeaponInfo.m_C)[v1].m_0 == a1) {
                return (unsigned long)&((S_a5 *)XWeaponInfo::m_gWeaponInfo.m_C)[v1];
            }
            v1 = v1 + 1;
        }
    }
    return 0;
}
