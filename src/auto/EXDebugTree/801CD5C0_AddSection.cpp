// @match AddSection__11EXDebugTreePcT1
// 0x801CD5C0, 88 bytes: EXDebugTree::AddSection(char *, char *)
struct EXDebugTree;
struct EXDebugTree_base {
    char pad_0[0x28];
    virtual void vf_008(void);
    virtual void vf_00C(char *, unsigned long, long);
};
struct EXDebugTree : EXDebugTree_base {
    enum ADD_DUPLICATE_ACTION { ADD_DUPLICATE_ACTION_0 };
    void AddSection(char *, char *);
    long SectionHandle(char *, unsigned long);
};
void EXDebugTree::AddSection(char *a1, char *a2) {
    vf_00C(a1, SectionHandle(a2, 0), (EXDebugTree::ADD_DUPLICATE_ACTION)0);
}
