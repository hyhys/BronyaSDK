#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct ColorGradingMaskWhitelist__StoryVFX_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50366u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueName = 0x0u;
    static constexpr ::std::size_t kField_FadeTime = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ColorGradingMaskWhitelist__StoryVFX_TypeDefinitionIndex = 50366u;
#pragma pack(push, 1)
struct ColorGradingMaskWhitelist__StoryVFX {
    ::System::String* UniqueName; // 0x0
    ::System::Single FadeTime; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ColorGradingMaskWhitelist__StoryVFX) == 0x10, "ColorGradingMaskWhitelist__StoryVFX size mismatch");
static_assert(offsetof(ColorGradingMaskWhitelist__StoryVFX, UniqueName) == 0x0, "ColorGradingMaskWhitelist__StoryVFX.UniqueName offset mismatch");
static_assert(offsetof(ColorGradingMaskWhitelist__StoryVFX, FadeTime) == 0x8, "ColorGradingMaskWhitelist__StoryVFX.FadeTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
