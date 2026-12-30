// @match SelectFont__C8EXWidgetUlUl
// 0x8027EC28, 80 bytes: EXWidget::SelectFont(unsigned long, unsigned long) const
struct EXBaseWnd;
struct EXGeoFile;
struct EXWidget;
struct EXBaseWnd {
    void SelectFont(EXGeoFile *, unsigned long);
    char pad_0[0x80];
    unsigned long m_80;
};
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct EXWidget {
    void SelectFont(unsigned long, unsigned long) const;
    char pad_0[0x28];
    unsigned long m_28;
    char pad_2C[0x8];
    EXBaseWnd *m_34;
};
void EXWidget::SelectFont(unsigned long a1, unsigned long a2) const {
    EXGeoFile *v1;
    v1 = (EXGeoFile *)EXGeoFile::GetGeoFile(a1);
    m_34->SelectFont(v1, a2);
    m_34->m_80 = m_28;
}
