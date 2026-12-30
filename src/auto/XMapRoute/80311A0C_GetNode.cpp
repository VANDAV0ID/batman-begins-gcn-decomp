// @match GetNode__9XMapRouteUlUl
// 0x80311A0C, 120 bytes: XMapRoute::GetNode(unsigned long, unsigned long)
struct S_ret_800C4854;
struct S_v1;
struct S_v2;
struct XMapRoute;
struct S_ret_800C4854 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
};
struct S_v2 {
    char pad_0[0x4C];
    unsigned long m_4C;
};
struct XMapRoute {
    long GetNode(unsigned long, unsigned long);
    S_ret_800C4854 *GetMapNetwork(void);
};
long XMapRoute::GetNode(unsigned long a1, unsigned long a2) {
    S_v1 *v1;
    S_v2 *v2;
    unsigned long v3;
    long v4;
    char *v5;
    v1 = (S_v1 *)*(unsigned long *)((char *)GetMapNetwork()->m_C + (a1 << 2));
    if (v1) {
        v2 = (S_v2 *)v1->m_4;
        if (v2) {
            v3 = v2->m_4C;
            v4 = 0;
            v5 = (char *)v2 + 76;
            if (v3) {
                v4 = (long)(v5 + v3);
            }
            return v4 + a2 * 40;
        }
    }
    return 0;
}
