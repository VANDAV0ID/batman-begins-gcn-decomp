// @match GetRotation__C8EXMatrixR8EXVectorUc
// 0x8023FFD4, 152 bytes: EXMatrix::GetRotation(EXVector &, unsigned char) const
struct EXAngleAxis;
struct EXMatrix;
struct EXQuaternion;
struct EXVector;
struct EXMatrix {
    void GetRotation(EXVector &, unsigned char) const;
    void GetRotationXYZ(EXVector &) const;
    void GetRotationXZY(EXVector &) const;
    void GetRotationZXY(EXVector &) const;
    void GetRotationZYX(EXVector &) const;
    void GetRotationYZX(EXVector &) const;
    void GetRotationYXZ(EXVector &) const;
    void GetRotation(EXQuaternion &) const;
    void GetRotation(EXAngleAxis &) const;
    long m_0[16];
};
void EXMatrix::GetRotation(EXVector &a1, unsigned char a2) const {
    long v1;
    long b2 = a2;
    if (b2 != 3) {
        if (b2 <= 3) {
            if (b2 == 1) {
                goto L17;
            }
            if (b2 > 1) {
                goto L10;
            }
            if (b2 == 0) {
                goto L16;
            }
        } else {
            if (b2 == 5) {
                goto L14;
            }
            v1 = 5;
            if (b2 < v1) {
                goto L15;
            }
            if (b2 == 6) {
                goto L12;
            }
            if (b2 == 7) {
                goto L13;
            }
        }
L10:;
        GetRotationXYZ(a1);
        return;
    }
    GetRotationXZY(a1);
    return;
L12:;
    GetRotationZXY(a1);
    return;
L13:;
    GetRotationZYX(a1);
    return;
L14:;
    GetRotationYZX(a1);
    return;
L15:;
    GetRotationYXZ(a1);
    return;
L16:;
    GetRotation(*(EXQuaternion *)&a1);
    return;
L17:;
    GetRotation(*(EXAngleAxis *)&a1);
}
