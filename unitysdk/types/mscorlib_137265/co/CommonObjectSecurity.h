#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ob/ObjectSecurity.h"

namespace System::Security::AccessControl {
namespace offsets {
struct CommonObjectSecurity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 970u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommonObjectSecurity_TypeDefinitionIndex = 970u;
#pragma pack(push, 1)
class CommonObjectSecurity : public ::System::Security::AccessControl::ObjectSecurity {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommonObjectSecurity) == 0x10, "CommonObjectSecurity size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::AccessControl
