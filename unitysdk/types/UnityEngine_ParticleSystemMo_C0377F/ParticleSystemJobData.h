#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ParticleSystemJobs {
namespace offsets {
struct ParticleSystemJobData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5312u;
    static constexpr ::std::size_t kSize = 0x1B8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__count_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField__positions_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField__velocities_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField__rotations_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField__rotationalSpeeds_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField__sizes_k_u_BackingField = 0xC8u;
    static constexpr ::std::size_t kField__startColors_k_u_BackingField = 0xF8u;
    static constexpr ::std::size_t kField__aliveTimePercent_k_u_BackingField = 0x108u;
    static constexpr ::std::size_t kField__inverseStartLifetimes_k_u_BackingField = 0x118u;
    static constexpr ::std::size_t kField__randomSeeds_k_u_BackingField = 0x128u;
    static constexpr ::std::size_t kField__customData1_k_u_BackingField = 0x138u;
    static constexpr ::std::size_t kField__customData2_k_u_BackingField = 0x178u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystemJobData_TypeDefinitionIndex = 5312u;
#pragma pack(push, 1)
struct ParticleSystemJobData {
    ::System::Int32 _count_k_u_BackingField; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::std::uint8_t _positions_k_u_BackingField[0x30]; // 0x8 (opaque: UnityEngine.ParticleSystemJobs.ParticleSystemNativeArray3)
    ::std::uint8_t _velocities_k_u_BackingField[0x30]; // 0x38 (opaque: UnityEngine.ParticleSystemJobs.ParticleSystemNativeArray3)
    ::std::uint8_t _rotations_k_u_BackingField[0x30]; // 0x68 (opaque: UnityEngine.ParticleSystemJobs.ParticleSystemNativeArray3)
    ::std::uint8_t _rotationalSpeeds_k_u_BackingField[0x30]; // 0x98 (opaque: UnityEngine.ParticleSystemJobs.ParticleSystemNativeArray3)
    ::std::uint8_t _sizes_k_u_BackingField[0x30]; // 0xC8 (opaque: UnityEngine.ParticleSystemJobs.ParticleSystemNativeArray3)
    ::std::uint8_t _startColors_k_u_BackingField[0x10]; // 0xF8 (opaque: Unity.Collections.NativeArray<UnityEngine.Color32>)
    ::std::uint8_t _aliveTimePercent_k_u_BackingField[0x10]; // 0x108 (opaque: Unity.Collections.NativeArray<System.Single>)
    ::std::uint8_t _inverseStartLifetimes_k_u_BackingField[0x10]; // 0x118 (opaque: Unity.Collections.NativeArray<System.Single>)
    ::std::uint8_t _randomSeeds_k_u_BackingField[0x10]; // 0x128 (opaque: Unity.Collections.NativeArray<System.UInt32>)
    ::std::uint8_t _customData1_k_u_BackingField[0x40]; // 0x138 (opaque: UnityEngine.ParticleSystemJobs.ParticleSystemNativeArray4)
    ::std::uint8_t _customData2_k_u_BackingField[0x40]; // 0x178 (opaque: UnityEngine.ParticleSystemJobs.ParticleSystemNativeArray4)
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystemJobData) == 0x1B8, "ParticleSystemJobData size mismatch");
static_assert(offsetof(ParticleSystemJobData, _count_k_u_BackingField) == 0x0, "ParticleSystemJobData._count_k_u_BackingField offset mismatch");
static_assert(offsetof(ParticleSystemJobData, _positions_k_u_BackingField) == 0x8, "ParticleSystemJobData._positions_k_u_BackingField offset mismatch");
static_assert(offsetof(ParticleSystemJobData, _velocities_k_u_BackingField) == 0x38, "ParticleSystemJobData._velocities_k_u_BackingField offset mismatch");
static_assert(offsetof(ParticleSystemJobData, _rotations_k_u_BackingField) == 0x68, "ParticleSystemJobData._rotations_k_u_BackingField offset mismatch");
static_assert(offsetof(ParticleSystemJobData, _rotationalSpeeds_k_u_BackingField) == 0x98, "ParticleSystemJobData._rotationalSpeeds_k_u_BackingField offset mismatch");
static_assert(offsetof(ParticleSystemJobData, _sizes_k_u_BackingField) == 0xC8, "ParticleSystemJobData._sizes_k_u_BackingField offset mismatch");
static_assert(offsetof(ParticleSystemJobData, _startColors_k_u_BackingField) == 0xF8, "ParticleSystemJobData._startColors_k_u_BackingField offset mismatch");
static_assert(offsetof(ParticleSystemJobData, _aliveTimePercent_k_u_BackingField) == 0x108, "ParticleSystemJobData._aliveTimePercent_k_u_BackingField offset mismatch");
static_assert(offsetof(ParticleSystemJobData, _inverseStartLifetimes_k_u_BackingField) == 0x118, "ParticleSystemJobData._inverseStartLifetimes_k_u_BackingField offset mismatch");
static_assert(offsetof(ParticleSystemJobData, _randomSeeds_k_u_BackingField) == 0x128, "ParticleSystemJobData._randomSeeds_k_u_BackingField offset mismatch");
static_assert(offsetof(ParticleSystemJobData, _customData1_k_u_BackingField) == 0x138, "ParticleSystemJobData._customData1_k_u_BackingField offset mismatch");
static_assert(offsetof(ParticleSystemJobData, _customData2_k_u_BackingField) == 0x178, "ParticleSystemJobData._customData2_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ParticleSystemJobs
