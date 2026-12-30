// @match Update_ReadChunk__13EXFileManager
// 0x802DD188, 340 bytes: EXFileManager::Update_ReadChunk(void)
struct AsyncFile;
struct AsyncFileData;
struct EXFileManager;
struct EXSortList;
enum FILEMAN_TYPE { FILEMAN_TYPE_0 };
struct S_lbl_803FBC94;
struct S_v1;
struct S_v2;
struct EXFileManager {
    void Update_ReadChunk(void);
    void ReadChunkAUX(AsyncFileData *, AsyncFile *, unsigned long, FILEMAN_TYPE);
    char pad_0[0x38];
    unsigned long m_38;
    char pad_3C[0x4];
    unsigned long m_40;
    char pad_44[0x4];
    AsyncFile *m_48;
    AsyncFile *m_4C;
    AsyncFile *m_50;
    char pad_54[0x18];
    unsigned long m_6C;
};
struct EXSortList {
    long GetData(long);
    void Remove(long);
    long GetHead(void);
};
struct S_lbl_803FBC94 {
    char pad_0[0x58];
    unsigned long m_58;
};
struct S_v1 {
    EXSortList *m_0;
    unsigned long m_4;
};
struct S_v2 {
    unsigned long m_0;
    char pad_4[0x1C0];
    unsigned long m_1C4;
    char pad_1C8[0x4];
    unsigned long m_1CC;
    char pad_1D0[0x3];
    unsigned char m_1D3;
    unsigned long m_1D4;
};
extern "C" unsigned long lbl_803FBC98;
extern "C" long OSDisableInterrupts(void);
extern "C" void OSRestoreInterrupts(long);
extern "C" S_lbl_803FBC94 *lbl_803FBC94;
void EXFileManager::Update_ReadChunk(void) {
    S_v1 *v1;
    S_v2 *v2;
    long v3;
    unsigned long v4;
    v1 = (S_v1 *)lbl_803FBC98;
    v1->m_4 = OSDisableInterrupts();
    goto L9;
    do {
        v2 = (S_v2 *)v1->m_0->GetData(v3);
        if ((v2->m_1CC != 0 || v2->m_1C4 != 0) || v2->m_0 != 1) {
            v1->m_0->Remove(v3);
        } else {
            if ((lbl_803FBC94->m_58 == 0 || v2->m_1D4 != 2) || v2->m_1D3 == 16) {
                break;
            }
            v2 = 0;
            break;
        }
L9:;
        v2 = 0;
        v3 = v1->m_0->GetHead();
    } while (v3);
    OSRestoreInterrupts(v1->m_4);
    if (v2) {
        v4 = v2->m_1D4;
        if (v4 != 1) {
            if ((long)v4 <= 1) {
                if (v4 == 0) {
                    goto L18;
                }
                goto L20;
            }
            if (v4 == 2) {
                goto L19;
            }
            goto L20;
        }
        ReadChunkAUX((AsyncFileData *)v2, m_4C, 0, (FILEMAN_TYPE)1);
        return;
L18:;
        ReadChunkAUX((AsyncFileData *)v2, m_48, m_38, (FILEMAN_TYPE)0);
        return;
L19:;
        ReadChunkAUX((AsyncFileData *)v2, m_50, m_40, (FILEMAN_TYPE)2);
        return;
    }
L20:;
    m_6C = 0;
}
