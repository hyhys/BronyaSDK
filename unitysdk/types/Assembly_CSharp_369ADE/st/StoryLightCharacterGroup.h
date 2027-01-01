#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ov/OverrideLightModule.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StoryLightCharacterGroup__StoryLightCharacte.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sp/Space.h"

namespace RPGTools::Timeline {
namespace offsets {
struct StoryLightCharacterGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50244u;
    static constexpr ::std::size_t kSize = 0x168u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupType = 0x0u;
    static constexpr ::std::size_t kField_CustomCharacterList = 0x8u;
    static constexpr ::std::size_t kField_OverrideLightSpace = 0x10u;
    static constexpr ::std::size_t kField_OverrideLightModule = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StoryLightCharacterGroup_TypeDefinitionIndex = 50244u;
#pragma pack(push, 1)
struct StoryLightCharacterGroup {
    using StoryLightCharacterGroupType = ::RPGTools::Timeline::StoryLightCharacterGroup__StoryLightCharacterGroupType;
    ::RPGTools::Timeline::StoryLightCharacterGroup__StoryLightCharacterGroupType GroupType; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Il2CppList<::System::String*>* CustomCharacterList; // 0x8
    ::UnityEngine::Space OverrideLightSpace; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TAUtils::OverrideLightModule OverrideLightModule; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StoryLightCharacterGroup) == 0x168, "StoryLightCharacterGroup size mismatch");
static_assert(offsetof(StoryLightCharacterGroup, GroupType) == 0x0, "StoryLightCharacterGroup.GroupType offset mismatch");
static_assert(offsetof(StoryLightCharacterGroup, CustomCharacterList) == 0x8, "StoryLightCharacterGroup.CustomCharacterList offset mismatch");
static_assert(offsetof(StoryLightCharacterGroup, OverrideLightSpace) == 0x10, "StoryLightCharacterGroup.OverrideLightSpace offset mismatch");
static_assert(offsetof(StoryLightCharacterGroup, OverrideLightModule) == 0x18, "StoryLightCharacterGroup.OverrideLightModule offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
