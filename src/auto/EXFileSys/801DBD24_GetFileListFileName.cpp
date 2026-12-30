// @match GetFileListFileName__9EXFileSysPcT1
// 0x801DBD24, 48 bytes: EXFileSys::GetFileListFileName(char *, char *)
struct EXFileSys;
struct EXFileSys {
    void GetFileListFileName(char *, char *);
};
extern "C" void sprintf(char *, ...);
void EXFileSys::GetFileListFileName(char *a1, char *a2) {
    sprintf((char *)this, (char *)"/%s", (char *)a1);
}
