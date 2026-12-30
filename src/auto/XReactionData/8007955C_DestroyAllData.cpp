// @match DestroyAllData__13XReactionData
// 0x8007955C, 132 bytes: XReactionData::DestroyAllData(void)
struct S_v1;
struct S_v2;
struct XReactionData;
struct S_v2_base {
    char pad_0[0xC];
    virtual void vf_008(long);
};
struct S_v2 : S_v2_base {
};
struct XReactionData {
    static void DestroyAllData(void);
    static unsigned long m_pData;
    static unsigned long m_Count;
};
void EXFree(void *);
void XReactionData::DestroyAllData(void) {
    S_v1 *v1;
    S_v2 *v2;
    v1 = (S_v1 *)XReactionData::m_pData;
    if (v1) {
        v2 = (S_v2 *)((char *)v1 + (*(unsigned long *)((char *)v1 + -8) << 4));
        while ((long)XReactionData::m_pData != (long)v2) {
            v2 = (S_v2 *)((char *)v2 + -16);
            v2->vf_008(0);
        }
        EXFree((void *)(XReactionData::m_pData + -8));
    }
    XReactionData::m_pData = 0;
    XReactionData::m_Count = 0;
}
