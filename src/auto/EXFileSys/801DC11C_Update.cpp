// @match Update__9EXFileSys
// 0x801DC11C, 56 bytes: EXFileSys::Update(void)
struct EXFileSys;
struct EXFileSys {
    void Update(void);
    void Poll(void);
    void UpdateLoadedFiles(signed char) const;
};
void EXFileSys::Update(void) {
    Poll();
    UpdateLoadedFiles(0);
}
