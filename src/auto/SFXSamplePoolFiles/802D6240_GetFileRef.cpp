// @match GetFileRef__18SFXSamplePoolFiles
// 0x802D6240, 12 bytes: SFXSamplePoolFiles::GetFileRef(void)
struct SFXSamplePoolFiles;
struct SFXSamplePoolFiles {
    unsigned long GetFileRef(void);
    unsigned short m_0;
};
unsigned long SFXSamplePoolFiles::GetFileRef(void) {
    return m_0 & 16383;
}
