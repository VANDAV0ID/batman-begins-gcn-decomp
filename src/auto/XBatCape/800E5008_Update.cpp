// @match Update__8XBatCapeP21EXItemRender_SkinAnim
// 0x800E5008, 240 bytes: XBatCape::Update(EXItemRender_SkinAnim *)
struct EXItemRender_SkinAnim;
struct EXPlacementItem;
struct XBatCape;
struct XClothPhysics;
struct EXPlacementItem {
    void CalcMatrix_InPlaceParent(void);
};
struct XBatCape {
    void Update(EXItemRender_SkinAnim *);
    void UpdateVelocities(void);
    void ResetSolidity(void);
    void UpdateWindModel(void);
    void UpdatePlayerModes(void);
    void UpdateState(void);
    void UpdateLockedVertices(EXItemRender_SkinAnim *);
    void DoCollision(void);
    void ResetCollision(void);
    void UpdatePlatformMove(void);
    void SetSolidity(float);
    void ResetVelocities(void);
    char pad_0[0xC];
    unsigned long m_C;
    unsigned char m_10;
    char pad_11[0x1];
    unsigned char m_12;
    char pad_13[0xA45];
    unsigned long m_A58;
};
struct XClothPhysics {
    void ResetMovement(void);
    long ObjectCreated(void);
};
void XBatCape::Update(EXItemRender_SkinAnim *a1) {
    EXPlacementItem *v1;
    unsigned char v2;
    if (((XClothPhysics *)this)->ObjectCreated() == 0) {
        return;
    }
    v1 = (EXPlacementItem *)m_C;
    if (v1) {
        v1->CalcMatrix_InPlaceParent();
    }
    UpdateVelocities();
    ResetSolidity();
    UpdateWindModel();
    UpdatePlayerModes();
    UpdateState();
    if ((long)m_A58 > 0) {
        UpdateLockedVertices(a1);
    }
    if (m_12 == 0) {
        DoCollision();
    } else {
        ResetCollision();
    }
    UpdatePlatformMove();
    v2 = m_10;
    if (v2 == 0) {
        return;
    }
    if (v2 == 2) {
        ((XClothPhysics *)this)->ResetMovement();
    } else {
        SetSolidity(1.0f);
    }
    m_10 = 0;
    ResetVelocities();
}
