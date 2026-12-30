// @match AddChasingCar__14cRacingManagerP23XItemHandler_ChasingCar
// 0x80126E44, 72 bytes: cRacingManager::AddChasingCar(XItemHandler_ChasingCar *)
struct XItemHandler_ChasingCar;
struct cRacingManager;
struct cRacingManager {
    long AddChasingCar(XItemHandler_ChasingCar *);
    char pad_0[0x1C];
    unsigned long m_1C;
};
long cRacingManager::AddChasingCar(XItemHandler_ChasingCar *a1) {
    unsigned long v1;
    char *v2;
    unsigned long v3;
    v1 = m_1C;
    if ((long)v1 > 3) {
        return 0;
    }
    v2 = (char *)this + 32;
    ((unsigned long *)v2)[v1] = (long)a1;
    v3 = m_1C;
    *(unsigned long *)(((unsigned long *)v2)[v3] + 1436) = v3;
    m_1C += 1;
    return 1;
}
