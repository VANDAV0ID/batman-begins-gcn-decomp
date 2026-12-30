// @match DoClimbHang__17XItemPhysics_PathP12XItemHandlerR15EXGrabPointTemp
// 0x800BA494, 44 bytes: XItemPhysics_Path::DoClimbHang(XItemHandler *, EXGrabPointTemp &)
struct EXGrabPointTemp;
struct XItem;
struct XItemHandler;
struct XItemPhysics;
struct XItemPhysics_Path;
struct XItemHandler {
    unsigned long m_0;
};
struct XItemPhysics {
    void AddTempChild(XItem *);
};
struct XItemPhysics_Path {
    void DoClimbHang(XItemHandler *, EXGrabPointTemp &);
};
void XItemPhysics_Path::DoClimbHang(XItemHandler *a1, EXGrabPointTemp &a2) {
    XItem *v1;
    v1 = (XItem *)a1->m_0;
    if (v1 == 0) {
        return;
    }
    ((XItemPhysics *)this)->AddTempChild(v1);
}
