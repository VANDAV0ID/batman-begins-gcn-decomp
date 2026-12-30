// @match PointInTri__CQ27EXMaths8vec_xyzwPQ27EXMaths8vec_xyzwRQ27EXMaths8vec_xyzw
// 0x802A6BEC, 56 bytes: EXMaths::vec_xyzw::PointInTri(EXMaths::vec_xyzw *, EXMaths::vec_xyzw &) const
struct EXMaths;
struct EXMaths {
    struct vec_xyzw {
        signed char PointInTri(EXMaths::vec_xyzw *, EXMaths::vec_xyzw &) const;
        long m_0[4];
    };
};
extern "C" long PointInTri_ASM(char *, char *, char *, char *, char *, char *);
signed char EXMaths::vec_xyzw::PointInTri(EXMaths::vec_xyzw *a1, EXMaths::vec_xyzw &a2) const {
    return (signed char)PointInTri_ASM((char *)&a2, (char *)a1, (char *)((char *)a1 + 16), (char *)((char *)a1 + 32), (char *)this, (char *)&a2);
}
