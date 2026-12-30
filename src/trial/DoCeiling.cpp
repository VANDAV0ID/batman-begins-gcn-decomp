// @match DoCeiling__17XItemHandler_Hero
class EXBaseApp { public: static float m_FrameLength, m_RenderFrameScale; static float FrameTime(void) { return m_FrameLength * m_RenderFrameScale; } };
struct EXItemAnimator { char pad[0xa8]; float m_a8, m_ac; };
struct EXItem { char pad[0x150]; EXItemAnimator* m_Anim; };
class XItemHandler_Player { protected: EXItem* m_Item; public: signed char CheckCeiling(float h); void SetupCeilingPos(void); };
class XItemHandler_Hero : public XItemHandler_Player { public: signed char DoCeiling(void); };
signed char XItemHandler_Hero::DoCeiling(void) {
    if (CheckCeiling(0.6f)) {
        SetupCeilingPos();
        m_Item->m_Anim->m_a8 = m_Item->m_Anim->m_ac * EXBaseApp::FrameTime();
        return 1;
    }
    return 0;
}
