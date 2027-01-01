#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MissionTalkStyleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25919u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MissionTalkStyleType : ::System::Int32 {
    Default = 0,
    Communication = 1,
    ToTheStars = 2,
    FateRinBattle = 3,
};
static_assert(sizeof(MissionTalkStyleType) == 0x4, "MissionTalkStyleType enum size mismatch");
} // namespace RPG::GameCore
