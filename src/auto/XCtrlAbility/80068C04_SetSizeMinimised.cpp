// @match SetSizeMinimised__12XCtrlAbility
// 0x80068C04, 340 bytes: XCtrlAbility::SetSizeMinimised(void)
struct EXRect;
struct SInventObj;
struct S_ret_80059CB8;
struct S_v3;
struct S_v6;
struct XCtrlAbility;
struct XCtrlBase;
struct XCtrlBatman;
struct XCtrlObjectList;
struct XInvObjStore;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct EXRect {
    unsigned long m_0;
    unsigned long m_4;
    char pad_8[0x8];
};
struct S_ret_80059CB8 {
    char pad_0[0x1C8];
    unsigned long m_1C8;
};
struct S_v3 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v6 {
    unsigned long m_0;
};
struct XCtrlAbility {
    void SetSizeMinimised(void);
    void SetLastSelected(long);
    void SetSelected(unsigned long, signed char, SInventObj *);
    char pad_0[0x594];
    unsigned long m_594;
    char pad_598[0x4];
    unsigned long m_59C;
};
struct XCtrlBase {
    void SetCtrlRect(long, long, long, long);
    void SetCtrlRect(EXRect &);
    void SetCtrlPos(long, long, signed char);
    void SetCtrlSize(long, long);
    void SetCtrlFlag(long);
};
struct XCtrlBatman {
    static unsigned long m_SFLeft;
    static unsigned long m_SFTop;
};
struct XCtrlObjectList {
    void SetViewCount(long);
    S_ret_80059CB8 *operator[](int);
};
struct XInvObjStore {
    static long GetInventoryObject(unsigned long);
};
void XCtrlAbility::SetSizeMinimised(void) {
    EXRect l8;
    S_v3 *v3;
    char *v4;
    unsigned long v5;
    S_v6 *v6;
    if (IsSet(m_594, 4)) {
        return;
    }
    ((XCtrlBase *)this)->SetCtrlRect(XCtrlBatman::m_SFLeft, XCtrlBatman::m_SFTop + 46, 188, 60);
    v3 = (S_v3 *)((char *)this + 8);
    v4 = (char *)this + 172;
    l8 = *(EXRect *)((char *)this + 172);
    l8.m_0 = 0;
    l8.m_4 = 20;
    ((XCtrlBase *)((char *)this + 164))->SetCtrlRect(l8);
    l8.m_0 = v3->m_8 + -8;
    ((XCtrlBase *)((char *)this + 324))->SetCtrlRect(l8);
    ((XCtrlBase *)((char *)this + 804))->SetCtrlPos(-5, v3->m_C + -4, 1);
    ((XCtrlBase *)((char *)this + 1124))->SetCtrlSize(v3->m_8 + -16, v3->m_C);
    ((XCtrlObjectList *)((char *)this + 1124))->SetViewCount(1);
    v5 = m_59C;
    if (v5 != -1) {
        v6 = (S_v6 *)XInvObjStore::GetInventoryObject(((XCtrlObjectList *)((char *)this + 1124))->operator[](v5)->m_1C8);
        if (v6) {
            SetLastSelected(-1);
            SetSelected(v6->m_0, 1, (SInventObj *)v6);
        }
    }
    m_594 |= 4;
    ((XCtrlBase *)((char *)this + 964))->SetCtrlFlag(4);
}
