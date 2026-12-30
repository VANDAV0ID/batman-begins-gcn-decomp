// @match MovieFrame__5EXWnd
// 0x802A7988, 8 bytes: EXWnd::MovieFrame(void)
struct EXWnd;
struct EXWnd {
    unsigned long MovieFrame(void);
};
extern "C" unsigned long Movie_Frame_Counter;
unsigned long EXWnd::MovieFrame(void) {
    return Movie_Frame_Counter;
}
