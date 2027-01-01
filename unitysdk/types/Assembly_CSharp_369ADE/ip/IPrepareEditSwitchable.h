#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct IPrepareEditSwitchable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79868u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPrepareEditSwitchable_TypeDefinitionIndex = 79868u;
#pragma pack(push, 1)
class IPrepareEditSwitchable : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPrepareEditSwitchable) == 0x10, "IPrepareEditSwitchable size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
