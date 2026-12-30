// @match GetCtrlPos__10XCtrlExWndPlT1
// 0x8008CFB0, 16 bytes: XCtrlExWnd::GetCtrlPos(long *, long *)
struct XCtrlExWnd;
struct XCtrlExWnd {
    void GetCtrlPos(long *, long *);
};
void XCtrlExWnd::GetCtrlPos(long *a1, long *a2) {
    *(unsigned long *)(char *)a1 = 0;
    *(unsigned long *)(char *)a2 = 0;
}
