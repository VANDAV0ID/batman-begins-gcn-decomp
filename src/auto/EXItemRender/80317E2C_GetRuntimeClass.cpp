// @match GetRuntimeClass__C12EXItemRender
// 0x80317E2C, 12 bytes: EXItemRender::GetRuntimeClass(void) const
struct EXItemRender;
struct EXItemRender {
    char *GetRuntimeClass(void) const;
    static char classEXItemRender[];
};
char *EXItemRender::GetRuntimeClass(void) const {
    return EXItemRender::classEXItemRender;
}
