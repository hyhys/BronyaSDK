#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::CityCarFlow {
namespace offsets {
struct MonoCityCar__BlockAudioEventConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88451u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MinimalCarCount = 0x0u;
    static constexpr ::std::size_t kField_BlockAudioEvent = 0x8u;
    static constexpr ::std::size_t kField_BlockAudioStopEvent = 0x10u;
    static constexpr ::std::size_t kField_EffectPrefabPath = 0x18u;
    static constexpr ::std::size_t kField_EffectAttachPoint = 0x20u;
    static constexpr ::std::size_t kField_TriggerProbability = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCityCar__BlockAudioEventConfig_TypeDefinitionIndex = 88451u;
#pragma pack(push, 1)
struct MonoCityCar__BlockAudioEventConfig {
    ::System::Int32 MinimalCarCount; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* BlockAudioEvent; // 0x8
    ::System::String* BlockAudioStopEvent; // 0x10
    ::System::String* EffectPrefabPath; // 0x18
    ::UnityEngine::Transform* EffectAttachPoint; // 0x20
    ::System::Single TriggerProbability; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCityCar__BlockAudioEventConfig) == 0x30, "MonoCityCar__BlockAudioEventConfig size mismatch");
static_assert(offsetof(MonoCityCar__BlockAudioEventConfig, MinimalCarCount) == 0x0, "MonoCityCar__BlockAudioEventConfig.MinimalCarCount offset mismatch");
static_assert(offsetof(MonoCityCar__BlockAudioEventConfig, BlockAudioEvent) == 0x8, "MonoCityCar__BlockAudioEventConfig.BlockAudioEvent offset mismatch");
static_assert(offsetof(MonoCityCar__BlockAudioEventConfig, BlockAudioStopEvent) == 0x10, "MonoCityCar__BlockAudioEventConfig.BlockAudioStopEvent offset mismatch");
static_assert(offsetof(MonoCityCar__BlockAudioEventConfig, EffectPrefabPath) == 0x18, "MonoCityCar__BlockAudioEventConfig.EffectPrefabPath offset mismatch");
static_assert(offsetof(MonoCityCar__BlockAudioEventConfig, EffectAttachPoint) == 0x20, "MonoCityCar__BlockAudioEventConfig.EffectAttachPoint offset mismatch");
static_assert(offsetof(MonoCityCar__BlockAudioEventConfig, TriggerProbability) == 0x28, "MonoCityCar__BlockAudioEventConfig.TriggerProbability offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CityCarFlow
