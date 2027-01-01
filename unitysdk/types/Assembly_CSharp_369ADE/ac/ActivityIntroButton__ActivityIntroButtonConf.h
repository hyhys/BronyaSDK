#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ActivityIntroButton__ActivityIntroButtonConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75787u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TimeLimitActivityPanelID = 0x0u;
    static constexpr ::std::size_t kField_ResidentActivityPanelID = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityIntroButton__ActivityIntroButtonConfig_TypeDefinitionIndex = 75787u;
#pragma pack(push, 1)
struct ActivityIntroButton__ActivityIntroButtonConfig {
    ::System::UInt32 TimeLimitActivityPanelID; // 0x0
    ::System::UInt32 ResidentActivityPanelID; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityIntroButton__ActivityIntroButtonConfig) == 0x8, "ActivityIntroButton__ActivityIntroButtonConfig size mismatch");
static_assert(offsetof(ActivityIntroButton__ActivityIntroButtonConfig, TimeLimitActivityPanelID) == 0x0, "ActivityIntroButton__ActivityIntroButtonConfig.TimeLimitActivityPanelID offset mismatch");
static_assert(offsetof(ActivityIntroButton__ActivityIntroButtonConfig, ResidentActivityPanelID) == 0x4, "ActivityIntroButton__ActivityIntroButtonConfig.ResidentActivityPanelID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
