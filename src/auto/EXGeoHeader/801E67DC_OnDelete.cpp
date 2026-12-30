// @match OnDelete__11EXGeoHeaderUlUl
// 0x801E67DC, 500 bytes: EXGeoHeader::OnDelete(unsigned long, unsigned long)
struct EXGeoHeader;
struct EXGeoObjectArray;
struct EXGeoHeader {
    void OnDelete(unsigned long, unsigned long);
};
long EXGeoCommonArray_FindIndex(unsigned long, void *, unsigned long);
void EXGeoCommonArray_DeletePtrs(EXGeoHeader *, EXGeoObjectArray *, int, int);
void EXGeoCommonArray_OnDelete(EXGeoHeader *, EXGeoObjectArray *, int, int);
void EXGeoHeader::OnDelete(unsigned long a1, unsigned long a2) {
    unsigned long v1;
    if (a1 >> 24) {
        v1 = EXGeoCommonArray_FindIndex(a1, (void *)((char *)this + 64), 16);
    } else {
        v1 = a1;
    }
    if ((a2 & 16384)) {
        EXGeoCommonArray_DeletePtrs(this, (EXGeoObjectArray *)((char *)this + 168), 16, v1);
    }
    if ((a2 & 512)) {
        EXGeoCommonArray_DeletePtrs(this, (EXGeoObjectArray *)((char *)this + 152), 20, v1);
    }
    if ((a2 & 1024)) {
        EXGeoCommonArray_DeletePtrs(this, (EXGeoObjectArray *)((char *)this + 160), 16, v1);
    }
    if ((a2 & 256)) {
        EXGeoCommonArray_DeletePtrs(this, (EXGeoObjectArray *)((char *)this + 128), 20, v1);
    }
    if ((a2 & 128)) {
        EXGeoCommonArray_DeletePtrs(this, (EXGeoObjectArray *)((char *)this + 120), 20, v1);
    }
    if ((a2 & 2048)) {
        EXGeoCommonArray_DeletePtrs(this, (EXGeoObjectArray *)((char *)this + 144), 16, v1);
    }
    if ((a2 & 32768)) {
        EXGeoCommonArray_DeletePtrs(this, (EXGeoObjectArray *)((char *)this + 176), 16, v1);
    }
    if ((a2 & 4)) {
        EXGeoCommonArray_DeletePtrs(this, (EXGeoObjectArray *)((char *)this + 184), 28, v1);
    }
    if ((a2 & 64)) {
        EXGeoCommonArray_OnDelete(this, (EXGeoObjectArray *)((char *)this + 136), 16, v1);
    }
    if ((a2 & 8)) {
        EXGeoCommonArray_OnDelete(this, (EXGeoObjectArray *)((char *)this + 104), 16, v1);
    }
    if ((a2 & 2)) {
        EXGeoCommonArray_OnDelete(this, (EXGeoObjectArray *)((char *)this + 112), 16, v1);
    }
    if ((a2 & 32)) {
        EXGeoCommonArray_OnDelete(this, (EXGeoObjectArray *)((char *)this + 96), 36, v1);
    }
    if ((a2 & 1)) {
        EXGeoCommonArray_OnDelete(this, (EXGeoObjectArray *)((char *)this + 80), 20, v1);
    }
    if ((a2 & 16)) {
        EXGeoCommonArray_OnDelete(this, (EXGeoObjectArray *)((char *)this + 88), 32, v1);
    }
    if ((a2 & 4096) == 0) {
        return;
    }
    EXGeoCommonArray_OnDelete(this, (EXGeoObjectArray *)((char *)this + 72), 16, v1);
}
