// @match isValidFloat__FRQ27EXMaths8vec_xyzw
// 0x8023F700, 132 bytes: isValidFloat(EXMaths::vec_xyzw &)
struct EXMaths;
struct EXMaths {
    struct vec_xyzw {
        float m_0;
        float m_4;
        float m_8;
        float m_C;
    };
};
long isValidFloat(float, signed char);
long isValidFloat(EXMaths::vec_xyzw &a1) {
    long v1;
    v1 = 0;
    if (((isValidFloat(a1.m_0, 0) != 0 && isValidFloat(a1.m_4, 0) != 0) && isValidFloat(a1.m_8, 0) != 0) && isValidFloat(a1.m_C, 0) != 0) {
        v1 = 1;
    }
    return v1;
}
