#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ECurveAudioType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71687u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ECurveAudioType : ::System::Int32 {
    Unknown = 0,
    Idle = 1,
    DrivingStart = 2,
    DrivingLoop = 3,
    DrivingLoopStop = 4,
    DrivingStop = 5,
    DrivingArrived = 6,
    TriggerLoadLogic = 7,
    TriggerUnloadLogic = 8,
    SwitchConnection = 9,
};
static_assert(sizeof(ECurveAudioType) == 0x4, "ECurveAudioType enum size mismatch");
} // namespace RPG::Client
