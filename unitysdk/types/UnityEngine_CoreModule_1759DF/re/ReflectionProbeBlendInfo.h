#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct ReflectionProbeBlendInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4722u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_probe = 0x0u;
    static constexpr ::std::size_t kField_weight = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReflectionProbeBlendInfo_TypeDefinitionIndex = 4722u;
#pragma pack(push, 1)
struct ReflectionProbeBlendInfo {
    ::UnityEngine::ReflectionProbe* probe; // 0x0
    ::System::Single weight; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReflectionProbeBlendInfo) == 0x10, "ReflectionProbeBlendInfo size mismatch");
static_assert(offsetof(ReflectionProbeBlendInfo, probe) == 0x0, "ReflectionProbeBlendInfo.probe offset mismatch");
static_assert(offsetof(ReflectionProbeBlendInfo, weight) == 0x8, "ReflectionProbeBlendInfo.weight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
