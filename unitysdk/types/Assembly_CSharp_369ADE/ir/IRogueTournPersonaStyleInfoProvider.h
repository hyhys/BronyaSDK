#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct IRogueTournPersonaStyleInfoProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70455u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRogueTournPersonaStyleInfoProvider_TypeDefinitionIndex = 70455u;
#pragma pack(push, 1)
class IRogueTournPersonaStyleInfoProvider : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRogueTournPersonaStyleInfoProvider) == 0x10, "IRogueTournPersonaStyleInfoProvider size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
