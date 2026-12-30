// @match EntityHasCollisionFlag__14EXGeoViewerWndP15EXGeoBaseEntityP9EXGDiData
// 0x801F90C0, 12 bytes: EXGeoViewerWnd::EntityHasCollisionFlag(EXGeoBaseEntity *, EXGDiData *)
struct EXGDiData;
struct EXGeoBaseEntity;
struct EXGeoViewerWnd;
struct EXGeoViewerWnd {
    unsigned long EntityHasCollisionFlag(EXGeoBaseEntity *, EXGDiData *);
    char pad_0[0x4];
    unsigned long m_4;
};
unsigned long EXGeoViewerWnd::EntityHasCollisionFlag(EXGeoBaseEntity *a1, EXGDiData *a2) {
    return (m_4 >> 8) & 1;
}
