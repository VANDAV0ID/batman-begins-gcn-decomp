// @match SetAtGrow__t7EXArray2Z14XCrossPathInfoZR14XCrossPathInfoiR14XCrossPathInfo
// 0x8031073C, 100 bytes: EXArray<XCrossPathInfo, XCrossPathInfo &>::SetAtGrow(int, XCrossPathInfo &)
struct S_copy8;
struct XCrossPathInfo;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<XCrossPathInfo, XCrossPathInfo &> {
    void SetAtGrow(int, XCrossPathInfo &);
    void SetSize(int, int);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_copy8 {
    long m_0[2];
};
void EXArray<XCrossPathInfo, XCrossPathInfo &>::SetAtGrow(int a1, XCrossPathInfo &a2) {
    long v1;
    if (a1 >= (long)m_8) {
        SetSize(a1 + 1, -1);
    }
    v1 = (a1 << 3) + m_C;
    *(S_copy8 *)v1 = *(S_copy8 *)&a2;
}
