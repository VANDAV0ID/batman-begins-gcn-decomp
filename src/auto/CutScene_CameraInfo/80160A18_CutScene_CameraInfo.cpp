// @match __19CutScene_CameraInfo
// 0x80160A18, 12 bytes: CutScene_CameraInfo::CutScene_CameraInfo(void)
struct CutScene_CameraInfo;
struct CutScene_CameraInfo {
    CutScene_CameraInfo(void);
    unsigned long m_0;
};
CutScene_CameraInfo::CutScene_CameraInfo(void) {
    m_0 = 0;
}
