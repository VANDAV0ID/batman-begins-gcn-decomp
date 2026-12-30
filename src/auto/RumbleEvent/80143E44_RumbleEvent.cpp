// @match __11RumbleEventfffffP5XItemUcUc
// 0x80143E44, 48 bytes: RumbleEvent::RumbleEvent(float, float, float, float, float, XItem *, unsigned char, unsigned char)
struct RumbleEvent;
struct XItem;
struct RumbleEvent {
    RumbleEvent(float, float, float, float, float, XItem *, unsigned char, unsigned char);
    void Set(float, float, float, float, float, XItem *, unsigned char, unsigned char);
};
RumbleEvent::RumbleEvent(float a1, float a2, float a3, float a4, float a5, XItem *a6, unsigned char a7, unsigned char a8) {
    Set(a1, a2, a3, a4, a5, a6, a7, a8);
}
