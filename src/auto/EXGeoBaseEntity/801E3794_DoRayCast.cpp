// @match DoRayCast__15EXGeoBaseEntityR13EXRayCastTempP9EXGDiDataUl
// 0x801E3794, 52 bytes: EXGeoBaseEntity::DoRayCast(EXRayCastTemp &, EXGDiData *, unsigned long)
struct EXBaseDisplay;
struct EXBaseWnd;
struct EXGDiData;
struct EXGeoBaseEntity;
struct EXRayCastTemp;
struct EXBaseDisplay {
    static EXBaseWnd *ms_pActiveWnd;
};
struct EXBaseWnd {
    void DbgPrint(char *, ...);
};
struct EXGeoBaseEntity {
    long DoRayCast(EXRayCastTemp &, EXGDiData *, unsigned long);
};
long EXGeoBaseEntity::DoRayCast(EXRayCastTemp &a1, EXGDiData *a2, unsigned long a3) {
    EXBaseDisplay::ms_pActiveWnd->DbgPrint("EXGeoBaseEntity::DoRayCast() Not Implemented\n");
    return 0;
}
