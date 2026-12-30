// @match ReleaseVertexBuffer__15EXGeoBaseEntityP9EXGDiData
// 0x801E30E0, 48 bytes: EXGeoBaseEntity::ReleaseVertexBuffer(EXGDiData *)
struct EXBaseDisplay;
struct EXBaseWnd;
struct EXGDiData;
struct EXGeoBaseEntity;
struct EXBaseDisplay {
    static EXBaseWnd *ms_pActiveWnd;
};
struct EXBaseWnd {
    void DbgPrint(char *, ...);
};
struct EXGeoBaseEntity {
    void ReleaseVertexBuffer(EXGDiData *);
};
void EXGeoBaseEntity::ReleaseVertexBuffer(EXGDiData *a1) {
    EXBaseDisplay::ms_pActiveWnd->DbgPrint("EXGeoBaseEntity::ReleaseVertexBuffer() Not Implemented\n");
}
