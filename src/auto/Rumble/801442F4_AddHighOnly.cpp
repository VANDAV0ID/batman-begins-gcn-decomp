// @match AddHighOnly__6RumbleffP5XItemUc
// 0x801442F4, 260 bytes: Rumble::AddHighOnly(float, float, XItem *, unsigned char)
struct Rumble;
struct RumbleEvent;
struct S_copy40;
struct S_l48;
struct XItem;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<RumbleEvent, RumbleEvent> {
    void Add(RumbleEvent, int);
};
struct Rumble {
    void AddHighOnly(float, float, XItem *, unsigned char);
};
struct RumbleEvent {
    RumbleEvent(float, float, float, float, float, XItem *, unsigned char, unsigned char);
    long m_0[10];
};
struct S_copy40 {
    long m_0[10];
};
struct S_l48 {
    long m_0[12];
};
extern "C" char theApp[];
void Rumble::AddHighOnly(float a1, float a2, XItem *a3, unsigned char a4) {
    float v1;
    v1 = (float)(double)(unsigned long)*(unsigned char *)(theApp + 356) * 255.0f / 1e+02f;
    RumbleEvent l8(v1, v1, a1, a2, a2, a3, 1, a4);
    ((EXDataArray<RumbleEvent, RumbleEvent> *)this)->Add(l8, 1);
}
