// @match _GetGeoFile__9EXGeoFileUl
// 0x801E96C4, 132 bytes: EXGeoFile::_GetGeoFile(unsigned long)
struct EXFileSys;
struct EXGeoFile;
struct S_v2;
template <class T0> struct EXAllocator;
template <> struct EXAllocator<EXGeoFile> {
    long Get(void);
};
struct EXFileSys {
    static unsigned long m_pFileSys;
    long GetFileInfo(unsigned long) const;
};
struct EXGeoFile {
    static unsigned long _GetGeoFile(unsigned long);
    EXGeoFile(void);
};
struct S_v2 {
    char pad_0[0x28];
    unsigned long m_28;
};
extern "C" char lbl_803A93F8[];
extern "C" void *__9EXGeoFile(void *);
unsigned long EXGeoFile::_GetGeoFile(unsigned long a1) {
    EXFileSys *v1;
    S_v2 *v2;
    unsigned long v3;
    v1 = (EXFileSys *)EXFileSys::m_pFileSys;
    if (v1 == 0) {
        return 0;
    }
    v2 = (S_v2 *)v1->GetFileInfo(a1);
    if (v2 == 0) {
        return 0;
    }
    v3 = v2->m_28;
    if (v3 == 0) {
        v3 = ((EXAllocator<EXGeoFile> *)lbl_803A93F8)->Get();
        if (v3 == 0) {
            return 0;
        }
        __9EXGeoFile((void *)v3);
        v2->m_28 = v3;
    }
    return v3;
}
