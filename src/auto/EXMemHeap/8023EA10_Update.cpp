// @match Update__9EXMemHeap
// 0x8023EA10, 60 bytes: EXMemHeap::Update(void)
struct EXMemHeap;
struct EXMemHeap {
    void Update(void);
    void AgeCacheMem(void);
    void UpdateFirstLastFree(void);
    void Debug_ValidateHeap(void) const;
};
void EXMemHeap::Update(void) {
    AgeCacheMem();
    UpdateFirstLastFree();
    Debug_ValidateHeap();
}
