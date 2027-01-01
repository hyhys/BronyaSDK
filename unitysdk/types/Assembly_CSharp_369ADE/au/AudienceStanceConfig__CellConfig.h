#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

namespace RPG::Client {
namespace offsets {
struct AudienceStanceConfig__CellConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72317u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_limitSize = 0x0u;
    static constexpr ::std::size_t kField_positionConfigs = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudienceStanceConfig__CellConfig_TypeDefinitionIndex = 72317u;
#pragma pack(push, 1)
struct AudienceStanceConfig__CellConfig {
    ::UnityEngine::Vector2 limitSize; // 0x0
    ::Il2CppArray<::RPG::Client::AudienceStanceConfig__PositionConfig>* positionConfigs; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudienceStanceConfig__CellConfig) == 0x10, "AudienceStanceConfig__CellConfig size mismatch");
static_assert(offsetof(AudienceStanceConfig__CellConfig, limitSize) == 0x0, "AudienceStanceConfig__CellConfig.limitSize offset mismatch");
static_assert(offsetof(AudienceStanceConfig__CellConfig, positionConfigs) == 0x8, "AudienceStanceConfig__CellConfig.positionConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
