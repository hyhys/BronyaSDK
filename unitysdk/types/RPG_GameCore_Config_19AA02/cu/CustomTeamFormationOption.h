#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CustomTeamFormationOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17186u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CustomTeamFormationOption : ::System::UInt32 {
    None = 0u,
    IgnoreOverrideConfig = 1u,
    IgnoreFollowSummoner = 2u,
    ExcludeInCustomFromation = 4u,
    ExcludeWhenCalcCenterPos = 8u,
    DitherIfBlockOtherCharacter = 16u,
    ExcludeInMutiCustomFromation = 32u,
    FollowUseTargeFormationYAxis = 64u,
};
static_assert(sizeof(CustomTeamFormationOption) == 0x4, "CustomTeamFormationOption enum size mismatch");
} // namespace RPG::GameCore
