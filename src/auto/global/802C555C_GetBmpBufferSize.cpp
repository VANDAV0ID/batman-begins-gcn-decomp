// @match GetBmpBufferSize__Fii
// 0x802C555C, 20 bytes: GetBmpBufferSize(int, int)
long GetBmpBufferSize(int a1, int a2) {
    long v1;
    v1 = a1 * a2;
    return (v1 << 1) + v1 + 54;
}
