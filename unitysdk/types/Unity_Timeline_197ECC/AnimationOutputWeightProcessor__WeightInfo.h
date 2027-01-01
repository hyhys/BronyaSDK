#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"

namespace UnityEngine::Timeline {
namespace offsets {
struct AnimationOutputWeightProcessor__WeightInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40357u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mixer = 0x0u;
    static constexpr ::std::size_t kField_parentMixer = 0x10u;
    static constexpr ::std::size_t kField_port = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimationOutputWeightProcessor__WeightInfo_TypeDefinitionIndex = 40357u;
#pragma pack(push, 1)
struct AnimationOutputWeightProcessor__WeightInfo {
    ::UnityEngine::Playables::Playable mixer; // 0x0
    ::UnityEngine::Playables::Playable parentMixer; // 0x10
    ::System::Int32 port; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimationOutputWeightProcessor__WeightInfo) == 0x28, "AnimationOutputWeightProcessor__WeightInfo size mismatch");
static_assert(offsetof(AnimationOutputWeightProcessor__WeightInfo, mixer) == 0x0, "AnimationOutputWeightProcessor__WeightInfo.mixer offset mismatch");
static_assert(offsetof(AnimationOutputWeightProcessor__WeightInfo, parentMixer) == 0x10, "AnimationOutputWeightProcessor__WeightInfo.parentMixer offset mismatch");
static_assert(offsetof(AnimationOutputWeightProcessor__WeightInfo, port) == 0x20, "AnimationOutputWeightProcessor__WeightInfo.port offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
