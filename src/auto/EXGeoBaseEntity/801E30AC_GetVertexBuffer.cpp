// @match GetVertexBuffer__15EXGeoBaseEntityP9EXGDiDataSc
// 0x801E30AC, 52 bytes: EXGeoBaseEntity::GetVertexBuffer(EXGDiData *, signed char)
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
    long GetVertexBuffer(EXGDiData *, signed char);
};
long EXGeoBaseEntity::GetVertexBuffer(EXGDiData *a1, signed char a2) {
    EXBaseDisplay::ms_pActiveWnd->DbgPrint("EXGeoBaseEntity::GetVertexBuffer() Not Implemented\n");
    return 0;
}
