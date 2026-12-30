// @match Update__15IOBufferManager
// 0x802D819C, 64 bytes: IOBufferManager::Update(void)
struct IOBuffer;
struct IOBufferManager;
struct IOBuffer {
    void Update(void);
};
struct IOBufferManager {
    void Update(void);
};
void IOBufferManager::Update(void) {
    IOBuffer *v1;
    long v2;
    v1 = (IOBuffer *)((char *)this + 4);
    v2 = 14;
    do {
        v1->Update();
        v1 = (IOBuffer *)((char *)v1 + 32);
        v2 = v2 + -1;
    } while (v2);
}
