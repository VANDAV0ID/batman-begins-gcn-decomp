// @match Error_Code_String__Fl
// 0x802BBA58, 36 bytes: Error_Code_String(long)
extern "C" char lbl_80355654[];
long Error_Code_String(long a1) {
    if (a1 == -128) {
        a1 = -15;
    }
    return (long)(-a1 * 12 + lbl_80355654);
}
