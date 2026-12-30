// @match EnableFastforward__9PSIStreamSc
// 0x802D76AC, 8 bytes: PSIStream::EnableFastforward(signed char)
struct PSIStream;
struct PSIStream {
    void EnableFastforward(signed char);
    char pad_0[0x2C];
    unsigned char m_2C;
};
void PSIStream::EnableFastforward(signed char a1) {
    m_2C = a1;
}
