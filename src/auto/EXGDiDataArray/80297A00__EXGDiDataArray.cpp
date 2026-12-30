// @match _._14EXGDiDataArray
// 0x80297A00, 64 bytes: EXGDiDataArray::~EXGDiDataArray(void)
struct EXGDiDataArray;
struct EXGDiDataArray {
    ~EXGDiDataArray(void);
    void RemoveAll(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXGDiDataArray::~EXGDiDataArray(void) {
    RemoveAll();
}
