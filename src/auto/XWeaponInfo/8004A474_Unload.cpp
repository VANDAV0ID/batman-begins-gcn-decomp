// @match Unload__11XWeaponInfo
// 0x8004A474, 44 bytes: XWeaponInfo::Unload(void)
struct XWeaponInfo;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XWeaponInfo, XWeaponInfo &> {
    void Empty(signed char);
};
struct XWeaponInfo {
    static void Unload(void);
    static char m_gWeaponInfo[];
};
void XWeaponInfo::Unload(void) {
    ((EXDataArray<XWeaponInfo, XWeaponInfo &> *)XWeaponInfo::m_gWeaponInfo)->Empty(1);
}
