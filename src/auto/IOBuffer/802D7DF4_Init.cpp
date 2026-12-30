// @match Init__8IOBufferPv
// 0x802D7DF4, 8 bytes: IOBuffer::Init(void *)
struct IOBuffer;
struct IOBuffer {
    void Init(void *);
    char pad_0[0x4];
    void *m_4;
};
void IOBuffer::Init(void *a1) {
    m_4 = a1;
}
