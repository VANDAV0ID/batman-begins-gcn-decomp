// @match IsItemInGroup__FP5XItemUl
// 0x8002F8F0, 64 bytes: IsItemInGroup(XItem *, unsigned long)
struct S_v1;
struct XItem;
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
extern "C" unsigned long lbl_80391A54[];
long IsItemInGroup(XItem *a1, unsigned long a2) {
    S_v1 *v1;
    v1 = (S_v1 *)*(unsigned long *)(lbl_80391A54[0] + (a2 << 3));
    if (v1) {
        do {
            if ((long)a1 == (long)v1->m_8) {
                return 1;
            }
            v1 = (S_v1 *)v1->m_4;
        } while (v1);
    }
    return 0;
}
