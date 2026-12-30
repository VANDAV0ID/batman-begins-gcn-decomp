// @match DelDebugWnd__13EXDebugWndMgrP10EXDebugWnd
// 0x801D1598, 56 bytes: EXDebugWndMgr::DelDebugWnd(EXDebugWnd *)
struct EXDebugWnd;
struct EXDebugWndMgr;
struct EXODList;
struct EXODListItem;
struct EXDebugWndMgr {
    void DelDebugWnd(EXDebugWnd *);
    void UpdateMenu(void);
};
struct EXODList {
    void Remove(EXODListItem *);
};
void EXDebugWndMgr::DelDebugWnd(EXDebugWnd *a1) {
    ((EXODList *)this)->Remove((EXODListItem *)((char *)a1 + 428));
    UpdateMenu();
}
