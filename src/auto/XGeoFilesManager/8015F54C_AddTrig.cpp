// @match AddTrig__16XGeoFilesManagerP8XTrigger
// 0x8015F54C, 332 bytes: XGeoFilesManager::AddTrig(XTrigger *)
struct S_v3;
struct XFileInfo;
struct XGeoFilesManager;
struct XTrigger;
struct S_v3 {
    unsigned long m_0;
};
struct XFileInfo {
    void QueueIt(signed char);
    char pad_0[0x18];
    unsigned long m_18;
};
struct XGeoFilesManager {
    void AddTrig(XTrigger *);
    long AddHashCode(unsigned long, signed char);
};
struct XTrigger {
    char pad_0[0x50];
    short m_50;
    char pad_52[0xA];
    unsigned long m_5C;
    char pad_60[0x20];
    unsigned long m_80;
    unsigned long m_84[13];
};
void XGeoFilesManager::AddTrig(XTrigger *a1) {
    long v1;
    long v2;
    unsigned long v4;
    unsigned long v5;
    unsigned long v6;
    unsigned long v7;
    XFileInfo *v8;
    long v9;
    long v10;
    if (a1->m_5C != 0x1F000031) {
        return;
    }
    v1 = 1;
    if ((a1->m_80 & 0x80000000) == 0) {
        v1 = 0;
    }
    if (v1) {
        return;
    }
    v2 = 0;
    while ((unsigned long)v2 <= 12) {
        if (v2 <= 12) {
            v4 = a1->m_84[v2];
            v5 = 0;
            if ((v4 & 0xFF000000) != 0x1000000 || (unsigned short)v4 == 0) {
                goto L10;
            }
            v5 = v4;
        } else {
            v5 = 0;
        }
L10:;
        if (v5) {
            if (v2 <= 12) {
                v6 = a1->m_84[v2];
                v7 = 0;
                if ((v6 & 0xFF000000) != 0x1000000 || (unsigned short)v6 == 0) {
                    goto L16;
                }
                v7 = v6;
            } else {
                v7 = 0;
            }
L16:;
            v8 = (XFileInfo *)AddHashCode(v7, (signed char)(a1->m_50 >> 8));
            if (v8) {
                v9 = 1;
                if ((a1->m_80 & 1) == 0) {
                    v9 = 0;
                }
                v8->QueueIt((signed char)v9);
                v10 = 1;
                if ((a1->m_80 & 1) == 0) {
                    v10 = 0;
                }
                if (v10 == 0) {
                    v8->m_18 |= 1;
                }
            }
        }
        v2 = v2 + 1;
    }
    a1->m_80 |= 0x80000000;
}
