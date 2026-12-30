// @match QueueIt__9XFileInfoSc
// 0x8015EA38, 172 bytes: XFileInfo::QueueIt(signed char)
struct EXGeoFile;
struct S_v2;
struct XFileInfo;
struct EXGeoFile {
    static long LoadGeoFile(unsigned long, signed char, unsigned long);
    static long GetGeoFile(unsigned long);
};
struct S_v2 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct XFileInfo {
    void QueueIt(signed char);
    char pad_0[0xC];
    unsigned long m_C;
    unsigned long m_10;
    char pad_14[0x4];
    unsigned long m_18;
};
void XFileInfo::QueueIt(signed char a1) {
    unsigned long v1;
    S_v2 *v2;
    v1 = m_C;
    switch ((long)v1) {
        return;
    default:
        return;
    case 0:
        EXGeoFile::LoadGeoFile(m_10, 1, 0);
        m_C = 1;
        if (a1 == 0) {
            return;
        }
        break;
    case 1:
        v2 = (S_v2 *)EXGeoFile::GetGeoFile(m_10);
        if (v2 != 0 && v2->m_20 != 0) {
            m_C = 2;
        }
    case 2:
        if (a1 == 0) {
            return;
        }
    }
    m_18 |= 16;
}
