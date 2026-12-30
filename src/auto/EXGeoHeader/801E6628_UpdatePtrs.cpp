// @match UpdatePtrs__11EXGeoHeaderUl
// 0x801E6628, 436 bytes: EXGeoHeader::UpdatePtrs(unsigned long)
struct EXGeoHeader;
struct EXGeoObjectArray;
struct EXGeoHeader {
    void UpdatePtrs(unsigned long);
    void UpdateTextureArray(void) const;
};
void EXGeoCommonArray_UpdatePtrs(EXGeoHeader *, EXGeoObjectArray *, int, int);
void EXGeoCommonArray_SetPtrs(EXGeoHeader *, EXGeoObjectArray *, int);
void EXGeoHeader::UpdatePtrs(unsigned long a1) {
    if ((a1 & 4096)) {
        EXGeoCommonArray_UpdatePtrs(this, (EXGeoObjectArray *)((char *)this + 72), 16, 1);
    }
    if ((a1 & 16)) {
        EXGeoCommonArray_UpdatePtrs(this, (EXGeoObjectArray *)((char *)this + 88), 32, 2);
    }
    if ((a1 & 1)) {
        EXGeoCommonArray_UpdatePtrs(this, (EXGeoObjectArray *)((char *)this + 80), 20, 1);
    }
    if ((a1 & 32)) {
        EXGeoCommonArray_UpdatePtrs(this, (EXGeoObjectArray *)((char *)this + 96), 36, 1);
    }
    if ((a1 & 2)) {
        EXGeoCommonArray_UpdatePtrs(this, (EXGeoObjectArray *)((char *)this + 112), 16, 1);
    }
    if ((a1 & 8)) {
        EXGeoCommonArray_UpdatePtrs(this, (EXGeoObjectArray *)((char *)this + 104), 16, 1);
    }
    if ((a1 & 64)) {
        EXGeoCommonArray_UpdatePtrs(this, (EXGeoObjectArray *)((char *)this + 136), 16, 1);
    }
    if ((a1 & 4)) {
        EXGeoCommonArray_SetPtrs(this, (EXGeoObjectArray *)((char *)this + 184), 28);
    }
    if ((a1 & 32768)) {
        EXGeoCommonArray_SetPtrs(this, (EXGeoObjectArray *)((char *)this + 176), 16);
    }
    if ((a1 & 2048)) {
        EXGeoCommonArray_SetPtrs(this, (EXGeoObjectArray *)((char *)this + 144), 16);
    }
    if ((a1 & 128)) {
        EXGeoCommonArray_SetPtrs(this, (EXGeoObjectArray *)((char *)this + 120), 20);
    }
    if ((a1 & 256)) {
        EXGeoCommonArray_SetPtrs(this, (EXGeoObjectArray *)((char *)this + 128), 20);
    }
    if ((a1 & 1024)) {
        EXGeoCommonArray_SetPtrs(this, (EXGeoObjectArray *)((char *)this + 160), 16);
    }
    if ((a1 & 512)) {
        EXGeoCommonArray_SetPtrs(this, (EXGeoObjectArray *)((char *)this + 152), 20);
    }
    if ((a1 & 16384)) {
        EXGeoCommonArray_SetPtrs(this, (EXGeoObjectArray *)((char *)this + 168), 16);
    }
    UpdateTextureArray();
}
