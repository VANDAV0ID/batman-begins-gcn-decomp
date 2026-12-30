// @match CreateItem__5XItemP9EXGeoFileUlP14EXRuntimeClassScP8XTrigger
// 0x8014EF88, 400 bytes: XItem::CreateItem(EXGeoFile *, unsigned long, EXRuntimeClass *, signed char, XTrigger *)
struct EXBaseTrigger;
struct EXGeoComplexRefObject;
struct EXGeoFile;
struct EXItem;
struct EXItemHandler;
struct EXRuntimeClass;
struct EXVector;
struct S_l8;
struct S_v1;
struct S_v10;
struct S_v6;
struct XItem;
struct XTrigger;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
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
struct EXGeoComplexRefObject {
    void SetGeoFile(EXGeoFile *);
    void SetHashRef(unsigned long);
};
struct EXGeoFile {
    char pad_0[0x20];
    unsigned long m_20;
};
struct EXItem {
    long SetTrigger(EXBaseTrigger *);
    void SetItemHandler(EXItemHandler *);
};
struct EXItemHandler_base {
    char pad_0[0x4];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void Initialise(void);
};
struct EXItemHandler : EXItemHandler_base {
};
struct EXRuntimeClass {
    char pad_0[0xC];
    unsigned long m_C;
};
struct S_l8 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v1 {
    char pad_0[0x6C];
    unsigned long m_6C;
};
struct S_v10 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v6 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct XItem {
    static EXItem *CreateItem(EXGeoFile *, unsigned long, EXRuntimeClass *, signed char, XTrigger *);
    XItem(void);
    long CreateReactionSystem(void);
    char pad_0[0x82];
    unsigned char m_82;
    char pad_83[0x4D];
    float m_D0;
    char pad_D4[0xB4];
};
long EXGeoCommonArray_FindIndex(unsigned long, void *, unsigned long);
EXItem *XItem::CreateItem(EXGeoFile *a1, unsigned long a2, EXRuntimeClass *a3, signed char a4, XTrigger *a5) {
    S_v1 *v1;
    long v2;
    unsigned long v3;
    char *v4;
    long v5;
    S_v6 *v6;
    unsigned long v7;
    EXItem *v8;
    EXGeoComplexRefObject *v9;
    long v11;
    EXItemHandler *v12;
    if (a1 != 0 && a2 != 0) {
        v1 = (S_v1 *)a1->m_20;
        if (v1 != 0 && (a2 & 0x7F000000) == 0x4000000) {
            v2 = EXGeoCommonArray_FindIndex(a2, (void *)((char *)v1 + 104), 16);
            if (v2 >= 0) {
                v3 = v1->m_6C;
                v4 = (char *)v1 + 108;
                v5 = 0;
                if (v3) {
                    v5 = (long)(v4 + v3);
                }
                v6 = (S_v6 *)(v5 + (v2 << 4));
            } else {
                v6 = 0;
            }
            if (v6) {
                v7 = v6->m_C;
            } else {
                v7 = 0;
            }
            if (v7 == 0) {
                return 0;
            }
        }
    }
    v8 = (EXItem *)new XItem;
    if (v8 == 0) {
        return 0;
    }
    v9 = (EXGeoComplexRefObject *)((char *)v8 + 28);
    v9->SetGeoFile(a1);
    v9->SetHashRef(a2);
    EXVector l8(0.0f, 0.0f, 0.0f, 0.0f);
    (*(EXVector *)((char *)v8 + 208)).Set(l8.m_0, 0.0f, 0.0f, 0.0f);
    ((XItem *)v8)->m_82 = 0;
    v11 = v8->SetTrigger((EXBaseTrigger *)a5);
    if (a4) {
        v11 = ((XItem *)v8)->CreateReactionSystem();
    }
    if (a3) {
        v12 = (EXItemHandler *)((long (*)(long))a3->m_C)(v11);
        if (v12 == 0) {
            return v8;
        }
        v8->SetItemHandler(v12);
        v12->Initialise();
    }
    return v8;
}
