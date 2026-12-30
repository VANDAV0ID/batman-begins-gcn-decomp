// @match BoundsRadius__C26XItemPhysics_RacingPhysicsf
// 0x80116988, 44 bytes: XItemPhysics_RacingPhysics::BoundsRadius(float) const
struct XItemPhysics_RacingPhysics;
struct XItemPhysics_RacingPhysics {
    float BoundsRadius(float) const;
};
float XItemPhysics_RacingPhysics::BoundsRadius(float a1) const {
    float ret;
    ret = 4.0f;
    if (a1 > 0.0f) {
        ret = a1 * 8.0f + 4.0f;
    }
    return ret;
}
