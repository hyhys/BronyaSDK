#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/au/AudienceStanceConfig__EPositionPoseType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

namespace RPG::Client {
namespace offsets {
struct AudienceStanceConfig__PositionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72319u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_position = 0x0u;
    static constexpr ::std::size_t kField_supportPoseType = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudienceStanceConfig__PositionConfig_TypeDefinitionIndex = 72319u;
#pragma pack(push, 1)
struct AudienceStanceConfig__PositionConfig {
    ::UnityEngine::Vector2 position; // 0x0
    ::RPG::Client::AudienceStanceConfig__EPositionPoseType supportPoseType; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudienceStanceConfig__PositionConfig) == 0xC, "AudienceStanceConfig__PositionConfig size mismatch");
static_assert(offsetof(AudienceStanceConfig__PositionConfig, position) == 0x0, "AudienceStanceConfig__PositionConfig.position offset mismatch");
static_assert(offsetof(AudienceStanceConfig__PositionConfig, supportPoseType) == 0x8, "AudienceStanceConfig__PositionConfig.supportPoseType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
