#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct ChaperoneCalibrationState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40833u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChaperoneCalibrationState : ::System::Int32 {
    OK = 1,
    Warning = 100,
    Warning_BaseStationMayHaveMoved = 101,
    Warning_BaseStationRemoved = 102,
    Warning_SeatedBoundsInvalid = 103,
    Error = 200,
    Error_BaseStationUninitialized = 201,
    Error_BaseStationConflict = 202,
    Error_PlayAreaInvalid = 203,
    Error_CollisionBoundsInvalid = 204,
};
static_assert(sizeof(ChaperoneCalibrationState) == 0x4, "ChaperoneCalibrationState enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding
