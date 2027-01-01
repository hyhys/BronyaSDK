#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct ColorGradingMaskWhitelist_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50364u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InvertMask = 0x0u;
    static constexpr ::std::size_t kField_StoryCharacters = 0x8u;
    static constexpr ::std::size_t kField_StoryVFXs = 0x10u;
    static constexpr ::std::size_t kField_StageItems = 0x18u;
    static constexpr ::std::size_t kField_MapEntities = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ColorGradingMaskWhitelist_TypeDefinitionIndex = 50364u;
#pragma pack(push, 1)
struct ColorGradingMaskWhitelist {
    using StoryCharacter = ::RPGTools::Timeline::ColorGradingMaskWhitelist__StoryCharacter;
    using StoryVFX = ::RPGTools::Timeline::ColorGradingMaskWhitelist__StoryVFX;
    using StageItem = ::RPGTools::Timeline::ColorGradingMaskWhitelist__StageItem;
    using MapEntity = ::RPGTools::Timeline::ColorGradingMaskWhitelist__MapEntity;
    ::System::Boolean InvertMask; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::Il2CppArray<::RPGTools::Timeline::ColorGradingMaskWhitelist__StoryCharacter*>* StoryCharacters; // 0x8
    ::Il2CppArray<::RPGTools::Timeline::ColorGradingMaskWhitelist__StoryVFX>* StoryVFXs; // 0x10
    ::Il2CppArray<::RPGTools::Timeline::ColorGradingMaskWhitelist__StageItem>* StageItems; // 0x18
    ::Il2CppArray<::RPGTools::Timeline::ColorGradingMaskWhitelist__MapEntity>* MapEntities; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ColorGradingMaskWhitelist) == 0x28, "ColorGradingMaskWhitelist size mismatch");
static_assert(offsetof(ColorGradingMaskWhitelist, InvertMask) == 0x0, "ColorGradingMaskWhitelist.InvertMask offset mismatch");
static_assert(offsetof(ColorGradingMaskWhitelist, StoryCharacters) == 0x8, "ColorGradingMaskWhitelist.StoryCharacters offset mismatch");
static_assert(offsetof(ColorGradingMaskWhitelist, StoryVFXs) == 0x10, "ColorGradingMaskWhitelist.StoryVFXs offset mismatch");
static_assert(offsetof(ColorGradingMaskWhitelist, StageItems) == 0x18, "ColorGradingMaskWhitelist.StageItems offset mismatch");
static_assert(offsetof(ColorGradingMaskWhitelist, MapEntities) == 0x20, "ColorGradingMaskWhitelist.MapEntities offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
