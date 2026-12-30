// @match InitialisePrecipitation__8XGameWnd
// 0x80158178, 84 bytes: XGameWnd::InitialisePrecipitation(void)
struct EXGeoFile;
struct EXItem;
struct EXItemEnv;
struct EXRuntimeClass;
struct XGameWnd;
struct XItem;
struct XItemHandler_Precipitation;
struct XTrigger;
struct EXItemEnv {
    void AddItem(EXItem *, unsigned long);
    long m_0[4];
};
struct XGameWnd {
    void InitialisePrecipitation(void);
};
struct XItem {
    static long CreateItem(EXGeoFile *, unsigned long, EXRuntimeClass *, signed char, XTrigger *);
};
struct XItemHandler_Precipitation {
    static char classXItemHandler_Precipitation[];
};
extern "C" unsigned long gpPrecipItem;
extern "C" EXItemEnv gTheItemEnv;
void XGameWnd::InitialisePrecipitation(void) {
    EXItem *v1;
    v1 = (EXItem *)XItem::CreateItem(0, 0, (EXRuntimeClass *)XItemHandler_Precipitation::classXItemHandler_Precipitation, 1, 0);
    gpPrecipItem = (long)v1;
    gTheItemEnv.AddItem(v1, 0);
}
