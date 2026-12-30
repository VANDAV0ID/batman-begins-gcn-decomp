// @match _._17EXGDiInstanceData
// 0x80297B20, 40 bytes: EXGDiInstanceData::~EXGDiInstanceData(void)
struct EXGDiInstanceData;
struct EXGDiInstanceData {
    ~EXGDiInstanceData(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXGDiInstanceData::~EXGDiInstanceData(void) {
}
