// @match _._21EXMapSubZoneInfoArray
// 0x803171A8, 32 bytes: EXMapSubZoneInfoArray::~EXMapSubZoneInfoArray(void)
struct EXMapSubZoneInfo;
struct EXMapSubZoneInfoArray;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<EXMapSubZoneInfo, EXMapSubZoneInfo &> {
    ~EXArray(void);
};
struct EXMapSubZoneInfoArray : EXArray<EXMapSubZoneInfo, EXMapSubZoneInfo &> {
    ~EXMapSubZoneInfoArray(void);
};
EXMapSubZoneInfoArray::~EXMapSubZoneInfoArray(void) {
}
