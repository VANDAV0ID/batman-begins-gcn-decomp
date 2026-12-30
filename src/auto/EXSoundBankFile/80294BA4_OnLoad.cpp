// @match OnLoad__15EXSoundBankFileP13AsyncFileDatai
// 0x80294BA4, 76 bytes: EXSoundBankFile::OnLoad(AsyncFileData *, int)
struct AsyncFileData;
struct EXSoundBankFile;
struct S_g_3B2DE0;
struct AsyncFileData {
    char pad_0[0x1BC];
    unsigned long m_1BC;
};
struct EXSoundBankFile {
    long OnLoad(AsyncFileData *, int);
};
struct S_g_3B2DE0 {
    char pad_0[0x14];
    unsigned long m_14[1];
    char pad_18[0x5C];
    unsigned long m_74;
};
extern "C" S_g_3B2DE0 gFileManager;
void GC2_ARAM_DMA_To_ARAM(unsigned char *, unsigned long, unsigned long);
long GC2_ARAM_DMA_Has_Completed(void);
long EXSoundBankFile::OnLoad(AsyncFileData *a1, int a2) {
    GC2_ARAM_DMA_To_ARAM((unsigned char *)gFileManager.m_14[a2], a1->m_1BC, gFileManager.m_74);
    do {
    } while (GC2_ARAM_DMA_Has_Completed() == 0);
    return 1;
}
