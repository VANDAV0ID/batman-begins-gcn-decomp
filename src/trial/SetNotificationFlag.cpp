// @match SetNotificationFlag__12XCtrlAbilitySc
class XCtrlAbility { char pad[0x594]; unsigned long m_Flags; public: void SetNotificationFlag(signed char on); };
void XCtrlAbility::SetNotificationFlag(signed char on) { if (on) m_Flags |= 0x10; else m_Flags &= ~0x10; }
