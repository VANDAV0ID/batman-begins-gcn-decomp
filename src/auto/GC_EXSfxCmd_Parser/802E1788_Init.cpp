// @match Init__18GC_EXSfxCmd_Parser
// 0x802E1788, 40 bytes: GC_EXSfxCmd_Parser::Init(void)
struct GC_EXSfxCmd_Parser;
struct GC_EXSfxCmd_Parser {
    void Init(void);
    void *m_0;
    void *m_4;
    char pad_8[0xC];
    unsigned long m_14;
    unsigned long m_18;
};
extern "C" char BatchBuffer1[];
extern "C" char BatchBuffer2[];
void GC_EXSfxCmd_Parser::Init(void) {
    m_14 = 0;
    m_18 = 0;
    m_0 = (void *)BatchBuffer1;
    m_4 = (void *)BatchBuffer2;
}
