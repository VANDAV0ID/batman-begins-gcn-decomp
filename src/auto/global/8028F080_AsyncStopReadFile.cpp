// @match AsyncStopReadFile__FUl
// 0x8028F080, 44 bytes: AsyncStopReadFile(unsigned long)
struct AsyncFile;
struct AsyncFile {
    void StopRead(int);
};
extern "C" AsyncFile *lbl_803B2E30[];
void AsyncStopReadFile(unsigned long a1) {
    lbl_803B2E30[0]->StopRead((unsigned char)a1);
}
