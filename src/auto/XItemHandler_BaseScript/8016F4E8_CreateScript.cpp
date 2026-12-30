// @match CreateScript__23XItemHandler_BaseScriptP5XItemUlUl
// 0x8016F4E8, 180 bytes: XItemHandler_BaseScript::CreateScript(XItem *, unsigned long, unsigned long)
struct EXGeoFile;
struct EXItem;
struct EXItemEnv;
struct EXMapOn;
struct EXRuntimeClass;
struct EXVector;
struct S_v2;
struct S_v3;
struct XItem;
struct XItemHandler_BaseScript;
struct XTrigger;
template <class T> inline T *Obj(T *p) { return p; }
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct EXItem {
    char pad_0[0x82];
    unsigned char m_82;
    char pad_83[0x4D];
    float m_D0;
    char pad_D4[0x88];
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
struct XItem {
    static long CreateItem(EXGeoFile *, unsigned long, EXRuntimeClass *, signed char, XTrigger *);
    char pad_0[0xD0];
    float m_D0;
};
struct XItemHandler_BaseScript {
    static void CreateScript(XItem *, unsigned long, unsigned long);
    static char classXItemHandler_BaseScript[];
};
extern "C" EXItemEnv gTheItemEnv;
void XItemHandler_BaseScript::CreateScript(XItem *a1, unsigned long a2, unsigned long a3) {
    EXItem *v1;
    S_v2 *v2;
    v1 = (EXItem *)XItem::CreateItem((EXGeoFile *)EXGeoFile::GetGeoFile(a3), a2, (EXRuntimeClass *)XItemHandler_BaseScript::classXItemHandler_BaseScript, 1, 0);
    if (v1 == 0) {
        return;
    }
    Obj(&gTheItemEnv)->AddItem(v1, 0);
    v2 = (S_v2 *)((char *)a1 + 208);
    *(EXVector *)((char *)v1 + 208) = *(EXVector *)((char *)a1 + 208);
    v1->m_82 = 0;
    EXMapOn l8 = Obj(&gTheItemEnv)->GetMapOn(*(EXVector *)v2);
    v1->m_15C = l8.m_0;
}
