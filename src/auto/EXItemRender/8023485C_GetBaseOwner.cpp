// @match GetBaseOwner__C12EXItemRender
// 0x8023485C, 52 bytes: EXItemRender::GetBaseOwner(void) const
struct EXBaseItem;
struct EXItemRender;
struct EXBaseItem {
    long GetBaseOwner(void) const;
};
struct EXItemRender {
    long GetBaseOwner(void) const;
    unsigned long m_0;
};
long EXItemRender::GetBaseOwner(void) const {
    EXBaseItem *v1;
    v1 = (EXBaseItem *)m_0;
    if (v1 == 0) {
        return 0;
    }
    return v1->GetBaseOwner();
}
