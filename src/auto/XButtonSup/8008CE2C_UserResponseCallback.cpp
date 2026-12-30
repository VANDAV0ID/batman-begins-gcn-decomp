// @match UserResponseCallback__10XButtonSuplPv
// 0x8008CE2C, 48 bytes: XButtonSup::UserResponseCallback(long, void *)
struct XButtonSup;
struct XButtonSup {
    static void UserResponseCallback(long, void *);
    void ProcessUserResponse(long);
};
void XButtonSup::UserResponseCallback(long a1, void *a2) {
    if (a2 == 0) {
        return;
    }
    ((XButtonSup *)a2)->ProcessUserResponse(a1);
}
