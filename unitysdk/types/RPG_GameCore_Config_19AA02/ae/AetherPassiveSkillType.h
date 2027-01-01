#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AetherPassiveSkillType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11210u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AetherPassiveSkillType : ::System::Int32 {
    Defend = 0,
    Assist = 1,
    Storm = 2,
    Trick = 3,
};
static_assert(sizeof(AetherPassiveSkillType) == 0x4, "AetherPassiveSkillType enum size mismatch");
} // namespace RPG::GameCore
