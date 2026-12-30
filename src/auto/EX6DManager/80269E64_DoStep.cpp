// @match DoStep__11EX6DManagerf
// 0x80269E64, 220 bytes: EX6DManager::DoStep(float)
struct EX6DManager;
struct EXItemEnv;
struct EX6DManager {
    void DoStep(float);
    void UpdateAllMovements(float);
    void ClearAllForces(void);
    void DetectAllCollisions(float);
    void FindContactHeirachy(void);
    void SatisfyConstraints(float);
    void SyncroniseAll(void);
    void CheckDeactivation(float);
    char pad_0[0x44];
    float m_44;
    unsigned long m_48;
};
struct EXItemEnv {
    static EXItemEnv *m_pTheItemEnv;
    void UpdateItems_InterObjCollision(void);
};
void EX6DManager::DoStep(float a1) {
    float v1;
    float v2;
    long v3;
    long v4;
    v1 = a1;
    v2 = m_44;
    v3 = 1;
    while (v1 > v2) {
        v1 = v1 * 0.5f;
        v3 = v3 + v3;
    }
    v4 = 0;
    while ((unsigned long)v4 < v3) {
        UpdateAllMovements(v1);
        ClearAllForces();
        DetectAllCollisions(v1);
        EXItemEnv::m_pTheItemEnv->UpdateItems_InterObjCollision();
        if ((m_48 & 2)) {
            FindContactHeirachy();
        }
        SatisfyConstraints(v1);
        SyncroniseAll();
        if ((m_48 & 2)) {
            CheckDeactivation(v1);
        }
        v4 = v4 + 1;
    }
}
