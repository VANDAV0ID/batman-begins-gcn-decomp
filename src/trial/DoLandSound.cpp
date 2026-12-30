// @match DoLandSound__17XItemHandler_Hero
struct SoundSet { int a, b; long m_8; unsigned long m_Sound; };
class XItemHandler { protected: void* m_Item; public: void StartSound(unsigned long s, long vol, long c); };
class XItemHandler_Hero : public XItemHandler { char pad0[0x3e0]; SoundSet* m_3e4; signed char m_3e8; char pad1[0x4c8-0x3e9]; float m_4c8;
    signed char IsCrouched(void) { return m_4c8 > 0.0f; } public: void DoLandSound(void); };
void XItemHandler_Hero::DoLandSound(void) {
    if (m_3e8) return;
    long vol = 100;
    if (IsCrouched()) vol = 60;
    if (m_3e4 && m_3e4->m_8 != -1) StartSound(m_3e4->m_Sound, vol, 0);
}
