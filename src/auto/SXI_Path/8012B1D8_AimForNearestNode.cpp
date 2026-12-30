// @match AimForNearestNode__8SXI_PathG8EXVectorP6EXItem
// 0x8012B1D8, 72 bytes: SXI_Path::AimForNearestNode(EXVector, EXItem *)
struct EXItem;
struct EXVector;
struct SXI_Path;
struct SXI_PathBASE;
struct EXVector {
    long m_0[4];
};
struct SXI_Path {
    void AimForNearestNode(EXVector, EXItem *);
    void MoveToNode(int);
    void SetBestDirection(void);
};
struct SXI_PathBASE {
    long NearestNode(EXVector &);
};
void SXI_Path::AimForNearestNode(EXVector a1, EXItem *a2) {
    if (a2 == 0) {
        return;
    }
    MoveToNode(((SXI_PathBASE *)this)->NearestNode(a1));
    SetBestDirection();
}
