// @match isValidFloat__FR8EXMatrix
// 0x8023F7F4, 32 bytes: isValidFloat(EXMatrix &)
struct EXMaths;
struct EXMatrix;
struct EXMaths {
    struct mat_44;
};
void isValidFloat(EXMaths::mat_44 &);
void isValidFloat(EXMatrix &a1) {
    isValidFloat(*(EXMaths::mat_44 *)&a1);
}
