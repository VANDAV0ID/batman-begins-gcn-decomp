// @match _._15XReactionEntity
// 0x80079688, 112 bytes: XReactionEntity::~XReactionEntity(void)
struct S_v1;
struct XReactionEntity;
struct S_v1_base {
    virtual ~S_v1_base(void);
};
struct S_v1 : S_v1_base {
};
struct XReactionEntity {
    ~XReactionEntity(void);
    char pad_0[0x8];
    unsigned long m_8;
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XReactionEntity::~XReactionEntity(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_8;
    delete v1;
    m_8 = 0;
}
