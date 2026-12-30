// @match RemoveGDiMemory__14EXMapPlacement
// 0x80221248, 36 bytes: EXMapPlacement::RemoveGDiMemory(void)
struct EXItemRender_Entity;
struct EXMapPlacement;
struct EXItemRender_Entity {
    void RemoveGDiMemory(void);
};
struct EXMapPlacement {
    void RemoveGDiMemory(void);
};
void EXMapPlacement::RemoveGDiMemory(void) {
    ((EXItemRender_Entity *)((char *)this + 96))->RemoveGDiMemory();
}
