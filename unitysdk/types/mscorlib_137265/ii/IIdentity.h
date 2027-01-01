#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security::Principal {
namespace offsets {
struct IIdentity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 985u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIdentity_TypeDefinitionIndex = 985u;
#pragma pack(push, 1)
class IIdentity : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIdentity) == 0x10, "IIdentity size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Principal
