// @match GetObjectHashRef__C14EXGeoViewerWndP9EXGeoFileii
// 0x801F41FC, 220 bytes: EXGeoViewerWnd::GetObjectHashRef(EXGeoFile *, int, int) const
struct EXGeoFile;
struct EXGeoViewerWnd;
struct EXGeoFile {
    char pad_0[0x20];
    unsigned long m_20;
};
struct EXGeoViewerWnd {
    unsigned long GetObjectHashRef(EXGeoFile *, int, int) const;
    char pad_0[0x2E8];
    unsigned long m_2E8;
};
unsigned long EXGeoViewerWnd::GetObjectHashRef(EXGeoFile *a1, int a2, int a3) const {
    unsigned long v1;
    long v2;
    v1 = 0;
    if (a1) {
        v2 = 1;
        if (a1->m_20 == 0) {
            v2 = 0;
        }
        if (v2) {
            if (a2 != 16384) {
                if (a2 <= 16384) {
                    if (a2 == 8192) {
                        goto L19;
                    }
                    if (a2 <= 8192) {
                        if (a2 == 4096) {
                            goto L18;
                        }
                        goto L25;
                    }
                    if (a2 == 12288) {
                        goto L20;
                    }
                    goto L25;
                }
                if (a2 == 28672) {
                    goto L22;
                }
                if (a2 <= 28672) {
                    if (a2 == 24576) {
                        goto L23;
                    }
                    goto L25;
                }
                if (a2 == 32768) {
                    goto L24;
                }
                goto L25;
L18:;
                v1 = m_2E8 | 0x82000000;
                goto L25;
L19:;
                v1 = m_2E8 | 0x83000000;
                goto L25;
L20:;
                v1 = m_2E8 | 0x84000000;
                goto L25;
            }
            v1 = m_2E8 | 0x85000000;
            goto L25;
L22:;
            v1 = m_2E8 | 0x86000000;
            goto L25;
L23:;
            v1 = m_2E8 | 0x91000000;
            goto L25;
L24:;
            v1 = m_2E8 | 0x99000000;
        }
    }
L25:;
    return v1;
}
