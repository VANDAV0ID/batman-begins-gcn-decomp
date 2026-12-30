// @match DoScoopCollision__12XItemPhysicsP5XItemP17EXCScoop_FaceData
// 0x800B9260, 52 bytes: XItemPhysics::DoScoopCollision(XItem *, EXCScoop_FaceData *)
struct EXCScoop_FaceData;
struct XItem;
struct XItemPhysics;
struct XItemPhysics {
    void DoScoopCollision(XItem *, EXCScoop_FaceData *);
    static void ChainRemoteMatrixMovement(XItem *, EXCScoop_FaceData *);
    void AddTempChild(XItem *);
    char pad_0[0xC4];
    unsigned long m_C4;
};
void XItemPhysics::DoScoopCollision(XItem *a1, EXCScoop_FaceData *a2) {
    if (m_C4) {
        XItemPhysics::ChainRemoteMatrixMovement((XItem *)this, (EXCScoop_FaceData *)a1);
        return;
    }
    AddTempChild(a1);
}
