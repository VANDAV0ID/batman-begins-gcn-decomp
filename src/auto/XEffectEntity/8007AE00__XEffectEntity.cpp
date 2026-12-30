// @match _._13XEffectEntity
// 0x8007AE00, 52 bytes: XEffectEntity::~XEffectEntity(void)
struct XEffectEntity;
struct XEffectEntity {
    ~XEffectEntity(void);
    char pad_0[0x28];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XEffectEntity::~XEffectEntity(void) {
}
