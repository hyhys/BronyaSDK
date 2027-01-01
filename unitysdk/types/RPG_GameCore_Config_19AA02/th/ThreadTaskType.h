#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ThreadTaskType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11111u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ThreadTaskType : ::System::Int32 {
    Invalid = 0,
    SpringBone = 1,
    StreamingCameraOccluder = 2,
    Streaming = 3,
    StreamingVolume = 4,
    TickLod = 5,
    TAMonoTickLod = 6,
    IK = 7,
    AdventureMovement = 8,
    GroundDetection = 9,
    CityAtmosphere = 10,
    FiveDimLod = 11,
    EffectFallingAnimator = 12,
};
static_assert(sizeof(ThreadTaskType) == 0x4, "ThreadTaskType enum size mismatch");
} // namespace RPG::GameCore
