// @match _._19EXMapPlacementArray
// 0x803171E8, 32 bytes: EXMapPlacementArray::~EXMapPlacementArray(void)
struct EXMapPlacement;
struct EXMapPlacementArray;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<EXMapPlacement, EXMapPlacement &> {
    ~EXArray(void);
};
struct EXMapPlacementArray : EXArray<EXMapPlacement, EXMapPlacement &> {
    ~EXMapPlacementArray(void);
};
EXMapPlacementArray::~EXMapPlacementArray(void) {
}
