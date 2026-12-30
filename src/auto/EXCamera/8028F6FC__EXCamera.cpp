// @match _._8EXCamera
// 0x8028F6FC, 48 bytes: EXCamera::~EXCamera(void)
struct EXBaseCamera;
struct EXCamera;
struct EXBaseCamera {
    ~EXBaseCamera(void);
    char pad_0[0x5C];
    virtual void vf_008(void);
};
struct EXCamera : EXBaseCamera {
    ~EXCamera(void);
    virtual void vf_00C(void);
};
EXCamera::~EXCamera(void) {
}
