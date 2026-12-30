// @match UpdateBlendFracs__10EXItemCtrlf
class EXItemCtrl { char pad[0x2c]; float* m_Frac; int m_30; float* m_Rate; public: void UpdateBlendFracs(float dt); };
void EXItemCtrl::UpdateBlendFracs(float dt) {
    if (*m_Rate == 0.0f) return;
    float f = *m_Frac + *m_Rate * dt;
    if (f > 1.0f) { *m_Rate = 0.0f; f = 1.0f; }
    else if (*m_Frac < 0.0f) { *m_Rate = f = 0.0f; }
    *m_Frac = f;
}
