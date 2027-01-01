#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct IRogueTournPersonaModifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70832u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRogueTournPersonaModifier_TypeDefinitionIndex = 70832u;
#pragma pack(push, 1)
class IRogueTournPersonaModifier : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRogueTournPersonaModifier) == 0x10, "IRogueTournPersonaModifier size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
