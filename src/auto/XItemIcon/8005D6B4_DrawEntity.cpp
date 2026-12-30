// @match DrawEntity__9XItemIconP5EXWnd
// 0x8005D6B4, 84 bytes: XItemIcon::DrawEntity(EXWnd *)
struct EXWnd;
struct XIcon;
struct XItemIcon;
struct XIcon {
    void Draw(EXWnd &);
};
struct XItemIcon_base {
    char pad_0[0x28];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual long EntityGetFlag(long);
};
struct XItemIcon : XItemIcon_base {
    void DrawEntity(EXWnd *);
};
void XItemIcon::DrawEntity(EXWnd *a1) {
    if (EntityGetFlag(0)) {
        return;
    }
    ((XIcon *)((char *)this + 44))->Draw(*(EXWnd *)a1);
}
