// @match ApplyXForm__9EXCapsuleR8EXMatrix
// 0x801CA8B4, 32 bytes: EXCapsule::ApplyXForm(EXMatrix &)
struct EXCapsule;
struct EXLineSeg;
struct EXMatrix;
struct EXCapsule {
    void ApplyXForm(EXMatrix &);
};
struct EXLineSeg {
    void ApplyXForm(EXMatrix &);
};
void EXCapsule::ApplyXForm(EXMatrix &a1) {
    ((EXLineSeg *)this)->ApplyXForm(a1);
}
