// @match _._13XHudScriptWnd
// 0x80099010, 436 bytes: XHudScriptWnd::~XHudScriptWnd(void)
struct EXBaseDisplay;
struct EXCamera;
struct EXDList;
struct EXDListItem;
struct EXGeoFile;
struct EXWnd;
struct S_v2;
struct S_v4;
struct XHudScriptWnd;
struct XHudScriptWndList;
template <class T0, class T1> struct EXDataArray;
struct S_e0_base { char p0[188]; virtual ~S_e0_base(void); };
struct S_e0 : S_e0_base { char p1[4352]; virtual ~S_e0(void); };
struct EXBaseDisplay {
    static EXBaseDisplay *m_pDisplay;
    void RemoveWnd(EXWnd *);
};
struct EXCamera {
    ~EXCamera(void);
    long m_0[1];
};
struct EXDList {
    long IsMember(EXDListItem *) const;
};
template <> struct EXDataArray<XHudScriptWnd *, XHudScriptWnd *> {
    void RemoveAt(int, int);
    long m_0[4];
};
struct EXGeoFile {
    static long DeLoadGeoFile(unsigned long, signed char);
};
struct S_v2 {
    unsigned long m_0;
};
struct S_v4_base {
    char pad_0[0xBC];
    virtual void vf_008(long);
};
struct S_v4 : S_v4_base {
};
struct XHudScriptWndList {
    long FindHudScriptWndIndex(XHudScriptWnd *, long &);
};
struct EXWnd {
    ~EXWnd(void);
    char pad_0[0x168];
    virtual void vf_008(void);
};
struct XHudScriptWnd : EXWnd {
    ~XHudScriptWnd(void);
    void UnSetBlurBackGroundEffect(void);
    void DeleteScript(void);
    virtual void vf_00C(void);
    char pad_16C[0x44];
    S_e0 m_1B0[8];
    char pad_8FB0[0x38];
    EXCamera m_8FE8;
    char pad_8FEC[0x6C];
    unsigned long m_9058;
    char pad_905C[0x20];
    unsigned long m_907C;
    char pad_9080[0xC];
    unsigned long m_908C;
    char pad_9090[0xC];
    unsigned long m_909C;
};
extern "C" EXDataArray<XHudScriptWnd *, XHudScriptWnd *> g_HudScriptWndList;
void EXFree(void *);
XHudScriptWnd::~XHudScriptWnd(void) {
    long l8;
    unsigned long v1;
    S_v2 *v2;
    char *v3;
    v1 = m_9058;
    if ((((((v1 != 0x4000B35 && v1 != 0x4000E68) && v1 != 0x4001105) && v1 != 0x4000AF7) && v1 != 0x4001504) && v1 != 0x40017DE) && v1 != 0x4000D07) {
        UnSetBlurBackGroundEffect();
    }
    DeleteScript();
    if (((EXDList *)((char *)EXBaseDisplay::m_pDisplay + 24))->IsMember((EXDListItem *)this)) {
        EXBaseDisplay::m_pDisplay->RemoveWnd((EXWnd *)this);
    }
    v2 = (S_v2 *)m_909C;
    if (v2) {
        v2->m_0 = 0;
    }
    l8 = 0;
    if (((XHudScriptWndList *)(char *)&g_HudScriptWndList)->FindHudScriptWndIndex(this, l8)) {
        g_HudScriptWndList.RemoveAt(l8, 1);
    }
    if (m_9058 == 0x4000D28) {
        EXGeoFile::DeLoadGeoFile(0x1080001, 0);
    }
    EXFree((void *)m_908C);
    EXFree((void *)m_907C);
    v3 = (char *)this + 432;
}
