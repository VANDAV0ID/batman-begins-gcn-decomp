// @match SetInGameCharacter__18CutScene_ActorInfoP5XItem
// 0x80162788, 44 bytes: CutScene_ActorInfo::SetInGameCharacter(XItem *)
struct CutScene_ActorInfo;
struct XItem;
struct CutScene_ActorInfo {
    void SetInGameCharacter(XItem *);
    char pad_0[0x4];
    XItem *m_4;
    XItem *m_8;
    XItem *m_C;
};
struct XItem {
    char pad_0[0x100];
    unsigned long m_100;
    char pad_104[0x5E];
    unsigned char m_162;
};
void CutScene_ActorInfo::SetInGameCharacter(XItem *a1) {
    m_4 = a1;
    if (a1) {
        m_8 = (XItem *)a1->m_100;
        m_C = (XItem *)a1->m_162;
        return;
    }
    m_8 = a1;
    m_C = a1;
}
