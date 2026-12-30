// @match WhichNodes__C12EXGeoBspTreeRQ27EXMaths8vec_xyzwT1Ps
// 0x801F06A0, 136 bytes: EXGeoBspTree::WhichNodes(EXMaths::vec_xyzw &, EXMaths::vec_xyzw &, short *) const
struct EXGeoBspTree;
struct EXMaths;
struct S_l24;
struct S_l8;
struct EXMaths {
    struct vec_xyzw;
    struct vec_xyzw {
        long m_0[4];
    };
};
struct EXGeoBspTree {
    enum Shape { Shape_0 };
    void WhichNodes(EXMaths::vec_xyzw &, EXMaths::vec_xyzw &, short *) const;
    void CheckNodes(EXMaths::vec_xyzw, EXMaths::vec_xyzw, short *, EXGeoBspTree::Shape, float) const;
};
struct S_l24 {
    long m_0[4];
};
struct S_l8 {
    long m_0[4];
};
void EXGeoBspTree::WhichNodes(EXMaths::vec_xyzw &a1, EXMaths::vec_xyzw &a2, short *a3) const {
    CheckNodes(a1, a2, a3, (EXGeoBspTree::Shape)0, 0.0f);
}
