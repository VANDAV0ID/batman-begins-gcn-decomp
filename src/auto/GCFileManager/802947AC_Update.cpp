// @match Update__13GCFileManager
// 0x802947AC, 136 bytes: GCFileManager::Update(void)
struct EXFileManager;
struct GCFileManager;
struct EXFileManager {
    long Update_(void);
};
struct GCFileManager {
    long Update(void);
};
extern "C" unsigned char lbl_803FB7F8;
extern "C" unsigned long lbl_803FB7FC;
extern "C" unsigned long lbl_803FB800;
long GCFileManager::Update(void) {
    long ret;
    signed char v1;
    unsigned long v2;
    long v3;
    v1 = (signed char)lbl_803FB7F8;
    lbl_803FB7FC += 1;
    if (v1) {
        lbl_803FB7FC = 0;
        return 0;
    }
    v2 = lbl_803FB800;
    if ((long)v2 > 0) {
        return 0;
    }
    lbl_803FB800 = v2 + 1;
    v3 = ((EXFileManager *)this)->Update_();
    lbl_803FB800 += -1;
    ret = v3;
    if (v3) {
        lbl_803FB7FC = v1;
        ret = v3;
    }
    return ret;
}
