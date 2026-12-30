// @match _._8EXWidget
// 0x8027ED9C, 96 bytes: EXWidget::~EXWidget(void)
struct EXWidget;
struct EXWidget {
    ~EXWidget(void);
    char pad_0[0x2C];
    unsigned long m_2C;
    char pad_30[0x18];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXWidget::~EXWidget(void) {
    if (m_2C) {
        ((void (*)(char *, long))m_2C)((char *)this, 2);
    }
}
