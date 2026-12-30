// @match SetInterrogatePos__17XItemHandler_Hero
// 0x800F0F50, 92 bytes: XItemHandler_Hero::SetInterrogatePos(void)
struct EXBaseApp;
struct S_v1;
struct S_v10;
struct S_v2;
struct S_v5;
struct S_v8;
struct XItemHandler_Hero;
struct EXBaseApp {
    static float m_FrameLength;
    static float m_RenderFrameScale;
};
struct S_v1 {
    char pad_0[0x82];
    unsigned char m_82;
    char pad_83[0x4D];
    float m_D0;
};
struct S_v10 {
    char pad_0[0xA8];
    float m_A8;
    float m_AC;
};
struct S_v2 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v5 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v8 {
    char pad_0[0x150];
    unsigned long m_150;
};
struct XItemHandler_Hero {
    void SetInterrogatePos(void);
    unsigned long m_0;
    char pad_4[0x118C];
    float m_1190;
};
void XItemHandler_Hero::SetInterrogatePos(void) {
    S_v1 *v1;
    S_v2 *v2;
    float v3;
    float v4;
    S_v5 *v5;
    float v6;
    float v7;
    S_v8 *v8;
    float v9;
    S_v10 *v10;
    float v11;
    float v12;
    v1 = (S_v1 *)m_0;
    v2 = (S_v2 *)((char *)this + 4496);
    v3 = m_1190;
    v4 = v2->m_4;
    v5 = (S_v5 *)((char *)v1 + 208);
    v6 = v2->m_8;
    v7 = v2->m_C;
    v1->m_D0 = v3;
    v5->m_4 = v4;
    v5->m_8 = v6;
    v5->m_C = v7;
    v1->m_82 = 0;
    v8 = (S_v8 *)m_0;
    v9 = EXBaseApp::m_FrameLength;
    v10 = (S_v10 *)v8->m_150;
    v11 = EXBaseApp::m_RenderFrameScale;
    v12 = v10->m_AC;
    v10->m_A8 = -v12 * (v9 * v11);
}
