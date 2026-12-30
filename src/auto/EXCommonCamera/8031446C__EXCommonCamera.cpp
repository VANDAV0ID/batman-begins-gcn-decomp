// @match _._14EXCommonCamera
// 0x8031446C, 52 bytes: EXCommonCamera::~EXCommonCamera(void)
struct EXCommonCamera;
struct EXCommonCamera {
    ~EXCommonCamera(void);
    char pad_0[0x5C];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXCommonCamera::~EXCommonCamera(void) {
}
