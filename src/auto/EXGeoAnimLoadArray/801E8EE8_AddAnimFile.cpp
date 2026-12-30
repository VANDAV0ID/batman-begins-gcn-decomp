// @match AddAnimFile__18EXGeoAnimLoadArrayP13EXGeoAnimFile
// 0x801E8EE8, 40 bytes: EXGeoAnimLoadArray::AddAnimFile(EXGeoAnimFile *)
struct EXGeoAnimFile;
struct EXGeoAnimLoadArray;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<void *, void *> {
    void Add(void *, int);
};
struct EXGeoAnimLoadArray {
    void AddAnimFile(EXGeoAnimFile *);
};
void EXGeoAnimLoadArray::AddAnimFile(EXGeoAnimFile *a1) {
    ((EXDataArray<void *, void *> *)((char *)this + 24))->Add((void *)a1, 1);
}
