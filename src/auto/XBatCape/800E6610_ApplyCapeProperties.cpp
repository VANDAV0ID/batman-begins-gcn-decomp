// @match ApplyCapeProperties__8XBatCapeUlfff
// 0x800E6610, 124 bytes: XBatCape::ApplyCapeProperties(unsigned long, float, float, float)
struct XBatCape;
struct XClothPhysics;
struct XBatCape {
    void ApplyCapeProperties(unsigned long, float, float, float);
};
struct XClothPhysics {
    void SetIterations(unsigned long);
    void SetGravCoefficient(float);
    void SetDrag(float);
    void SetElasticity(float);
};
void XBatCape::ApplyCapeProperties(unsigned long a1, float a2, float a3, float a4) {
    if (a1) {
        ((XClothPhysics *)this)->SetIterations(a1);
    }
    ((XClothPhysics *)this)->SetGravCoefficient(a2);
    ((XClothPhysics *)this)->SetDrag(a3);
    ((XClothPhysics *)this)->SetElasticity(a4);
}
