#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct ChasePuzzleArea__AreaTriggerInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82862u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_trigger = 0x0u;
    static constexpr ::std::size_t kField_triggerUniqueName = 0x8u;
    static constexpr ::std::size_t kField_customString = 0x10u;
    static constexpr ::std::size_t kField_cameraAnchorName = 0x18u;
    static constexpr ::std::size_t kField_nextAreaName = 0x20u;
    static constexpr ::std::size_t kField_nextForbidTriggerName = 0x28u;
    static constexpr ::std::size_t kField_triggerRegion = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChasePuzzleArea__AreaTriggerInfo_TypeDefinitionIndex = 82862u;
#pragma pack(push, 1)
struct ChasePuzzleArea__AreaTriggerInfo {
    ::UnityEngine::Collider* trigger; // 0x0
    ::System::String* triggerUniqueName; // 0x8
    ::System::String* customString; // 0x10
    ::System::String* cameraAnchorName; // 0x18
    ::System::String* nextAreaName; // 0x20
    ::System::String* nextForbidTriggerName; // 0x28
    ::RPG::Client::MonoTriggerRegion* triggerRegion; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChasePuzzleArea__AreaTriggerInfo) == 0x38, "ChasePuzzleArea__AreaTriggerInfo size mismatch");
static_assert(offsetof(ChasePuzzleArea__AreaTriggerInfo, trigger) == 0x0, "ChasePuzzleArea__AreaTriggerInfo.trigger offset mismatch");
static_assert(offsetof(ChasePuzzleArea__AreaTriggerInfo, triggerUniqueName) == 0x8, "ChasePuzzleArea__AreaTriggerInfo.triggerUniqueName offset mismatch");
static_assert(offsetof(ChasePuzzleArea__AreaTriggerInfo, customString) == 0x10, "ChasePuzzleArea__AreaTriggerInfo.customString offset mismatch");
static_assert(offsetof(ChasePuzzleArea__AreaTriggerInfo, cameraAnchorName) == 0x18, "ChasePuzzleArea__AreaTriggerInfo.cameraAnchorName offset mismatch");
static_assert(offsetof(ChasePuzzleArea__AreaTriggerInfo, nextAreaName) == 0x20, "ChasePuzzleArea__AreaTriggerInfo.nextAreaName offset mismatch");
static_assert(offsetof(ChasePuzzleArea__AreaTriggerInfo, nextForbidTriggerName) == 0x28, "ChasePuzzleArea__AreaTriggerInfo.nextForbidTriggerName offset mismatch");
static_assert(offsetof(ChasePuzzleArea__AreaTriggerInfo, triggerRegion) == 0x30, "ChasePuzzleArea__AreaTriggerInfo.triggerRegion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
