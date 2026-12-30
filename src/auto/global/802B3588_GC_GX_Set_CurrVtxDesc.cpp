// @match GC_GX_Set_CurrVtxDesc__F14gx_currvtxdesc
// 0x802B3588, 440 bytes: GC_GX_Set_CurrVtxDesc(gx_currvtxdesc)
enum gx_currvtxdesc { gx_currvtxdesc_0 };
extern "C" unsigned long GX_CurrVtxDesc;
extern "C" void GXClearVtxDesc(void);
extern "C" void GXSetVtxDesc(long, long);
void GC_GX_Set_CurrVtxDesc(gx_currvtxdesc a1) {
    long v1;
    long v2;
    long v3;
    long v4;
    long v5;
    if (a1 == GX_CurrVtxDesc) {
        return;
    }
    GX_CurrVtxDesc = a1;
    GXClearVtxDesc();
    if (a1 != 5) {
        if (a1 <= 5) {
            if (a1 == 2) {
                goto L22;
            }
            if (a1 <= 2) {
                if (a1 == 0) {
                    goto L20;
                }
                if (a1 == 1) {
                    goto L21;
                }
                return;
            }
            if (a1 == 3) {
                goto L23;
            }
            if (a1 == 4) {
                goto L24;
            }
            return;
        }
        if (a1 == 8) {
            goto L31;
        }
        if (a1 <= 8) {
            if (a1 == 6) {
                goto L26;
            }
            if (a1 == 7) {
                goto L27;
            }
            return;
        }
        if (a1 == 10) {
            goto L33;
        }
        v5 = 10;
        if (a1 < v5) {
            goto L32;
        }
        if (a1 == 11) {
            goto L35;
        }
        return;
L20:;
        GXSetVtxDesc(9, 3);
        v1 = 10;
        goto L28;
L21:;
        GXSetVtxDesc(9, 3);
        v1 = 25;
        goto L28;
L22:;
        GXSetVtxDesc(9, 3);
        v2 = 10;
        goto L29;
L23:;
        GXSetVtxDesc(9, 3);
        v3 = 10;
        goto L30;
L24:;
        v3 = 9;
        goto L30;
    }
    GXSetVtxDesc(9, 3);
    v2 = 25;
    goto L29;
L26:;
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(11, 1);
    v4 = 13;
    goto L34;
L27:;
    v1 = 9;
L28:;
    GXSetVtxDesc(v1, 3);
    v2 = 11;
L29:;
    GXSetVtxDesc(v2, 3);
    v3 = 13;
L30:;
    GXSetVtxDesc(v3, 3);
    return;
L31:;
    GXSetVtxDesc(9, 1);
    v4 = 10;
    goto L34;
L32:;
    v4 = 9;
    goto L34;
L33:;
    GXSetVtxDesc(9, 1);
    v4 = 11;
L34:;
    GXSetVtxDesc(v4, 1);
    return;
L35:;
    GXSetVtxDesc(9, 3);
    GXSetVtxDesc(11, 3);
}
