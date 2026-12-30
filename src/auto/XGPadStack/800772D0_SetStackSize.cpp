// @match SetStackSize__10XGPadStackUl
// 0x800772D0, 32 bytes: XGPadStack::SetStackSize(unsigned long)
struct XGPadStack;
struct XGPadStack {
    void SetStackSize(unsigned long);
    void CreateStack(unsigned long);
};
void XGPadStack::SetStackSize(unsigned long a1) {
    CreateStack(a1);
}
