// @match _._15EXZoneInfoArray
// 0x803171C8, 32 bytes: EXZoneInfoArray::~EXZoneInfoArray(void)
struct EXMapZoneInfo;
struct EXZoneInfoArray;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<EXMapZoneInfo, EXMapZoneInfo &> {
    ~EXArray(void);
};
struct EXZoneInfoArray : EXArray<EXMapZoneInfo, EXMapZoneInfo &> {
    ~EXZoneInfoArray(void);
};
EXZoneInfoArray::~EXZoneInfoArray(void) {
}
