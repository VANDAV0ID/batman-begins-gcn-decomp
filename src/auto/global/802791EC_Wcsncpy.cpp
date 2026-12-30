// @match Wcsncpy__FPUsT0Ul
// 0x802791EC, 44 bytes: Wcsncpy(unsigned short *, unsigned short *, unsigned long)
template <class T> inline T &At(T *p, long i) { return p[i]; }
void Wcsncpy(unsigned short *a1, unsigned short *a2, unsigned long a3) {
    long v1;
    v1 = 0;
    while ((unsigned long)v1 < a3) {
        At((short *)a1, v1) = At(a2, v1);
        v1 = v1 + 1;
    }
}
