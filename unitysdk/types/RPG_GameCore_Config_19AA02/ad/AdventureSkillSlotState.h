#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdventureSkillSlotState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18293u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventureSkillSlotState : ::System::Int32 {
    Hide = 0,
    Normal = 1,
    Cancel = 2,
    Unknown = 3,
};
static_assert(sizeof(AdventureSkillSlotState) == 0x4, "AdventureSkillSlotState enum size mismatch");
} // namespace RPG::GameCore
