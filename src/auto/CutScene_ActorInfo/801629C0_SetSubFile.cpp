// @match SetSubFile__18CutScene_ActorInfoUlUl
// 0x801629C0, 152 bytes: CutScene_ActorInfo::SetSubFile(unsigned long, unsigned long)
struct CutScene_ActorInfo;
struct EXHashCodeFile;
struct CutScene_ActorInfo {
    void SetSubFile(unsigned long, unsigned long);
    char pad_0[0x3A4];
    unsigned long m_3A4;
};
struct EXHashCodeFile {
    static void Debug_HashCodeName(unsigned long);
};
void CutScene_ActorInfo::SetSubFile(unsigned long a1, unsigned long a2) {
    long v1;
    unsigned long v2;
    long v3;
    char *v4;
    v1 = 0;
    if (a1 != 0x18C0002) {
        v2 = m_3A4;
        v1 = 1;
        if (v2) {
            if (v2 == a1) {
                goto L5;
            }
            EXHashCodeFile::Debug_HashCodeName(v2);
            EXHashCodeFile::Debug_HashCodeName(a1);
        } else {
            m_3A4 = a1;
        }
    }
L5:;
    v3 = ((a2 >> 3) & 0x1FFFFFFC) + (v1 << 5);
    v4 = (char *)this + 936;
    *(unsigned long *)(v4 + v3) = *(unsigned long *)(v4 + v3) | (1 << (a2 & 31));
}
