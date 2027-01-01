#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ModifierEventFilterMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10808u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ModifierEventFilterMask : ::System::UInt16 {
    None = 0u,
    UseSkillOneMore = 1u,
    InAttackPhase = 2u,
    SilenceSkill = 4u,
    BlockPropertyModify = 8u,
    ElationInsertAbility = 16u,
    HPShareMortallyWonded = 32u,
};
static_assert(sizeof(ModifierEventFilterMask) == 0x2, "ModifierEventFilterMask enum size mismatch");
} // namespace RPG::GameCore
