// @match _._12EXWidgetPage
// 0x802839D8, 256 bytes: EXWidgetPage::~EXWidgetPage(void)
struct EXWidget;
struct EXWidgetPage;
struct EXWidgetText;
struct EXWidgetWindow;
struct S_o0_4C;
struct S_v2;
struct S_v3;
struct S_v5;
template <class T0, class T1> struct EXDataArray;
template <class T> inline T *Obj(T *p) { return p; }
template <class T> inline T &At(T *p, long i) { return p[i]; }
inline void *operator new(unsigned int, void *p) { return p; }
template <> struct EXDataArray<void *, void *> {
    void SetSize(int, int);
};
struct EXWidgetText {
    EXWidgetText(void) {}
    char pad_0[0x48];
    virtual void vf_008(void);
};
struct EXWidgetWindow {
    EXWidgetWindow(void) {}
    char pad_0[0x48];
    virtual void vf_008(void);
};
struct S_o0_4C {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long *m_C;
};
struct S_v5_base {
    char pad_0[0x48];
    virtual void vf_008(void);
    virtual ~S_v5_base(void);
};
struct S_v5 : S_v5_base {
};
struct EXWidget {
    ~EXWidget(void);
    char pad_0[0x2C];
    unsigned long m_2C;
    char pad_30[0x18];
    virtual void vf_008(void);
};
struct EXWidgetPage : EXWidget {
    ~EXWidgetPage(void);
    virtual void vf_00C(void);
};
void EXFree(void *);
EXWidgetPage::~EXWidgetPage(void) {
    long v1;
    S_v2 *v2;
    S_v3 *v3;
    S_v5 *v5;
    if (m_2C) {
        ((void (*)(char *, long))m_2C)((char *)this, 6);
    }
    v1 = 0;
    v2 = (S_v2 *)((char *)this + 96);
    v3 = (S_v3 *)((char *)this + 452);
    while (v1 < (long)Obj((S_o0_4C *)((char *)this + 76))->m_8) {
        v5 = (S_v5 *)At(Obj((S_o0_4C *)((char *)this + 76))->m_C, v1);
        delete v5;
        v1 = v1 + 1;
    }
    ((EXDataArray<void *, void *> *)Obj((S_o0_4C *)((char *)this + 76)))->SetSize(0, -1);
    new ((void *)v2) EXWidgetWindow;
    new ((void *)v3) EXWidgetText;
    ((EXWidget *)v3)->~EXWidget();
    ((EXWidget *)v2)->~EXWidget();
    EXFree((void *)Obj((S_o0_4C *)((char *)this + 76))->m_C);
}
