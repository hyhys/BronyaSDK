#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client::RoadRash {
namespace offsets {
struct MonoRoadRashCameraShake__RoadRashCameraShake_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79416u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Comment = 0x0u;
    static constexpr ::std::size_t kField_Priority = 0x8u;
    static constexpr ::std::size_t kField_PivotOffset = 0xCu;
    static constexpr ::std::size_t kField_Amplitude = 0x18u;
    static constexpr ::std::size_t kField_Frequency = 0x1Cu;
    static constexpr ::std::size_t kField_Duration = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRoadRashCameraShake__RoadRashCameraShake_TypeDefinitionIndex = 79416u;
#pragma pack(push, 1)
struct MonoRoadRashCameraShake__RoadRashCameraShake {
    ::System::String* Comment; // 0x0
    ::System::Int32 Priority; // 0x8
    ::UnityEngine::Vector3 PivotOffset; // 0xC
    ::System::Single Amplitude; // 0x18
    ::System::Single Frequency; // 0x1C
    ::System::Single Duration; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRoadRashCameraShake__RoadRashCameraShake) == 0x28, "MonoRoadRashCameraShake__RoadRashCameraShake size mismatch");
static_assert(offsetof(MonoRoadRashCameraShake__RoadRashCameraShake, Comment) == 0x0, "MonoRoadRashCameraShake__RoadRashCameraShake.Comment offset mismatch");
static_assert(offsetof(MonoRoadRashCameraShake__RoadRashCameraShake, Priority) == 0x8, "MonoRoadRashCameraShake__RoadRashCameraShake.Priority offset mismatch");
static_assert(offsetof(MonoRoadRashCameraShake__RoadRashCameraShake, PivotOffset) == 0xC, "MonoRoadRashCameraShake__RoadRashCameraShake.PivotOffset offset mismatch");
static_assert(offsetof(MonoRoadRashCameraShake__RoadRashCameraShake, Amplitude) == 0x18, "MonoRoadRashCameraShake__RoadRashCameraShake.Amplitude offset mismatch");
static_assert(offsetof(MonoRoadRashCameraShake__RoadRashCameraShake, Frequency) == 0x1C, "MonoRoadRashCameraShake__RoadRashCameraShake.Frequency offset mismatch");
static_assert(offsetof(MonoRoadRashCameraShake__RoadRashCameraShake, Duration) == 0x20, "MonoRoadRashCameraShake__RoadRashCameraShake.Duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
