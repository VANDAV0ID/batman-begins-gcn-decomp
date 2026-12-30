// @match DisableAllControlSounds__9XCtrlBaseSc
// 0x80082078, 8 bytes: XCtrlBase::DisableAllControlSounds(signed char)
struct XCtrlBase;
struct XCtrlBase {
    static void DisableAllControlSounds(signed char);
    static unsigned char m_bDisableSounds;
};
void XCtrlBase::DisableAllControlSounds(signed char a1) {
    XCtrlBase::m_bDisableSounds = a1;
}
