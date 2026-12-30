// @match TxP_Set_Screen__FUsUs
// 0x802CB650, 20 bytes: TxP_Set_Screen(unsigned short, unsigned short)
extern "C" short TxP_Screen_Width;
extern "C" short TxP_Screen_Height;
void TxP_Set_Screen(unsigned short a1, unsigned short a2) {
    TxP_Screen_Width = 640;
    TxP_Screen_Height = 480;
}
