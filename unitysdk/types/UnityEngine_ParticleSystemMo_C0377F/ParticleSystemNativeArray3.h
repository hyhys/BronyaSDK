#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ParticleSystemJobs {
namespace offsets {
struct ParticleSystemNativeArray3_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5310u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x0u;
    static constexpr ::std::size_t kField_y = 0x10u;
    static constexpr ::std::size_t kField_z = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystemNativeArray3_TypeDefinitionIndex = 5310u;
#pragma pack(push, 1)
struct ParticleSystemNativeArray3 {
    ::std::uint8_t x[0x10]; // 0x0 (opaque: Unity.Collections.NativeArray<System.Single>)
    ::std::uint8_t y[0x10]; // 0x10 (opaque: Unity.Collections.NativeArray<System.Single>)
    ::std::uint8_t z[0x10]; // 0x20 (opaque: Unity.Collections.NativeArray<System.Single>)
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystemNativeArray3) == 0x30, "ParticleSystemNativeArray3 size mismatch");
static_assert(offsetof(ParticleSystemNativeArray3, x) == 0x0, "ParticleSystemNativeArray3.x offset mismatch");
static_assert(offsetof(ParticleSystemNativeArray3, y) == 0x10, "ParticleSystemNativeArray3.y offset mismatch");
static_assert(offsetof(ParticleSystemNativeArray3, z) == 0x20, "ParticleSystemNativeArray3.z offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ParticleSystemJobs
