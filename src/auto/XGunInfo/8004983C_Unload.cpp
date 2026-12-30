// @match Unload__8XGunInfo
// 0x8004983C, 44 bytes: XGunInfo::Unload(void)
struct XGunInfo;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XGunInfo, XGunInfo &> {
    void Empty(signed char);
};
struct XGunInfo {
    static void Unload(void);
    static char m_gGunInfo[];
};
void XGunInfo::Unload(void) {
    ((EXDataArray<XGunInfo, XGunInfo &> *)XGunInfo::m_gGunInfo)->Empty(1);
}
