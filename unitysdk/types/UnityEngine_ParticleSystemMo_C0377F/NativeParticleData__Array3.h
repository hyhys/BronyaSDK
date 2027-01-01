#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ParticleSystemJobs {
namespace offsets {
struct NativeParticleData__Array3_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5314u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x0u;
    static constexpr ::std::size_t kField_y = 0x8u;
    static constexpr ::std::size_t kField_z = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeParticleData__Array3_TypeDefinitionIndex = 5314u;
#pragma pack(push, 1)
struct NativeParticleData__Array3 {
    ::System::Single* x; // 0x0
    ::System::Single* y; // 0x8
    ::System::Single* z; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeParticleData__Array3) == 0x18, "NativeParticleData__Array3 size mismatch");
static_assert(offsetof(NativeParticleData__Array3, x) == 0x0, "NativeParticleData__Array3.x offset mismatch");
static_assert(offsetof(NativeParticleData__Array3, y) == 0x8, "NativeParticleData__Array3.y offset mismatch");
static_assert(offsetof(NativeParticleData__Array3, z) == 0x10, "NativeParticleData__Array3.z offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ParticleSystemJobs
