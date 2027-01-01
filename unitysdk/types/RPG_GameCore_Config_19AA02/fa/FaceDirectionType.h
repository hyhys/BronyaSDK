#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FaceDirectionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25966u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FaceDirectionType : ::System::Int32 {
    Unknow = 0,
    Caster = 1,
    AbilityTargetEntity = 2,
    TeamFormation = 3,
    EnemyTeamCenter = 4,
    FriendTeamCenter = 5,
    DarkTeamCenter = 6,
    LightTeamCenter = 7,
    CustomTarget = 8,
};
static_assert(sizeof(FaceDirectionType) == 0x4, "FaceDirectionType enum size mismatch");
} // namespace RPG::GameCore
