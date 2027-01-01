#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CustomTeamFormationRefreshReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60080u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CustomTeamFormationRefreshReason : ::System::Int32 {
    Normal = 0,
    CameraStateChange = 1,
    TurnStateChange = 2,
    ActionEntityChange = 3,
    ActiveSkillChange = 4,
    UseSkill = 5,
    Init = 6,
    Task = 7,
};
static_assert(sizeof(CustomTeamFormationRefreshReason) == 0x4, "CustomTeamFormationRefreshReason enum size mismatch");
} // namespace RPG::GameCore
