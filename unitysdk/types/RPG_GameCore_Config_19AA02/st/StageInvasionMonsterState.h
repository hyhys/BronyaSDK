#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct StageInvasionMonsterState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25910u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StageInvasionMonsterState : ::System::Int32 {
    Normal = 0,
    Activated = 1,
    Disable = 2,
};
static_assert(sizeof(StageInvasionMonsterState) == 0x4, "StageInvasionMonsterState enum size mismatch");
} // namespace RPG::GameCore
