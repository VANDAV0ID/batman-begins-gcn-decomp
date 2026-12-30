// @match _SetSprite2DBlendMode__5EXWndUl
// 0x802A91EC, 108 bytes: EXWnd::_SetSprite2DBlendMode(unsigned long)
struct EXWnd;
struct EXWnd {
    void _SetSprite2DBlendMode(unsigned long);
    void DrawSprite2DData(void);
};
extern "C" unsigned long Spr_Blend_Mode_Flag;
void EXWnd::_SetSprite2DBlendMode(unsigned long a1) {
    long v1;
    v1 = 255;
    switch (a1) {
    case 2:
        v1 = 0;
        break;
    case 3:
        v1 = 2048;
        break;
    case 0:
    case 1:
        v1 = 4096;
    }
    if (v1 != Spr_Blend_Mode_Flag) {
        DrawSprite2DData();
    }
    Spr_Blend_Mode_Flag = v1;
}
