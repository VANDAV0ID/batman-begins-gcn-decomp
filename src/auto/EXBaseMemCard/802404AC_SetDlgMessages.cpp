// @match SetDlgMessages__13EXBaseMemCardPcUlT1N31
// 0x802404AC, 40 bytes: EXBaseMemCard::SetDlgMessages(char *, unsigned long, char *, char *, char *, char *)
struct EXBaseMemCard;
struct EXBaseMemCard {
    void SetDlgMessages(char *, unsigned long, char *, char *, char *, char *);
    char pad_0[0x1C];
    short m_1C;
    char pad_1E[0xA];
    void *m_28;
    void *m_2C;
    void *m_30;
    void *m_34;
    void *m_38;
    char pad_3C[0x4];
    unsigned char m_40;
};
void EXBaseMemCard::SetDlgMessages(char *a1, unsigned long a2, char *a3, char *a4, char *a5, char *a6) {
    if (m_40) {
        return;
    }
    m_28 = (void *)a1;
    m_1C = a2;
    m_2C = (void *)a3;
    m_30 = (void *)a4;
    m_34 = (void *)a5;
    m_38 = (void *)a6;
}
