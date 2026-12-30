// @match _._15XEnemyAIGeneric
// 0x800530D0, 48 bytes: XEnemyAIGeneric::~XEnemyAIGeneric(void)
struct XEnemyAI;
struct XEnemyAIGeneric;
struct XEnemyAI {
    ~XEnemyAI(void);
    char pad_0[0x5A0];
    virtual void vf_008(void);
};
struct XEnemyAIGeneric : XEnemyAI {
    ~XEnemyAIGeneric(void);
    virtual void vf_00C(void);
};
XEnemyAIGeneric::~XEnemyAIGeneric(void) {
}
