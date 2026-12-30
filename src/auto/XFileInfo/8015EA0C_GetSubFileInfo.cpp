// @match GetSubFileInfo__9XFileInfoUl
// 0x8015EA0C, 44 bytes: XFileInfo::GetSubFileInfo(unsigned long)
struct S_v1;
struct XFileInfo;
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x8];
    unsigned long m_10;
};
struct XFileInfo {
    S_v1 *GetSubFileInfo(unsigned long);
    char pad_0[0x20];
    unsigned long m_20;
};
S_v1 *XFileInfo::GetSubFileInfo(unsigned long a1) {
    S_v1 *v1;
    v1 = (S_v1 *)m_20;
    if (v1) {
        do {
            if (v1->m_10 == a1) {
                return v1;
            }
            v1 = (S_v1 *)v1->m_4;
        } while (v1);
    }
    return 0;
}
