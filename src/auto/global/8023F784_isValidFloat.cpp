// @match isValidFloat__FRQ27EXMaths6mat_44
// 0x8023F784, 112 bytes: isValidFloat(EXMaths::mat_44 &)
struct EXMaths;
struct EXMaths {
    struct mat_44;
    struct vec_xyzw;
};
long isValidFloat(EXMaths::vec_xyzw &);
long isValidFloat(EXMaths::mat_44 &a1) {
    long v1;
    v1 = 0;
    if (((isValidFloat(*(EXMaths::vec_xyzw *)&a1) != 0 && isValidFloat(*(EXMaths::vec_xyzw *)((char *)&a1 + 16)) != 0) && isValidFloat(*(EXMaths::vec_xyzw *)((char *)&a1 + 32)) != 0) && isValidFloat(*(EXMaths::vec_xyzw *)((char *)&a1 + 48)) != 0) {
        v1 = 1;
    }
    return v1;
}
