#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace EnviromentSystem {
namespace offsets {
struct EnviroSceneClip__ReflectionProbeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51512u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_map = 0x0u;
    static constexpr ::std::size_t kField_path = 0x8u;
    static constexpr ::std::size_t kField_intensity = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviroSceneClip__ReflectionProbeData_TypeDefinitionIndex = 51512u;
#pragma pack(push, 1)
struct EnviroSceneClip__ReflectionProbeData {
    ::UnityEngine::Cubemap* map; // 0x0
    ::System::String* path; // 0x8
    ::System::Single intensity; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviroSceneClip__ReflectionProbeData) == 0x18, "EnviroSceneClip__ReflectionProbeData size mismatch");
static_assert(offsetof(EnviroSceneClip__ReflectionProbeData, map) == 0x0, "EnviroSceneClip__ReflectionProbeData.map offset mismatch");
static_assert(offsetof(EnviroSceneClip__ReflectionProbeData, path) == 0x8, "EnviroSceneClip__ReflectionProbeData.path offset mismatch");
static_assert(offsetof(EnviroSceneClip__ReflectionProbeData, intensity) == 0x10, "EnviroSceneClip__ReflectionProbeData.intensity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystem
