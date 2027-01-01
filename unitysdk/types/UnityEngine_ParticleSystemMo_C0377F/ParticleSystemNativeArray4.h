#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ParticleSystemJobs {
namespace offsets {
struct ParticleSystemNativeArray4_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5311u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x0u;
    static constexpr ::std::size_t kField_y = 0x10u;
    static constexpr ::std::size_t kField_z = 0x20u;
    static constexpr ::std::size_t kField_w = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystemNativeArray4_TypeDefinitionIndex = 5311u;
#pragma pack(push, 1)
struct ParticleSystemNativeArray4 {
    ::std::uint8_t x[0x10]; // 0x0 (opaque: Unity.Collections.NativeArray<System.Single>)
    ::std::uint8_t y[0x10]; // 0x10 (opaque: Unity.Collections.NativeArray<System.Single>)
    ::std::uint8_t z[0x10]; // 0x20 (opaque: Unity.Collections.NativeArray<System.Single>)
    ::std::uint8_t w[0x10]; // 0x30 (opaque: Unity.Collections.NativeArray<System.Single>)
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystemNativeArray4) == 0x40, "ParticleSystemNativeArray4 size mismatch");
static_assert(offsetof(ParticleSystemNativeArray4, x) == 0x0, "ParticleSystemNativeArray4.x offset mismatch");
static_assert(offsetof(ParticleSystemNativeArray4, y) == 0x10, "ParticleSystemNativeArray4.y offset mismatch");
static_assert(offsetof(ParticleSystemNativeArray4, z) == 0x20, "ParticleSystemNativeArray4.z offset mismatch");
static_assert(offsetof(ParticleSystemNativeArray4, w) == 0x30, "ParticleSystemNativeArray4.w offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ParticleSystemJobs
