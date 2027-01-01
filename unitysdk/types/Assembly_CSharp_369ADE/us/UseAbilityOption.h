#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct UseAbilityOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56694u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UseAbilityOption : ::System::UInt32 {
    None = 0u,
    ParallelExecuting = 1u,
    PrepareAbility = 2u,
    UseInSkill = 4u,
};
static_assert(sizeof(UseAbilityOption) == 0x4, "UseAbilityOption enum size mismatch");
} // namespace RPG::GameCore
