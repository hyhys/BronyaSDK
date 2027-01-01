#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/se/SecurityAttribute.h"

namespace System::Security::Permissions {
namespace offsets {
struct CodeAccessSecurityAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 963u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CodeAccessSecurityAttribute_TypeDefinitionIndex = 963u;
#pragma pack(push, 1)
class CodeAccessSecurityAttribute : public ::System::Security::Permissions::SecurityAttribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CodeAccessSecurityAttribute) == 0x18, "CodeAccessSecurityAttribute size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Permissions
