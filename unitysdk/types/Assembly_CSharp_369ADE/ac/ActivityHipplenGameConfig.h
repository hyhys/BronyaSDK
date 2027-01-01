#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HipplenMiniGameType.h"

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenGameConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79106u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GameType = 0x0u;
    static constexpr ::std::size_t kField_GameJsonPath = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenGameConfig_TypeDefinitionIndex = 79106u;
#pragma pack(push, 1)
struct ActivityHipplenGameConfig {
    ::RPG::GameCore::HipplenMiniGameType GameType; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* GameJsonPath; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenGameConfig) == 0x10, "ActivityHipplenGameConfig size mismatch");
static_assert(offsetof(ActivityHipplenGameConfig, GameType) == 0x0, "ActivityHipplenGameConfig.GameType offset mismatch");
static_assert(offsetof(ActivityHipplenGameConfig, GameJsonPath) == 0x8, "ActivityHipplenGameConfig.GameJsonPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
