// @match _._12XVisBaseData
// 0x8030D0DC, 52 bytes: XVisBaseData::~XVisBaseData(void)
struct XVisBaseData;
struct XVisBaseData {
    ~XVisBaseData(void);
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XVisBaseData::~XVisBaseData(void) {
}
