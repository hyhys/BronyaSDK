#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CameraDecalRaycast__DecalResultState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65692u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CameraDecalRaycast__DecalResultState : ::System::Int32 {
    Unknown = 0,
    Success = 1,
    FailureTooFar = 2,
    FailureVariance = 3,
    FailureMissHit = 4,
    FailureBlock = 5,
    FailureAirWall = 6,
    FailureMaxCount = 7,
};
static_assert(sizeof(CameraDecalRaycast__DecalResultState) == 0x4, "CameraDecalRaycast__DecalResultState enum size mismatch");
} // namespace RPG::Client
