// @match Preset_Set_Scale__Ff
// 0x802BDD98, 72 bytes: Preset_Set_Scale(float)
extern "C" double Presets_Scale;
void Preset_Set_Scale(float a1) {
    double v1;
    v1 = Presets_Scale + a1 * 0.5f;
    Presets_Scale = v1;
    if (v1 < 0.0010000000474974513) {
        Presets_Scale = 0.0010000000474974513;
    }
    if (!(Presets_Scale > 25.0)) {
        return;
    }
    Presets_Scale = 25.0;
}
