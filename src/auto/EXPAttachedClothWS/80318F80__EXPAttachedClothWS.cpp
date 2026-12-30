// @match _._18EXPAttachedClothWS
// 0x80318F80, 32 bytes: EXPAttachedClothWS::~EXPAttachedClothWS(void)
struct EXPAttachedClothWS;
struct EXPCloth;
struct EXPCloth {
    ~EXPCloth(void);
};
struct EXPAttachedClothWS : EXPCloth {
    ~EXPAttachedClothWS(void);
};
EXPAttachedClothWS::~EXPAttachedClothWS(void) {
}
