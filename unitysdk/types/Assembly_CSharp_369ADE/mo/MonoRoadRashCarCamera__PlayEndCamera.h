#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::RoadRash {
namespace offsets {
struct MonoRoadRashCarCamera__PlayEndCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79419u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Camera = 0x0u;
    static constexpr ::std::size_t kField_KeepParentDuration = 0x8u;
    static constexpr ::std::size_t kField_SlowMotionTimeScaleCurve = 0x10u;
    static constexpr ::std::size_t kField_SlowMotionDuration = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRoadRashCarCamera__PlayEndCamera_TypeDefinitionIndex = 79419u;
#pragma pack(push, 1)
struct MonoRoadRashCarCamera__PlayEndCamera {
    ::Cinemachine::CinemachineVirtualCamera* Camera; // 0x0
    ::System::Single KeepParentDuration; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::RPG::Client::CameraBlendCurve* SlowMotionTimeScaleCurve; // 0x10
    ::System::Single SlowMotionDuration; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRoadRashCarCamera__PlayEndCamera) == 0x20, "MonoRoadRashCarCamera__PlayEndCamera size mismatch");
static_assert(offsetof(MonoRoadRashCarCamera__PlayEndCamera, Camera) == 0x0, "MonoRoadRashCarCamera__PlayEndCamera.Camera offset mismatch");
static_assert(offsetof(MonoRoadRashCarCamera__PlayEndCamera, KeepParentDuration) == 0x8, "MonoRoadRashCarCamera__PlayEndCamera.KeepParentDuration offset mismatch");
static_assert(offsetof(MonoRoadRashCarCamera__PlayEndCamera, SlowMotionTimeScaleCurve) == 0x10, "MonoRoadRashCarCamera__PlayEndCamera.SlowMotionTimeScaleCurve offset mismatch");
static_assert(offsetof(MonoRoadRashCarCamera__PlayEndCamera, SlowMotionDuration) == 0x18, "MonoRoadRashCarCamera__PlayEndCamera.SlowMotionDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
