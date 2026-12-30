// @match CreateEffect__23XItemHandler_ScriptBaseUlUlP14EXRuntimeClassG8EXVectorT4
// 0x8016CD98, 280 bytes: XItemHandler_ScriptBase::CreateEffect(unsigned long, unsigned long, EXRuntimeClass *, EXVector, EXVector)
struct EXGeoFile;
struct EXItem;
struct EXItemEnv;
struct EXMapOn;
struct EXRuntimeClass;
struct EXVector;
struct S_v2;
struct S_v3;
struct XGeoFilesManager;
struct XItem;
struct XItemHandler_ScriptBase;
struct XTrigger;
template <class T> inline T *Obj(T *p) { return p; }
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXItem {
    char pad_0[0x82];
    unsigned char m_82;
    char pad_83[0x4D];
    float m_D0;
    char pad_D4[0xC];
    float m_E0;
    char pad_E4[0x78];
    short m_15C;
};
struct EXItemEnv {
    long AddItem(EXItem *, unsigned long);
    EXMapOn GetMapOn(EXVector &) const;
    long m_0[4];
};
struct EXMapOn {
    unsigned short m_0;
};
struct S_v2 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v3 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XGeoFilesManager {
    long GetFile(unsigned long, unsigned long);
    long m_0[4];
};
struct XItem {
    static long CreateItem(EXGeoFile *, unsigned long, EXRuntimeClass *, signed char, XTrigger *);
};
struct XItemHandler_ScriptBase {
    static EXItem *CreateEffect(unsigned long, unsigned long, EXRuntimeClass *, EXVector, EXVector);
};
extern "C" XGeoFilesManager gGeoFileManager;
extern "C" EXItemEnv gTheItemEnv;
EXItem *XItemHandler_ScriptBase::CreateEffect(unsigned long a1, unsigned long a2, EXRuntimeClass *a3, EXVector a4, EXVector a5) {
    EXVector l8;
    EXItem *v1;
    float v4;
    float v5;
    float v6;
    v1 = (EXItem *)XItem::CreateItem((EXGeoFile *)gGeoFileManager.GetFile(a1, 0), a2, a3, 0, 0);
    if (v1) {
        Obj(&gTheItemEnv)->AddItem(v1, 0);
        *(EXVector *)((char *)v1 + 208) = a4;
        v1->m_82 = 0;
        v4 = a5.m_C;
        v5 = a5.m_4;
        v6 = a5.m_8;
        l8 = a5;
        *(EXVector *)((char *)v1 + 224) = EXVector(l8.m_0, v5, v6, v4);
        v1->m_82 = 0;
        EXMapOn l40 = Obj(&gTheItemEnv)->GetMapOn(a4);
        v1->m_15C = l40.m_0;
    }
    return v1;
}
