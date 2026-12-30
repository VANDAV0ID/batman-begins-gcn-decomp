// @match ReleaseVertexBuffer__11EXGeoEntityP9EXGDiData
// 0x8029801C, 76 bytes: EXGeoEntity::ReleaseVertexBuffer(EXGDiData *)
struct EXGDiData;
struct EXGeoEntity;
struct EXGDiData {
    char pad_0[0x8];
    unsigned long m_8;
};
struct EXGeoEntity {
    void ReleaseVertexBuffer(EXGDiData *);
    char pad_0[0xA8];
    unsigned long m_A8;
};
extern "C" unsigned long Generic_Frame_Counter;
extern "C" void DCFlushRange(long, long);
void EXGeoEntity::ReleaseVertexBuffer(EXGDiData *a1) {
    unsigned long v1;
    unsigned long v2;
    v1 = a1->m_8;
    if (v1 == 0) {
        return;
    }
    v2 = (m_A8 << 4) + 31 & -32;
    DCFlushRange(v1 + v2 * (Generic_Frame_Counter & 1), v2);
}
