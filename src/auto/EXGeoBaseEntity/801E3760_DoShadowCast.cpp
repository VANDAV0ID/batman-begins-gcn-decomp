// @match DoShadowCast__15EXGeoBaseEntityR12EXShadowTemp
// 0x801E3760, 52 bytes: EXGeoBaseEntity::DoShadowCast(EXShadowTemp &)
struct EXBaseDisplay;
struct EXBaseWnd;
struct EXGeoBaseEntity;
struct EXShadowTemp;
struct EXBaseDisplay {
    static EXBaseWnd *ms_pActiveWnd;
};
struct EXBaseWnd {
    void DbgPrint(char *, ...);
};
struct EXGeoBaseEntity {
    long DoShadowCast(EXShadowTemp &);
};
long EXGeoBaseEntity::DoShadowCast(EXShadowTemp &a1) {
    EXBaseDisplay::ms_pActiveWnd->DbgPrint("EXGeoBaseEntity::DoShadowCast() Not Implemented\n");
    return 0;
}
