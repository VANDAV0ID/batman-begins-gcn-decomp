// @match CreateEnemyMarker__30XItemHandler_ScriptEnemyMarkerUl
// 0x8016DEC8, 108 bytes: XItemHandler_ScriptEnemyMarker::CreateEnemyMarker(unsigned long)
struct EXGeoFile;
struct EXItem;
struct EXItemEnv;
struct EXRuntimeClass;
struct XItem;
struct XItemHandler_ScriptEnemyMarker;
struct XTrigger;
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct EXItemEnv {
    void AddItem(EXItem *, unsigned long);
};
struct XItem {
    static long CreateItem(EXGeoFile *, unsigned long, EXRuntimeClass *, signed char, XTrigger *);
};
struct XItemHandler_ScriptEnemyMarker {
    static EXItem *CreateEnemyMarker(unsigned long);
    static char classXItemHandler_ScriptEnemyMarker[];
};
extern "C" unsigned long lbl_803916C8[];
extern "C" char gTheItemEnv[];
EXItem *XItemHandler_ScriptEnemyMarker::CreateEnemyMarker(unsigned long a1) {
    EXItem *v1;
    v1 = (EXItem *)XItem::CreateItem((EXGeoFile *)EXGeoFile::GetGeoFile(lbl_803916C8[0]), a1, (EXRuntimeClass *)XItemHandler_ScriptEnemyMarker::classXItemHandler_ScriptEnemyMarker, 0, 0);
    if (v1) {
        ((EXItemEnv *)gTheItemEnv)->AddItem(v1, 0);
    }
    return v1;
}
