// @match _._14XItemLightInfo
// 0x801520DC, 40 bytes: XItemLightInfo::~XItemLightInfo(void)
struct XItemLightInfo;
struct XItemLightInfo {
    ~XItemLightInfo(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XItemLightInfo::~XItemLightInfo(void) {
}
