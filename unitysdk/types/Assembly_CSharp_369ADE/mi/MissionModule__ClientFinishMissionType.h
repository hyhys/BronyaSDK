#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MissionModule__ClientFinishMissionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69261u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MissionModule__ClientFinishMissionType : ::System::Int32 {
    ConsumeItem = 0,
    SelectConsumeItem = 1,
    PlayMessage = 2,
    FinishPerformance = 3,
    ResultValue = 4,
};
static_assert(sizeof(MissionModule__ClientFinishMissionType) == 0x4, "MissionModule__ClientFinishMissionType enum size mismatch");
} // namespace RPG::Client
