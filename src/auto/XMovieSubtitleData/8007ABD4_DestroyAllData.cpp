// @match DestroyAllData__18XMovieSubtitleData
// 0x8007ABD4, 132 bytes: XMovieSubtitleData::DestroyAllData(void)
struct S_v1;
struct S_v2;
struct XMovieSubtitleData;
struct S_v2_base {
    char pad_0[0x8];
    virtual void vf_008(long);
};
struct S_v2 : S_v2_base {
};
struct XMovieSubtitleData {
    static void DestroyAllData(void);
    static unsigned long m_pData;
    static unsigned long m_Count;
};
void EXFree(void *);
void XMovieSubtitleData::DestroyAllData(void) {
    S_v1 *v1;
    S_v2 *v2;
    v1 = (S_v1 *)XMovieSubtitleData::m_pData;
    if (v1) {
        v2 = (S_v2 *)((char *)v1 + *(unsigned long *)((char *)v1 + -8) * 12);
        while ((long)XMovieSubtitleData::m_pData != (long)v2) {
            v2 = (S_v2 *)((char *)v2 + -12);
            v2->vf_008(0);
        }
        EXFree((void *)(XMovieSubtitleData::m_pData + -8));
    }
    XMovieSubtitleData::m_pData = 0;
    XMovieSubtitleData::m_Count = 0;
}
