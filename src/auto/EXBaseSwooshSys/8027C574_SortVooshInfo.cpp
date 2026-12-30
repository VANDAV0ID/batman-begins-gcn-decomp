// @match SortVooshInfo__15EXBaseSwooshSysPvT1
// 0x8027C574, 32 bytes: EXBaseSwooshSys::SortVooshInfo(void *, void *)
struct EXBaseSwooshSys;
struct EXBaseSwooshSys {
    static signed char SortVooshInfo(void *, void *);
};
signed char EXBaseSwooshSys::SortVooshInfo(void *a1, void *a2) {
    if (*(float *)((char *)a1 + 16) < *(float *)((char *)a2 + 16)) {
        return -1;
    }
    return *(float *)((char *)a1 + 16) > *(float *)((char *)a2 + 16);
}
