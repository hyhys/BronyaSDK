#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AudienceStanceConfig__EPositionPoseType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72318u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AudienceStanceConfig__EPositionPoseType : ::System::Int32 {
    Default = 0,
    Sit = 1,
};
static_assert(sizeof(AudienceStanceConfig__EPositionPoseType) == 0x4, "AudienceStanceConfig__EPositionPoseType enum size mismatch");
} // namespace RPG::Client
