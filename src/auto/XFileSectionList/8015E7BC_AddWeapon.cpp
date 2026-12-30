// @match AddWeapon__16XFileSectionListUlSc
// 0x8015E7BC, 208 bytes: XFileSectionList::AddWeapon(unsigned long, signed char)
struct S_v1;
struct XFileSectionList;
struct XWeaponInfo;
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
};
struct XFileSectionList {
    void AddWeapon(unsigned long, signed char);
    void Add(unsigned long, unsigned long, signed char);
};
struct XWeaponInfo {
    static long FindWeapon(unsigned long);
};
void XFileSectionList::AddWeapon(unsigned long a1, signed char a2) {
    S_v1 *v1;
    unsigned long v2;
    XFileSectionList *v3;
    long v4;
    v1 = (S_v1 *)XWeaponInfo::FindWeapon(a1);
    if (v1 == 0) {
        return;
    }
    v2 = v1->m_4;
    if (v2 != 0x4F000002) {
        if (v2 <= 0x4F000002) {
            if (v2 == 0x4F000001) {
                goto L7;
            }
            return;
        }
        if (v2 == 0x4F000003) {
            goto L10;
        }
        return;
L7:;
        v3 = this;
        v4 = 0x18C0002;
        v3->Add(v4, 0x8000062, 0);
    } else {
        v3 = this;
        v4 = 0x18C0002;
        v3->Add(v4, 0x8000063, 0);
    }
    return;
L10:;
    Add(0x18C0002, 0x8000061, 0);
}
