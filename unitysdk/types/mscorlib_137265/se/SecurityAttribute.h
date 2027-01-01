#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"
#include "unitysdk/types/mscorlib_137265/se/SecurityAction.h"

namespace System::Security::Permissions {
namespace offsets {
struct SecurityAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 966u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Unrestricted = 0x10u;
    static constexpr ::std::size_t kField_m_Action = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityAttribute_TypeDefinitionIndex = 966u;
#pragma pack(push, 1)
class SecurityAttribute : public ::System::Attribute {
public:
    ::System::Boolean m_Unrestricted; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Security::Permissions::SecurityAction m_Action; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityAttribute) == 0x18, "SecurityAttribute size mismatch");
static_assert(offsetof(SecurityAttribute, m_Unrestricted) == 0x10, "SecurityAttribute.m_Unrestricted offset mismatch");
static_assert(offsetof(SecurityAttribute, m_Action) == 0x14, "SecurityAttribute.m_Action offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Permissions
