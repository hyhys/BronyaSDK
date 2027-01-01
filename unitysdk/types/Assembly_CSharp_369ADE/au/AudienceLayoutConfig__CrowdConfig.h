#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/np/NPCBodySize.h"

namespace RPG::Client {
namespace offsets {
struct AudienceLayoutConfig__CrowdConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72309u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bodySize = 0x0u;
    static constexpr ::std::size_t kField_weight = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudienceLayoutConfig__CrowdConfig_TypeDefinitionIndex = 72309u;
#pragma pack(push, 1)
struct AudienceLayoutConfig__CrowdConfig {
    ::RPG::GameCore::NPCBodySize bodySize; // 0x0
    ::System::Single weight; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudienceLayoutConfig__CrowdConfig) == 0x8, "AudienceLayoutConfig__CrowdConfig size mismatch");
static_assert(offsetof(AudienceLayoutConfig__CrowdConfig, bodySize) == 0x0, "AudienceLayoutConfig__CrowdConfig.bodySize offset mismatch");
static_assert(offsetof(AudienceLayoutConfig__CrowdConfig, weight) == 0x4, "AudienceLayoutConfig__CrowdConfig.weight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
