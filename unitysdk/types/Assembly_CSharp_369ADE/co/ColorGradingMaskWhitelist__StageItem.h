#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct ColorGradingMaskWhitelist__StageItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50367u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlockAlias = 0x0u;
    static constexpr ::std::size_t kField_PrefabAlias = 0x8u;
    static constexpr ::std::size_t kField_FadeTime = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ColorGradingMaskWhitelist__StageItem_TypeDefinitionIndex = 50367u;
#pragma pack(push, 1)
struct ColorGradingMaskWhitelist__StageItem {
    ::System::String* BlockAlias; // 0x0
    ::System::String* PrefabAlias; // 0x8
    ::System::Single FadeTime; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ColorGradingMaskWhitelist__StageItem) == 0x18, "ColorGradingMaskWhitelist__StageItem size mismatch");
static_assert(offsetof(ColorGradingMaskWhitelist__StageItem, BlockAlias) == 0x0, "ColorGradingMaskWhitelist__StageItem.BlockAlias offset mismatch");
static_assert(offsetof(ColorGradingMaskWhitelist__StageItem, PrefabAlias) == 0x8, "ColorGradingMaskWhitelist__StageItem.PrefabAlias offset mismatch");
static_assert(offsetof(ColorGradingMaskWhitelist__StageItem, FadeTime) == 0x10, "ColorGradingMaskWhitelist__StageItem.FadeTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
