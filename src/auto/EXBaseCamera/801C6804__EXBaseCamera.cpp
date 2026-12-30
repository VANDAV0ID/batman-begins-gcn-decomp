// @match _._12EXBaseCamera
// 0x801C6804, 52 bytes: EXBaseCamera::~EXBaseCamera(void)
struct EXBaseCamera;
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
struct EXCommonCamera {
    ~EXCommonCamera(void) {}
    char pad_0[0x5C];
    virtual void vf_008(void);
};
struct EXBaseCamera : EXCommonCamera {
    ~EXBaseCamera(void);
    virtual void vf_00C(void);
};
void EXFree(void *);
EXBaseCamera::~EXBaseCamera(void) {
}
