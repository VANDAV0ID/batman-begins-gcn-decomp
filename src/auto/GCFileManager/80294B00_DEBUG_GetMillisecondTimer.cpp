// @match DEBUG_GetMillisecondTimer__13GCFileManager
// 0x80294B00, 60 bytes: GCFileManager::DEBUG_GetMillisecondTimer(void)
struct GCFileManager;
struct GCFileManager {
    unsigned long DEBUG_GetMillisecondTimer(void);
};
extern "C" long OSGetTick(void);
extern "C" unsigned long lbl_800000F8[];
unsigned long GCFileManager::DEBUG_GetMillisecondTimer(void) {
    return (unsigned long)OSGetTick() / (lbl_800000F8[0] / 4000);
}
