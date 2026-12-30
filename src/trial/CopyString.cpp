// @match CopyString__7XStringPUsll
long Wcslen(unsigned short* s);
void Wcsncpy(unsigned short* d, unsigned short* s, unsigned long n);
class XString { unsigned short* m_Buf; long m_Size; long m_Used; long m_Len; public: signed char CopyString(unsigned short* s, long start, long count); signed char SetBufferSize(long n); };
signed char XString::CopyString(unsigned short* s, long start, long count) {
    long len = Wcslen(s);
    if (start > len) return 0;
    if (count <= 0 || start + count > len) count = len - start;
    if (m_Size <= count) if (!SetBufferSize(count + 1)) return 0;
    Wcsncpy(m_Buf, s + start, count);
    m_Used = count + 1;
    m_Len = count;
    if (m_Buf[count] != 0) { m_Buf[count] = 0; m_Len++; }
    return 1;
}
