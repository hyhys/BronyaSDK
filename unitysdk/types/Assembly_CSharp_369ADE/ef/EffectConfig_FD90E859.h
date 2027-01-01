#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::CakeRace {
namespace offsets {
struct EffectConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82465u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectName = 0x0u;
    static constexpr ::std::size_t kField_EffectTransform = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EffectConfig_TypeDefinitionIndex = 82465u;
#pragma pack(push, 1)
struct EffectConfig {
    ::System::String* EffectName; // 0x0
    ::UnityEngine::Transform* EffectTransform; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EffectConfig) == 0x10, "EffectConfig size mismatch");
static_assert(offsetof(EffectConfig, EffectName) == 0x0, "EffectConfig.EffectName offset mismatch");
static_assert(offsetof(EffectConfig, EffectTransform) == 0x8, "EffectConfig.EffectTransform offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::CakeRace
