// @match __8EXStringPc
extern "C" { unsigned int strlen(const char*); char* strcpy(char*, const char*); }
class EXString { char* m_Text; public: EXString(char* s); void AllocMem(unsigned short n, signed char b); };
EXString::EXString(char* s) {
    m_Text = 0;
    if (s && *s) { AllocMem(strlen(s), 1); strcpy(m_Text, s); }
}
