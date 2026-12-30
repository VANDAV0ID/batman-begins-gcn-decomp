// @match DoNewObjectNotification__12XCtrlAbilityUll
// 0x80068E68, 340 bytes: XCtrlAbility::DoNewObjectNotification(unsigned long, long)
struct Inventory;
struct SInventObj;
struct S_v1;
struct XCtrlAbility;
struct XCtrlObjectList;
struct XCtrlTextBox;
struct XHUD;
struct XInvObjStore;
struct XString;
struct Inventory {
    long FindItemAmount(unsigned long);
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x8];
    unsigned long m_10;
    char pad_14[0x4];
    unsigned long m_18;
};
struct XCtrlAbility {
    void DoNewObjectNotification(unsigned long, long);
    long GetInventory(void);
    void EmptyContents(long);
    void SetSelected(unsigned long, signed char, SInventObj *);
    void SetSizeMinimised(void);
    void SetNotificationFlag(signed char);
    long ObjectNotificationEnabled(void);
    char pad_0[0x594];
    unsigned long m_594;
    unsigned char m_598;
    unsigned char m_599;
};
struct XCtrlObjectList {
    void AddData(long, unsigned long, unsigned long);
    long operator[](int);
};
struct XCtrlTextBox {
    long String(void);
};
struct XHUD {
    static void Ability_Show(float);
};
struct XInvObjStore {
    static long GetInventoryObject(unsigned long);
};
struct XString {
    void ClearString(void);
    void AddChar(unsigned short);
    void AddS32(long);
};
void XCtrlAbility::DoNewObjectNotification(unsigned long a1, long a2) {
    S_v1 *v1;
    Inventory *v2;
    long v3;
    unsigned long v4;
    XString *v5;
    if (ObjectNotificationEnabled() == 0) {
        return;
    }
    v1 = (S_v1 *)XInvObjStore::GetInventoryObject(a1);
    v2 = (Inventory *)GetInventory();
    if (v2 == 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    v3 = v2->FindItemAmount(a1);
    EmptyContents(1);
    ((XCtrlObjectList *)((char *)this + 1124))->AddData(0, v1->m_4, v1->m_10);
    ((XString *)((XCtrlTextBox *)(((XCtrlObjectList *)((char *)this + 1124))->operator[](0) + 476))->String())->ClearString();
    v4 = v1->m_18;
    if ((v4 & 8192)) {
        ((XString *)((XCtrlTextBox *)(((XCtrlObjectList *)((char *)this + 1124))->operator[](0) + 476))->String())->AddChar((unsigned short)" ");
    } else {
        if ((v4 & 512) == 0) {
            v5 = (XString *)((XCtrlTextBox *)(((XCtrlObjectList *)((char *)this + 1124))->operator[](0) + 476))->String();
            v5->ClearString();
            v5->AddS32(v3);
        }
    }
    m_598 = 0;
    m_599 = 0;
    SetSelected(a1, 1, (SInventObj *)v1);
    m_594 |= 1;
    SetSizeMinimised();
    XHUD::Ability_Show(3.0f);
    SetNotificationFlag(1);
}
