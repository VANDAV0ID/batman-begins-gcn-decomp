// @match _._15EX6DDamageModel
// 0x80251F8C, 84 bytes: EX6DDamageModel::~EX6DDamageModel(void)
struct EX6DDamageModel;
struct EX6DDamageModel {
    ~EX6DDamageModel(void);
    char pad_0[0xC];
    unsigned long m_C;
    unsigned long m_10;
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EX6DDamageModel::~EX6DDamageModel(void) {
    unsigned long v1;
    v1 = m_10;
    if (v1) {
        EXFree((void *)v1);
    }
    EXFree((void *)m_C);
}
