#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtBattleCharacterCameraTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18824u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtBattleCharacterCameraTag : ::System::Int32 {
    Empty = 0,
    Idle = 1,
    Move = 2,
    SkillUse = 3,
    Die = 4,
    m_Count = 5,
};
static_assert(sizeof(RtBattleCharacterCameraTag) == 0x4, "RtBattleCharacterCameraTag enum size mismatch");
} // namespace RPG::GameCore
