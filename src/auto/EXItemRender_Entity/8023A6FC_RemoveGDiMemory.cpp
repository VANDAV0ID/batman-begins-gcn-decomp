// @match RemoveGDiMemory__19EXItemRender_Entity
// 0x8023A6FC, 64 bytes: EXItemRender_Entity::RemoveGDiMemory(void)
struct EXGDiDataArray;
struct EXItemRender_Entity;
struct EXGDiDataArray {
    void RemoveAll(void);
};
struct EXItemRender_Entity {
    void RemoveGDiMemory(void);
};
void EXItemRender_Entity::RemoveGDiMemory(void) {
    long v3;
    v3 = 0;
    while (v3 < 4) {
        ((EXGDiDataArray *)((char *)this + v3 * 8))->RemoveAll();
        v3 = v3 + 1;
    }
}
