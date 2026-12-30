// @match GetBaseOwner__C10EXBaseItem
// 0x8020C494, 32 bytes: EXBaseItem::GetBaseOwner(void) const
struct EXBaseItem;
struct EXBaseItem {
    void GetBaseOwner(void) const;
    char pad_0[0x8];
    unsigned long m_8;
};
void EXBaseItem::GetBaseOwner(void) const {
    EXBaseItem *self = (EXBaseItem *)this;
    while (self->m_8) {
        self = (EXBaseItem *)self->m_8;
    }
}
