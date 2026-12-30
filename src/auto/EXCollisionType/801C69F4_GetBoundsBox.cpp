// @match GetBoundsBox__C15EXCollisionTypeR11EXBoundsBoxUl
// 0x801C69F4, 104 bytes: EXCollisionType::GetBoundsBox(EXBoundsBox &, unsigned long) const
struct EXBoundsBox;
struct EXBox;
struct EXCapsule;
struct EXCollisionType;
struct EXLozenge;
struct EXSphere;
struct EXBox {
    void GetBoundsBox(EXBoundsBox &) const;
};
struct EXCapsule {
    void GetBoundsBox(EXBoundsBox &) const;
};
struct EXCollisionType {
    void GetBoundsBox(EXBoundsBox &, unsigned long) const;
    char pad_0[0x3C];
    unsigned long m_3C;
};
struct EXLozenge {
    void GetBoundsBox(EXBoundsBox &) const;
};
struct EXSphere {
    void GetBoundsBox(EXBoundsBox &) const;
};
void EXCollisionType::GetBoundsBox(EXBoundsBox &a1, unsigned long a2) const {
    unsigned long v1;
    v1 = m_3C;
    if (v1 != 1) {
        if ((long)v1 <= 1) {
            if (v1 == 0) {
                goto L7;
            }
            return;
        }
        if (v1 == 2) {
            goto L9;
        }
        if (v1 == 3) {
            goto L10;
        }
        return;
L7:;
        ((EXSphere *)this)->GetBoundsBox(a1);
        return;
    }
    ((EXCapsule *)this)->GetBoundsBox(a1);
    return;
L9:;
    ((EXLozenge *)this)->GetBoundsBox(a1);
    return;
L10:;
    ((EXBox *)this)->GetBoundsBox(a1);
}
