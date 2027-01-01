#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LoopGenerateBehavior__PhaseType.h"

namespace RPG::Client {
namespace offsets {
struct LoopGenerateBehavior__PhaseConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74108u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x0u;
    static constexpr ::std::size_t kField_ConfigIndexStart = 0x4u;
    static constexpr ::std::size_t kField_ConfigIndexEnd = 0x8u;
    static constexpr ::std::size_t kField_Duration = 0xCu;
    static constexpr ::std::size_t kField_SpeedCurve = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopGenerateBehavior__PhaseConfig_TypeDefinitionIndex = 74108u;
#pragma pack(push, 1)
struct LoopGenerateBehavior__PhaseConfig {
    ::RPG::Client::LoopGenerateBehavior__PhaseType Type; // 0x0
    ::System::Int32 ConfigIndexStart; // 0x4
    ::System::Int32 ConfigIndexEnd; // 0x8
    ::System::Single Duration; // 0xC
    ::UnityEngine::AnimationCurve* SpeedCurve; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopGenerateBehavior__PhaseConfig) == 0x18, "LoopGenerateBehavior__PhaseConfig size mismatch");
static_assert(offsetof(LoopGenerateBehavior__PhaseConfig, Type) == 0x0, "LoopGenerateBehavior__PhaseConfig.Type offset mismatch");
static_assert(offsetof(LoopGenerateBehavior__PhaseConfig, ConfigIndexStart) == 0x4, "LoopGenerateBehavior__PhaseConfig.ConfigIndexStart offset mismatch");
static_assert(offsetof(LoopGenerateBehavior__PhaseConfig, ConfigIndexEnd) == 0x8, "LoopGenerateBehavior__PhaseConfig.ConfigIndexEnd offset mismatch");
static_assert(offsetof(LoopGenerateBehavior__PhaseConfig, Duration) == 0xC, "LoopGenerateBehavior__PhaseConfig.Duration offset mismatch");
static_assert(offsetof(LoopGenerateBehavior__PhaseConfig, SpeedCurve) == 0x10, "LoopGenerateBehavior__PhaseConfig.SpeedCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
