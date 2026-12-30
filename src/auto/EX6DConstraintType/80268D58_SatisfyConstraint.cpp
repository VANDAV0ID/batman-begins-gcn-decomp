// @match SatisfyConstraint__18EX6DConstraintTypef
// 0x80268D58, 120 bytes: EX6DConstraintType::SatisfyConstraint(float)
struct EX6DAngleConstraint;
struct EX6DConstraintType;
struct EX6DFastWorldCollisionConstraint;
struct EX6DInterCollisionConstraint;
struct EX6DPinConstraint;
struct EX6DWorldCollisionConstraint;
struct EX6DAngleConstraint {
    void SatisfyConstraint(void);
};
struct EX6DConstraintType {
    void SatisfyConstraint(float);
    char pad_0[0x40];
    unsigned long m_40;
};
struct EX6DFastWorldCollisionConstraint {
    void SatisfyConstraint(float);
};
struct EX6DInterCollisionConstraint {
    void SatisfyConstraint(float);
};
struct EX6DPinConstraint {
    void SatisfyConstraint(void);
};
struct EX6DWorldCollisionConstraint {
    void SatisfyConstraint(float);
};
void EX6DConstraintType::SatisfyConstraint(float a1) {
    unsigned long v1;
    v1 = m_40;
    if (v1 != 2) {
        if ((long)v1 <= 2) {
            if (v1 == 0) {
                goto L8;
            }
            if (v1 == 1) {
                goto L9;
            }
            return;
        }
        if (v1 == 3) {
            goto L11;
        }
        if (v1 == 4) {
            goto L12;
        }
        return;
L8:;
        ((EX6DPinConstraint *)this)->SatisfyConstraint();
        return;
L9:;
        ((EX6DAngleConstraint *)this)->SatisfyConstraint();
        return;
    }
    ((EX6DFastWorldCollisionConstraint *)this)->SatisfyConstraint(a1);
    return;
L11:;
    ((EX6DInterCollisionConstraint *)this)->SatisfyConstraint(a1);
    return;
L12:;
    ((EX6DWorldCollisionConstraint *)this)->SatisfyConstraint(a1);
}
