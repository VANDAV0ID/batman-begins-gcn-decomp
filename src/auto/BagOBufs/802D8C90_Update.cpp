// @match Update__8BagOBufs
// 0x802D8C90, 380 bytes: BagOBufs::Update(void)
struct BagOBufs;
struct IOBuffer;
struct IOBufferManager;
struct PSIStream;
struct S_a3;
struct S_i0;
struct S_i1;
struct S_v3;
struct S_w3;
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct BagOBufs {
    void Update(void);
    void DeleteJob(void);
    long TryFlush(void);
    unsigned long m_0;
    PSIStream *m_4;
    char pad_8[0x8];
    unsigned long m_10;
    char pad_14[0x1C];
    unsigned long m_30;
    unsigned long m_34;
    char pad_38[0x9];
    unsigned char m_41;
};
struct IOBuffer {
    void LoadFromFile(long, long, long, signed char);
    void StartDMAtoARAM(void);
    unsigned long m_0;
};
struct IOBufferManager {
    long TryGetIOBuffer(PSIStream *, signed char);
    void ReleaseIOBuffer(IOBuffer *);
};
struct S_a3 {
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    char pad_C[0x4];
};
struct S_i0 {
    unsigned long m_0;
    char pad_4[0xC];
};
struct S_i1 {
    unsigned long m_0;
    char pad_4[0xC];
};
struct S_v3 {
    unsigned long m_0;
};
struct S_w3 {
    char pad_0[0x10];
    S_a3 m_10[1];
};
extern "C" IOBufferManager *lbl_803FBC64;
extern "C" void fn_802D7454(long);
void BagOBufs::Update(void) {
    unsigned long v1;
    long v2;
    char *v5;
    IOBuffer *v6;
    unsigned long v7;
    IOBuffer *v8;
    IOBuffer *v9;
    char *v10;
    long v13;
    v1 = m_0;
    switch ((long)v1) {
    case 0:
        if (m_41) {
            if (TryFlush() == 0) {
                return;
            }
            m_41 = v1;
        }
        v2 = 0;
        while (v2 < (long)m_30) {
            if (((S_w3 *)this)->m_10[v2].m_0 == 0) {
                v5 = (char *)this + 28;
                if (At((S_i0 *)v5, v2).m_0) {
                    v6 = (IOBuffer *)lbl_803FBC64->TryGetIOBuffer(m_4, 0);
                    ((S_w3 *)this)->m_10[v2].m_0 = (long)v6;
                    if (v6 == 0) {
                        break;
                    }
                    v7 = m_34;
                    v6->LoadFromFile(((S_w3 *)this)->m_10[v2].m_4, ((S_w3 *)this)->m_10[v2].m_8, At((S_i0 *)v5, v2).m_0, v7 == 0);
                    m_34 += 1;
                }
            }
            v2 = v2 + 1;
        }
        v8 = (IOBuffer *)m_10;
        if (v8 == 0) {
            return;
        }
        if (v8->m_0 == 6) {
            lbl_803FBC64->ReleaseIOBuffer(v8);
            m_10 = 0;
            DeleteJob();
        }
        v9 = (IOBuffer *)m_10;
        if (v9 == 0) {
            return;
        }
        if (v9->m_0 != 3) {
            return;
        }
        v9->StartDMAtoARAM();
        return;
    case 1:
        if (TryFlush() == 0) {
            return;
        }
        v10 = (char *)this + 20;
        v13 = 0;
        while (v13 < 2) {
            fn_802D7454(At((S_i1 *)v10, v13).m_0);
            At((S_i1 *)v10, v13).m_0 = -1;
            v13 = v13 + 1;
        }
        m_0 = 2;
        return;
    case 2:
    default:
        return;
    }
}
