#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct ColorGradingMaskWhitelist__MapEntity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50368u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x0u;
    static constexpr ::std::size_t kField_InstanceID = 0x4u;
    static constexpr ::std::size_t kField_FadeTime = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ColorGradingMaskWhitelist__MapEntity_TypeDefinitionIndex = 50368u;
#pragma pack(push, 1)
struct ColorGradingMaskWhitelist__MapEntity {
    ::System::UInt32 GroupID; // 0x0
    ::System::UInt32 InstanceID; // 0x4
    ::System::Single FadeTime; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ColorGradingMaskWhitelist__MapEntity) == 0xC, "ColorGradingMaskWhitelist__MapEntity size mismatch");
static_assert(offsetof(ColorGradingMaskWhitelist__MapEntity, GroupID) == 0x0, "ColorGradingMaskWhitelist__MapEntity.GroupID offset mismatch");
static_assert(offsetof(ColorGradingMaskWhitelist__MapEntity, InstanceID) == 0x4, "ColorGradingMaskWhitelist__MapEntity.InstanceID offset mismatch");
static_assert(offsetof(ColorGradingMaskWhitelist__MapEntity, FadeTime) == 0x8, "ColorGradingMaskWhitelist__MapEntity.FadeTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
