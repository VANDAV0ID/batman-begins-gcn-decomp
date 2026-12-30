// @match SetValid__13EXRayCastTempP14EXItemAnimator
// 0x801CA770, 40 bytes: EXRayCastTemp::SetValid(EXItemAnimator *)
struct EXGeoEntity_FaceRef;
struct EXItemAnimator;
struct EXRayCastTemp;
struct EXGeoEntity_FaceRef {
    void SetCheckCode(void);
};
struct EXRayCastTemp {
    void SetValid(EXItemAnimator *);
    char pad_0[0xB0];
    EXItemAnimator *m_B0;
};
void EXRayCastTemp::SetValid(EXItemAnimator *a1) {
    m_B0 = a1;
    ((EXGeoEntity_FaceRef *)((char *)this + 148))->SetCheckCode();
}
