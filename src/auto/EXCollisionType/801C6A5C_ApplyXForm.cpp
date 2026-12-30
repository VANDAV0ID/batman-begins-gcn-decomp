// @match ApplyXForm__15EXCollisionTypeR8EXMatrix
// 0x801C6A5C, 104 bytes: EXCollisionType::ApplyXForm(EXMatrix &)
struct EXBox;
struct EXCapsule;
struct EXCollisionType;
struct EXLozenge;
struct EXMatrix;
struct EXSphere;
struct EXBox {
    void ApplyXForm(EXMatrix &);
};
struct EXCapsule {
    static void ApplyXForm(EXMatrix &);
};
struct EXCollisionType {
    void ApplyXForm(EXMatrix &);
    char pad_0[0x3C];
    unsigned long m_3C;
};
struct EXLozenge {
    void ApplyXForm(EXMatrix &);
};
struct EXSphere {
    void ApplyXForm(EXMatrix &);
};
void EXCollisionType::ApplyXForm(EXMatrix &a1) {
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
        ((EXSphere *)this)->ApplyXForm(a1);
        return;
    }
    EXCapsule::ApplyXForm(*(EXMatrix *)this);
    return;
L9:;
    ((EXLozenge *)this)->ApplyXForm(a1);
    return;
L10:;
    ((EXBox *)this)->ApplyXForm(a1);
}
