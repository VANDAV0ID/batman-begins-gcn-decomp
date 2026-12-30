// @match EndDraw__5EXWnd
// 0x802A7528, 172 bytes: EXWnd::EndDraw(void)
struct EXParticleSysMgr;
struct EXSwooshSysMgr;
struct EXWnd;
struct S_EXWnd_D4;
struct S_v1;
struct EXParticleSysMgr {
    void Draw(int);
};
struct EXSwooshSysMgr {
    void Draw(void);
};
struct EXWnd {
    void EndDraw(void);
    void DrawSprite2DData(void);
    void DrawDebugText(void);
    char pad_0[0x6C];
    unsigned long m_6C;
    char pad_70[0x64];
    S_EXWnd_D4 *m_D4;
    char pad_D8[0x88];
    unsigned long m_160;
    char pad_164[0x38];
    unsigned long m_19C;
};
struct S_EXWnd_D4 {
    char pad_0[0x4];
    unsigned long m_4;
};
struct S_v1 {
    unsigned long m_0;
};
void Flush_Lines(void);
void GC_GXPA_Terminate_Window(void *, bool);
extern "C" unsigned char GC_GXPA_Delayed_ON;
void EXWnd::EndDraw(void) {
    S_v1 *v1;
    EXParticleSysMgr *v2;
    EXSwooshSysMgr *v3;
    bool v4;
    unsigned long v5;
    v1 = (S_v1 *)m_D4;
    if (v1) {
        v2 = (EXParticleSysMgr *)v1->m_0;
        if (v2) {
            v2->Draw(0);
        }
        v3 = (EXSwooshSysMgr *)m_D4->m_4;
        if (v3) {
            v3->Draw();
        }
    }
    DrawSprite2DData();
    Flush_Lines();
    if (GC_GXPA_Delayed_ON) {
        v4 = 1;
        v5 = m_19C;
        if (m_160 == 0) {
            v4 = 0;
        }
        GC_GXPA_Terminate_Window((void *)v5, v4);
    }
    if ((m_6C & 8)) {
        DrawDebugText();
    }
    DrawSprite2DData();
}
