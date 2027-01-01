#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client::ParkourGame {
namespace offsets {
struct EffectConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77529u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrefabPath = 0x0u;
    static constexpr ::std::size_t kField_AttachPoint = 0x8u;
    static constexpr ::std::size_t kField_LocalPositionOffset = 0x10u;
    static constexpr ::std::size_t kField_LocalRotationOffset = 0x1Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EffectConfig_TypeDefinitionIndex = 77529u;
#pragma pack(push, 1)
struct EffectConfig {
    ::System::String* PrefabPath; // 0x0
    ::System::String* AttachPoint; // 0x8
    ::UnityEngine::Vector3 LocalPositionOffset; // 0x10
    ::UnityEngine::Vector3 LocalRotationOffset; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EffectConfig) == 0x28, "EffectConfig size mismatch");
static_assert(offsetof(EffectConfig, PrefabPath) == 0x0, "EffectConfig.PrefabPath offset mismatch");
static_assert(offsetof(EffectConfig, AttachPoint) == 0x8, "EffectConfig.AttachPoint offset mismatch");
static_assert(offsetof(EffectConfig, LocalPositionOffset) == 0x10, "EffectConfig.LocalPositionOffset offset mismatch");
static_assert(offsetof(EffectConfig, LocalRotationOffset) == 0x1C, "EffectConfig.LocalRotationOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
