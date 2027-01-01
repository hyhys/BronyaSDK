#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net {
namespace offsets {
struct IAuthenticationModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2740u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAuthenticationModule_TypeDefinitionIndex = 2740u;
#pragma pack(push, 1)
class IAuthenticationModule : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAuthenticationModule) == 0x10, "IAuthenticationModule size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
