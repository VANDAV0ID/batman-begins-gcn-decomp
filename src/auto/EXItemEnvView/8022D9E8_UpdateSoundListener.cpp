// @match UpdateSoundListener__13EXItemEnvViewR8EXVectorT1R8EXMatrix
// 0x8022D9E8, 44 bytes: EXItemEnvView::UpdateSoundListener(EXVector &, EXVector &, EXMatrix &)
struct EXItemEnvView;
struct EXMatrix;
struct EXSoundListener;
struct EXVector;
struct EXItemEnvView {
    void UpdateSoundListener(EXVector &, EXVector &, EXMatrix &);
    char pad_0[0x40];
    unsigned long m_40;
};
struct EXSoundListener {
    void UpdatePosition(EXVector &, EXVector &, EXMatrix &);
};
void EXItemEnvView::UpdateSoundListener(EXVector &a1, EXVector &a2, EXMatrix &a3) {
    EXSoundListener *v1;
    v1 = (EXSoundListener *)m_40;
    if (v1 == 0) {
        return;
    }
    v1->UpdatePosition(a1, a2, a3);
}
