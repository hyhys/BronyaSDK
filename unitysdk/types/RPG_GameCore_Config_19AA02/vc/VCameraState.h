#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct VCameraState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17032u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VCameraState : ::System::Int32 {
    Unknow = 0,
    SelectLightTeamEntity = 1,
    SelectDarkTeamEntity = 2,
    CastAnimation = 3,
    UseSkillPerform = 4,
    LightEntityAttack = 5,
    DarkEntityAttack = 6,
    CasterToTargetPerform = 7,
    CameraToTargetPerform = 8,
    LightTeamDolly = 9,
    FollowActiveEntity = 10,
    CameraMotion = 11,
    SelectAllLightTeamEntity = 12,
    SelectDarkTeamSelfEntity = 13,
    LastCloseupShotEnd = 14,
    SelectServant = 15,
    OrbitCruise = 16,
};
static_assert(sizeof(VCameraState) == 0x4, "VCameraState enum size mismatch");
} // namespace RPG::GameCore
