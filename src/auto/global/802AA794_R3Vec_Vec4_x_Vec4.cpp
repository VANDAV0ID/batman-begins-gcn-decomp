// @match R3Vec_Vec4_x_Vec4__FP10r3_vector4T0
// 0x802AA794, 52 bytes: R3Vec_Vec4_x_Vec4(r3_vector4 *, r3_vector4 *)
struct r3_vector4;
struct r3_vector4 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
float R3Vec_Vec4_x_Vec4(r3_vector4 *a1, r3_vector4 *a2) {
    return a1->m_C * a2->m_C + (a1->m_8 * a2->m_8 + (a1->m_0 * a2->m_0 + a1->m_4 * a2->m_4));
}
