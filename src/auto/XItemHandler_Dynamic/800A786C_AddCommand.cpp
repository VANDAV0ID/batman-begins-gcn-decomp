// @match AddCommand__20XItemHandler_DynamicP15XDynamicCmdBaseQ29nsDynamic13eCmdPositions
// 0x800A786C, 48 bytes: XItemHandler_Dynamic::AddCommand(XDynamicCmdBase *, nsDynamic::eCmdPositions)
struct XDynamicCmdBase;
struct XDynamicCmdList;
struct XItemHandler_Dynamic;
struct nsDynamic;
struct nsDynamic {
    enum eCmdPositions { eCmdPositions_0 };
};
struct XDynamicCmdBase {
    XItemHandler_Dynamic *m_0;
};
struct XDynamicCmdList {
    void AddCommand(XDynamicCmdBase *, nsDynamic::eCmdPositions);
};
struct XItemHandler_Dynamic {
    void AddCommand(XDynamicCmdBase *, nsDynamic::eCmdPositions);
};
void XItemHandler_Dynamic::AddCommand(XDynamicCmdBase *a1, nsDynamic::eCmdPositions a2) {
    a1->m_0 = this;
    ((XDynamicCmdList *)((char *)this + 1000))->AddCommand(a1, (nsDynamic::eCmdPositions)a2);
}
