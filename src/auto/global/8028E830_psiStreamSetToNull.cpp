// @match psiStreamSetToNull__FlPc
// 0x8028E830, 44 bytes: psiStreamSetToNull(long, char *)
extern "C" void memset(char *, long, long);
void psiStreamSetToNull(long a1, char *a2) {
    memset(a2, 0, a1);
}
