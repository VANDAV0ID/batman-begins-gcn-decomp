// @match PostOnWaterCollision__15XDynamicCmdListP17SDynamicWaterInfo
// 0x800A89D4, 100 bytes: XDynamicCmdList::PostOnWaterCollision(SDynamicWaterInfo *)
struct SDynamicWaterInfo;
struct XDynamicCmdBase;
struct XDynamicCmdList;
struct XDynamicCmdBase {
    void BaseOnWaterCollision(SDynamicWaterInfo *);
};
struct XDynamicCmdList {
    void PostOnWaterCollision(SDynamicWaterInfo *);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
void XDynamicCmdList::PostOnWaterCollision(SDynamicWaterInfo *a1) {
    long v1;
    unsigned long v2;
    long v3;
    unsigned long v4;
    XDynamicCmdBase *v5;
    v1 = 0;
    v2 = m_8;
    if (v1 >= (long)v2) {
        return;
    }
    v3 = 0;
    do {
        v4 = m_C;
        v1 = v1 + 1;
        v5 = (XDynamicCmdBase *)*(unsigned long *)(v4 + v3);
        v3 = v3 + 4;
        v5->BaseOnWaterCollision(a1);
    } while (v1 < (long)m_8);
}
