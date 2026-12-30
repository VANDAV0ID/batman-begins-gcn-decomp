// @match GC_File_Save__FPcPvUl
// 0x802AD5C4, 76 bytes: GC_File_Save(char *, void *, unsigned long)
extern "C" long PCcreat(char *, long);
extern "C" void PCwrite(long, char *, long);
extern "C" void PCclose(long);
void GC_File_Save(char *a1, void *a2, unsigned long a3) {
    long v1;
    v1 = PCcreat((char *)a1, 1);
    PCwrite(v1, (char *)a2, a3);
    PCclose(v1);
}
