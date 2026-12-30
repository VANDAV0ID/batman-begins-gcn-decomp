// @match AlignText__C10EXMemBlock
class EXMemHeap { public: static char* m_gAlignTxt[8]; };
class EXMemBlock { char pad[8]; unsigned long m_Size; unsigned long m_Type; public: char* AlignText(void) const; };
char* EXMemBlock::AlignText(void) const { return EXMemHeap::m_gAlignTxt[(m_Size & 1) ? 0 : (m_Type & 7)]; }
