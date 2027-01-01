#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::RoadRash {
namespace offsets {
struct MonoRoadRashCarCamera__PlayStartCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79418u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Cameras = 0x0u;
    static constexpr ::std::size_t kField_EnableBlendBack = 0x8u;
    static constexpr ::std::size_t kField_BlendBackTime = 0xCu;
    static constexpr ::std::size_t kField_LastCameraBlendStartTime = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRoadRashCarCamera__PlayStartCamera_TypeDefinitionIndex = 79418u;
#pragma pack(push, 1)
struct MonoRoadRashCarCamera__PlayStartCamera {
    ::Il2CppArray<::Cinemachine::CinemachineVirtualCamera*>* Cameras; // 0x0
    ::System::Boolean EnableBlendBack; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::System::Single BlendBackTime; // 0xC
    ::System::Single LastCameraBlendStartTime; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRoadRashCarCamera__PlayStartCamera) == 0x18, "MonoRoadRashCarCamera__PlayStartCamera size mismatch");
static_assert(offsetof(MonoRoadRashCarCamera__PlayStartCamera, Cameras) == 0x0, "MonoRoadRashCarCamera__PlayStartCamera.Cameras offset mismatch");
static_assert(offsetof(MonoRoadRashCarCamera__PlayStartCamera, EnableBlendBack) == 0x8, "MonoRoadRashCarCamera__PlayStartCamera.EnableBlendBack offset mismatch");
static_assert(offsetof(MonoRoadRashCarCamera__PlayStartCamera, BlendBackTime) == 0xC, "MonoRoadRashCarCamera__PlayStartCamera.BlendBackTime offset mismatch");
static_assert(offsetof(MonoRoadRashCarCamera__PlayStartCamera, LastCameraBlendStartTime) == 0x10, "MonoRoadRashCarCamera__PlayStartCamera.LastCameraBlendStartTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
