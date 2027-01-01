#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::DiceCombatCore {
namespace offsets {
struct InsertAbilityState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38014u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InsertAbilityState : ::System::Int32 {
    Ready = 0,
    Running = 1,
    Finished = 2,
};
static_assert(sizeof(InsertAbilityState) == 0x4, "InsertAbilityState enum size mismatch");
} // namespace RPG::LittleGameShare::DiceCombatCore
