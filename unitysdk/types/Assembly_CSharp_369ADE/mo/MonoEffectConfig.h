#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client::RoadRash {
namespace offsets {
struct MonoEffectConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79423u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrefabPath = 0x0u;
    static constexpr ::std::size_t kField_AttachPoint = 0x8u;
    static constexpr ::std::size_t kField_Scale = 0x10u;
    static constexpr ::std::size_t kField_LocalPositionOffset = 0x14u;
    static constexpr ::std::size_t kField_LocalRotationOffset = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectConfig_TypeDefinitionIndex = 79423u;
#pragma pack(push, 1)
struct MonoEffectConfig {
    ::System::String* PrefabPath; // 0x0
    ::System::String* AttachPoint; // 0x8
    ::System::Single Scale; // 0x10
    ::UnityEngine::Vector3 LocalPositionOffset; // 0x14
    ::UnityEngine::Vector3 LocalRotationOffset; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectConfig) == 0x30, "MonoEffectConfig size mismatch");
static_assert(offsetof(MonoEffectConfig, PrefabPath) == 0x0, "MonoEffectConfig.PrefabPath offset mismatch");
static_assert(offsetof(MonoEffectConfig, AttachPoint) == 0x8, "MonoEffectConfig.AttachPoint offset mismatch");
static_assert(offsetof(MonoEffectConfig, Scale) == 0x10, "MonoEffectConfig.Scale offset mismatch");
static_assert(offsetof(MonoEffectConfig, LocalPositionOffset) == 0x14, "MonoEffectConfig.LocalPositionOffset offset mismatch");
static_assert(offsetof(MonoEffectConfig, LocalRotationOffset) == 0x20, "MonoEffectConfig.LocalRotationOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
