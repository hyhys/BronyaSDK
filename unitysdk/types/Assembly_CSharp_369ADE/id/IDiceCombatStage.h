#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceCombat {
namespace offsets {
struct IDiceCombatStage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79662u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDiceCombatStage_TypeDefinitionIndex = 79662u;
#pragma pack(push, 1)
class IDiceCombatStage : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDiceCombatStage) == 0x10, "IDiceCombatStage size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
