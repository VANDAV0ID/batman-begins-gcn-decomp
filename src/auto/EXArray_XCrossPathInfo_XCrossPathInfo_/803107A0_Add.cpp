// @match Add__t7EXArray2Z14XCrossPathInfoZR14XCrossPathInfoR14XCrossPathInfo
// 0x803107A0, 56 bytes: EXArray<XCrossPathInfo, XCrossPathInfo &>::Add(XCrossPathInfo &)
struct XCrossPathInfo;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<XCrossPathInfo, XCrossPathInfo &> {
    unsigned long Add(XCrossPathInfo &);
    void SetAtGrow(int, XCrossPathInfo &);
    char pad_0[0x8];
    unsigned long m_8;
};
unsigned long EXArray<XCrossPathInfo, XCrossPathInfo &>::Add(XCrossPathInfo &a1) {
    unsigned long v1;
    v1 = m_8;
    SetAtGrow(v1, a1);
    return v1;
}
