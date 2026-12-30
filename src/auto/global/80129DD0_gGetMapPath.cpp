// @match gGetMapPath__FUl
// 0x80129DD0, 64 bytes: gGetMapPath(unsigned long)
struct EXItemEnv;
struct EXItemEnv {
    long GetPath(long) const;
};
extern "C" char gTheItemEnv[];
long gGetMapPath(unsigned long a1) {
    if (a1 == 0xB000000) {
        return 0;
    }
    return ((EXItemEnv *)gTheItemEnv)->GetPath(a1);
}
