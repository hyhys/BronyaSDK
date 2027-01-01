#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayPuzzleBoard__RoadTimeline_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71901u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_config = 0x0u;
    static constexpr ::std::size_t kField_uniqueName = 0x8u;
    static constexpr ::std::size_t kField_enable = 0x10u;
    static constexpr ::std::size_t kField_wait = 0x18u;
    static constexpr ::std::size_t kField_waitTime = 0x20u;
    static constexpr ::std::size_t kField_autoFinishWhenAllTargetDeactivated = 0x24u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayPuzzleBoard__RoadTimeline_TypeDefinitionIndex = 71901u;
#pragma pack(push, 1)
struct WolfBroGunPlayPuzzleBoard__RoadTimeline {
    ::RPG::Client::WolfBroGunPlayRoadMapConfig* config; // 0x0
    ::System::String* uniqueName; // 0x8
    ::System::Boolean enable; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::String* wait; // 0x18
    ::System::Single waitTime; // 0x20
    ::System::Boolean autoFinishWhenAllTargetDeactivated; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayPuzzleBoard__RoadTimeline) == 0x28, "WolfBroGunPlayPuzzleBoard__RoadTimeline size mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard__RoadTimeline, config) == 0x0, "WolfBroGunPlayPuzzleBoard__RoadTimeline.config offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard__RoadTimeline, uniqueName) == 0x8, "WolfBroGunPlayPuzzleBoard__RoadTimeline.uniqueName offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard__RoadTimeline, enable) == 0x10, "WolfBroGunPlayPuzzleBoard__RoadTimeline.enable offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard__RoadTimeline, wait) == 0x18, "WolfBroGunPlayPuzzleBoard__RoadTimeline.wait offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard__RoadTimeline, waitTime) == 0x20, "WolfBroGunPlayPuzzleBoard__RoadTimeline.waitTime offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard__RoadTimeline, autoFinishWhenAllTargetDeactivated) == 0x24, "WolfBroGunPlayPuzzleBoard__RoadTimeline.autoFinishWhenAllTargetDeactivated offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
