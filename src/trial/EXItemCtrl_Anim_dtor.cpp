// @match _._15EXItemCtrl_Anim
void EXFree(void* p);
inline void operator delete(void* p) { EXFree(p); }
class EXSoundTag { int m_0; public: void RemoveAll(signed char b) const; };
class EXItemCtrl { protected: char pad[0x3c]; public: virtual void v0(void); virtual ~EXItemCtrl(void) {} };
class EXItemCtrl_Anim : public EXItemCtrl { char pad1[0x5c-0x40]; char* m_5c; char pad2[0x76-0x60]; signed char m_76; EXSoundTag m_78; public: virtual ~EXItemCtrl_Anim(void); };
EXItemCtrl_Anim::~EXItemCtrl_Anim(void) {
    if (m_76 && m_5c) delete m_5c;
    m_78.RemoveAll(0);
}
