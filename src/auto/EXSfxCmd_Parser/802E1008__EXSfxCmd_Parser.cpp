// @match _._15EXSfxCmd_Parser
// 0x802E1008, 52 bytes: EXSfxCmd_Parser::~EXSfxCmd_Parser(void)
struct EXSfxCmd_Parser;
struct EXSfxCmd_Parser {
    ~EXSfxCmd_Parser(void);
    char pad_0[0xC0];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXSfxCmd_Parser::~EXSfxCmd_Parser(void) {
}
