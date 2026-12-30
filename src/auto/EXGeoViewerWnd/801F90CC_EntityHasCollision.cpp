// @match EntityHasCollision__14EXGeoViewerWndP15EXGeoBaseEntityP9EXGDiData
// 0x801F90CC, 96 bytes: EXGeoViewerWnd::EntityHasCollision(EXGeoBaseEntity *, EXGDiData *)
struct EXGDiData;
struct EXGeoBaseEntity;
struct EXGeoViewerWnd;
struct EXGeoXtraData;
struct EXGeoViewerWnd {
    long EntityHasCollision(EXGeoBaseEntity *, EXGDiData *);
};
struct EXGeoXtraData {
    long GetXtra(unsigned char) const;
};
long EXGeoViewerWnd::EntityHasCollision(EXGeoBaseEntity *a1, EXGDiData *a2) {
    long v1;
    long v2;
    v1 = 0;
    v2 = 0;
    do {
        if (((EXGeoXtraData *)((char *)this + 64))->GetXtra((unsigned char)v2)) {
            v1 = v1 | (1 << v2);
        }
        v2 = v2 + 1;
    } while ((unsigned long)v2 <= 4);
    return v1;
}
