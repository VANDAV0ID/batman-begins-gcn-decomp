// @match EntityHasCollisionSpheres__14EXGeoViewerWndP15EXGeoBaseEntityP9EXGDiData
// 0x801F912C, 44 bytes: EXGeoViewerWnd::EntityHasCollisionSpheres(EXGeoBaseEntity *, EXGDiData *)
struct EXGDiData;
struct EXGeoBaseEntity;
struct EXGeoViewerWnd;
struct EXGeoViewerWnd {
    long EntityHasCollisionSpheres(EXGeoBaseEntity *, EXGDiData *);
    char pad_0[0x44];
    unsigned long m_44;
};
long EXGeoViewerWnd::EntityHasCollisionSpheres(EXGeoBaseEntity *a1, EXGDiData *a2) {
    long v1;
    char *v2;
    v1 = 0;
    v2 = (char *)this + 68;
    if (m_44) {
        v1 = (long)(v2 + m_44);
    }
    if (v1) {
        return 1;
    }
    return 0;
}
