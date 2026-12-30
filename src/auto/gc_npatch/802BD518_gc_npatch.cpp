// @match __9gc_npatch
// 0x802BD518, 48 bytes: gc_npatch::gc_npatch(void)
struct gc_npatch;
struct gc_npatch {
    gc_npatch(void);
    void Init_Patch_DL(void);
};
gc_npatch::gc_npatch(void) {
    Init_Patch_DL();
}
