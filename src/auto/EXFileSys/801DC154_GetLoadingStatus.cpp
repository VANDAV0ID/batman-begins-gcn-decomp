// @match GetLoadingStatus__C9EXFileSys
// 0x801DC154, 100 bytes: EXFileSys::GetLoadingStatus(void) const
struct EXDList;
struct EXFileSys;
struct EXDList {
    long Count(void) const;
};
struct EXFileSys {
    long GetLoadingStatus(void) const;
    char pad_0[0x20];
    unsigned long m_20;
    char pad_24[0x40];
    unsigned long m_64;
};
long EXFileSys::GetLoadingStatus(void) const {
    long v1;
    v1 = m_64 + ((EXDList *)((char *)this + 16))->Count();
    if (m_20) {
        if (v1 != -1) {
            goto L4;
        }
        goto L5;
    }
    if (v1) {
L4:;
        return 1;
    }
L5:;
    return 0;
}
