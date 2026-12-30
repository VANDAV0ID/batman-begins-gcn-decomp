// @match DoRelease__19XTrigger_TR_Preload
// 0x8018BA08, 136 bytes: XTrigger_TR_Preload::DoRelease(void)
struct S_i0;
struct S_o0_130;
enum XFileSectionItem { XFileSectionItem_0 };
struct XGeoFilesManager;
struct XTrigger_TR_Preload;
template <class T0, class T1> struct EXDataArray;
template <class T> inline T *Obj(T *p) { return p; }
template <class T> inline T &At(T *p, long i) { return p[i]; }
template <> struct EXDataArray<XFileSectionItem, XFileSectionItem> {
    void SetSize(int, int);
};
struct S_i0 {
    unsigned long m_0;
    unsigned long m_4;
    char pad_8[0x4];
};
struct S_o0_130 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct XGeoFilesManager {
    void ReleaseSubFile(unsigned long, unsigned long, unsigned long);
    long m_0[4];
};
struct XTrigger_TR_Preload {
    void DoRelease(void);
};
extern "C" XGeoFilesManager gGeoFileManager;
void XTrigger_TR_Preload::DoRelease(void) {
    long v1;
    unsigned long v3;
    v1 = 0;
    while (v1 < (long)Obj((S_o0_130 *)((char *)this + 304))->m_8) {
        v3 = Obj((S_o0_130 *)((char *)this + 304))->m_C;
        gGeoFileManager.ReleaseSubFile(At((S_i0 *)v3, v1).m_0, At((S_i0 *)v3, v1).m_4, 0);
        v1 = v1 + 1;
    }
    ((EXDataArray<XFileSectionItem, XFileSectionItem> *)((char *)this + 304))->SetSize(0, -1);
}
