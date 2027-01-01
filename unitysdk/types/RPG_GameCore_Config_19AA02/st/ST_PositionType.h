#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ST_PositionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25581u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ST_PositionType : ::System::Int32 {
    AnchorPoint = 0,
    LastGuardingPos = 1,
    BornPos = 2,
    AwardStaticPosition = 3,
    StimulusPos = 4,
    DetectedNPCMonsterPos = 5,
    DetectedMoneyPos = 6,
};
static_assert(sizeof(ST_PositionType) == 0x4, "ST_PositionType enum size mismatch");
} // namespace RPG::GameCore
