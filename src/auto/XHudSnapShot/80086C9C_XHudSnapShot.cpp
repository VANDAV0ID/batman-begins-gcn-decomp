// @match __12XHudSnapShot
// 0x80086C9C, 172 bytes: XHudSnapShot::XHudSnapShot(void)
struct XFlags;
struct XHudSnapShot;
struct XFlags {
    void SetDirect(unsigned long);
};
struct XHudSnapShot {
    XHudSnapShot(void);
};
XHudSnapShot::XHudSnapShot(void) {
    ((XFlags *)this)->SetDirect(0);
    ((XFlags *)((char *)this + 4))->SetDirect(0);
    ((XFlags *)((char *)this + 8))->SetDirect(0);
    ((XFlags *)((char *)this + 12))->SetDirect(0);
    ((XFlags *)((char *)this + 16))->SetDirect(0);
    ((XFlags *)((char *)this + 20))->SetDirect(0);
    ((XFlags *)((char *)this + 24))->SetDirect(0);
    ((XFlags *)((char *)this + 28))->SetDirect(0);
    ((XFlags *)((char *)this + 32))->SetDirect(0);
    ((XFlags *)((char *)this + 36))->SetDirect(0);
    ((XFlags *)((char *)this + 40))->SetDirect(0);
}
