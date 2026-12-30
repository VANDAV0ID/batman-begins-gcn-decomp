// @match DoOnCollision__17XDCmd_SpawnScriptR8XColInfo
// 0x800AAB04, 56 bytes: XDCmd_SpawnScript::DoOnCollision(XColInfo &)
struct EXVector;
struct S_v1;
struct S_v2;
struct XColInfo;
struct XDCmd_SpawnScript;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v2 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XColInfo {
    char pad_0[0x8];
    float m_8;
};
struct XDCmd_SpawnScript {
    void DoOnCollision(XColInfo &);
    char pad_0[0x14];
    unsigned long m_14;
    float m_18;
};
void XDCmd_SpawnScript::DoOnCollision(XColInfo &a1) {
    if (m_14 != 2) {
        return;
    }
    *(EXVector *)((char *)this + 24) = *(EXVector *)((char *)&a1 + 8);
}
