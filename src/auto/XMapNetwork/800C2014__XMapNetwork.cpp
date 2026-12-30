// @match _._11XMapNetwork
// 0x800C2014, 72 bytes: XMapNetwork::~XMapNetwork(void)
struct XMapNetwork;
struct XMapNetwork {
    ~XMapNetwork(void);
    void FreeMap(void);
    char pad_0[0xC];
    unsigned long m_C;
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XMapNetwork::~XMapNetwork(void) {
    FreeMap();
    EXFree((void *)m_C);
}
