// @match _._8SXI_Path
// 0x8012A3C8, 72 bytes: SXI_Path::~SXI_Path(void)
struct SXI_Path;
struct SXI_PathBASE;
struct SXI_PathBASE {
    ~SXI_PathBASE(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct SXI_Path : SXI_PathBASE {
    ~SXI_Path(void);
    void Cleanup(void);
    virtual void vf_00C(void);
};
SXI_Path::~SXI_Path(void) {
    Cleanup();
}
