// @match MenuCpuHistograms__C17EXBaseResourceWndUl
// 0x802E04E4, 68 bytes: EXBaseResourceWnd::MenuCpuHistograms(unsigned long) const
struct EXBaseResourceWnd;
struct EXHistogram;
struct EXBaseResourceWnd {
    void MenuCpuHistograms(unsigned long) const;
};
struct EXHistogram {
    void Reset(void);
};
extern "C" char g_CpuHistogram[];
extern "C" char g_GpuHistogram[];
void EXBaseResourceWnd::MenuCpuHistograms(unsigned long a1) const {
    if (a1 != 0x30000020) {
        return;
    }
    ((EXHistogram *)g_CpuHistogram)->Reset();
    ((EXHistogram *)g_GpuHistogram)->Reset();
}
