// @match _._17XEffectEntityList
// 0x8007AF6C, 76 bytes: XEffectEntityList::~XEffectEntityList(void)
struct XEffectEntityList;
struct XEffectEntityList {
    ~XEffectEntityList(void);
    void DestroyList(void);
    char pad_0[0xC];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XEffectEntityList::~XEffectEntityList(void) {
    DestroyList();
}
