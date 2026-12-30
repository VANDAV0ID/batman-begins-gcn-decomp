// @match DoPopup__13XHudScriptWndUl
// 0x8009C868, 304 bytes: XHudScriptWnd::DoPopup(unsigned long)
struct EXGeoFile;
struct S_v1;
struct S_v2;
struct XHudScriptWnd;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct S_v1 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct S_v2 {
    char pad_0[0x6C];
    unsigned long m_6C;
};
struct XHudScriptWnd {
    long DoPopup(unsigned long);
    void ForceGeoFile(unsigned long, unsigned long &);
    XHudScriptWnd(unsigned long, unsigned long);
    void CopyPadConfigurationFromWindow(XHudScriptWnd *);
    void SetWindowOrder(long);
    char pad_0[0x9060];
    unsigned long m_9060;
    char pad_9064[0x38];
    void *m_909C;
    XHudScriptWnd *m_90A0;
    XHudScriptWnd *m_90A4;
    char pad_90A8[0x40];
};
long EXGeoCommonArray_FindIndex(unsigned long, void *, unsigned long);
long XHudScriptWnd::DoPopup(unsigned long a1) {
    unsigned long l8;
    long ret;
    S_v1 *v1;
    S_v2 *v2;
    long v3;
    long v4;
    unsigned long v5;
    char *v6;
    long v7;
    long v8;
    XHudScriptWnd *v9;
    l8 = m_9060;
    ForceGeoFile(a1, l8);
    if (a1 == 0) {
        ret = 0;
    } else {
        v1 = (S_v1 *)EXGeoFile::GetGeoFile(l8);
        if (v1) {
            v2 = (S_v2 *)v1->m_20;
            v3 = 1;
            if (v2 == 0) {
                v3 = 0;
            }
            if (v3 == 0) {
                ret = 0;
            } else {
                v4 = EXGeoCommonArray_FindIndex(a1, (void *)((char *)v2 + 104), 16);
                if (v4 >= 0) {
                    v5 = v2->m_6C;
                    v6 = (char *)v2 + 108;
                    v7 = 0;
                    if (v5) {
                        v7 = (long)(v6 + v5);
                    }
                    v8 = v7 + (v4 << 4);
                } else {
                    v8 = 0;
                }
                if (v8 == 0) {
                    ret = 0;
                } else {
                    v9 = new XHudScriptWnd(a1, l8);
                    m_90A0 = v9;
                    if (v9) {
                        v9->m_909C = (void *)((char *)((char *)this + 65536) + -28512);
                        m_90A0->CopyPadConfigurationFromWindow(this);
                        m_90A0->m_90A4 = this;
                        m_90A0->SetWindowOrder(12);
                        ret = 1;
                    } else {
                        ret = 0;
                    }
                }
            }
        } else {
            ret = 0;
        }
    }
    return ret;
}
