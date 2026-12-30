// @match GetRuntimeClass__C19XEnemyVisionRaycast
// 0x80053220, 12 bytes: XEnemyVisionRaycast::GetRuntimeClass(void) const
struct XEnemyVisionRaycast;
struct XEnemyVisionRaycast {
    char *GetRuntimeClass(void) const;
    static char classXEnemyVisionRaycast[];
};
char *XEnemyVisionRaycast::GetRuntimeClass(void) const {
    return XEnemyVisionRaycast::classXEnemyVisionRaycast;
}
