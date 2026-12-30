// @match Wcscpy__FPUsT0
// 0x80279178, 56 bytes: Wcscpy(unsigned short *, unsigned short *)
struct S_v2;
struct S_v2 {
    short m_0;
};
void Wcscpy(unsigned short *a1, unsigned short *a2) {
    long v1;
    S_v2 *v2;
    unsigned short v3;
    unsigned short v4;
    if (a2 == 0) {
        return;
    }
    v1 = (char *)a2 - (char *)a1;
    v3 = *(unsigned short *)((char *)a1 + v1);
    *(short *)(char *)a1 = v3;
    v2 = (S_v2 *)((char *)a1 + 2);
    if (v3 == 0) {
        return;
    }
    do {
        v4 = *(unsigned short *)((char *)v2 + v1);
        v2->m_0 = v4;
        v2 = (S_v2 *)((char *)v2 + 2);
    } while (v4);
}
