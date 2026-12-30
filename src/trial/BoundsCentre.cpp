// @match BoundsCentre__C13EXItemPhysicsf
class EXVector { public: float x, y, z, w; EXVector(float a, float b, float c) { x = a; y = b; z = c; w = 0.0f; } };
class EXItemPhysics { public: EXVector BoundsCentre(float t) const; };
EXVector EXItemPhysics::BoundsCentre(float t) const { return EXVector(0.0f, 0.0f, 0.0f); }
