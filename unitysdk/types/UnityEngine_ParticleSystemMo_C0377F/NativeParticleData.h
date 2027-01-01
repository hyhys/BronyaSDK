#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/NativeParticleData__Array3.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/NativeParticleData__Array4.h"

namespace UnityEngine::ParticleSystemJobs {
namespace offsets {
struct NativeParticleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5313u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_count = 0x0u;
    static constexpr ::std::size_t kField_positions = 0x8u;
    static constexpr ::std::size_t kField_velocities = 0x20u;
    static constexpr ::std::size_t kField_rotations = 0x38u;
    static constexpr ::std::size_t kField_rotationalSpeeds = 0x50u;
    static constexpr ::std::size_t kField_sizes = 0x68u;
    static constexpr ::std::size_t kField_startColors = 0x80u;
    static constexpr ::std::size_t kField_aliveTimePercent = 0x88u;
    static constexpr ::std::size_t kField_inverseStartLifetimes = 0x90u;
    static constexpr ::std::size_t kField_randomSeeds = 0x98u;
    static constexpr ::std::size_t kField_customData1 = 0xA0u;
    static constexpr ::std::size_t kField_customData2 = 0xC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeParticleData_TypeDefinitionIndex = 5313u;
#pragma pack(push, 1)
struct NativeParticleData {
    using Array3 = ::UnityEngine::ParticleSystemJobs::NativeParticleData__Array3;
    using Array4 = ::UnityEngine::ParticleSystemJobs::NativeParticleData__Array4;
    ::System::Int32 count; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::UnityEngine::ParticleSystemJobs::NativeParticleData__Array3 positions; // 0x8
    ::UnityEngine::ParticleSystemJobs::NativeParticleData__Array3 velocities; // 0x20
    ::UnityEngine::ParticleSystemJobs::NativeParticleData__Array3 rotations; // 0x38
    ::UnityEngine::ParticleSystemJobs::NativeParticleData__Array3 rotationalSpeeds; // 0x50
    ::UnityEngine::ParticleSystemJobs::NativeParticleData__Array3 sizes; // 0x68
    void* startColors; // 0x80
    void* aliveTimePercent; // 0x88
    void* inverseStartLifetimes; // 0x90
    void* randomSeeds; // 0x98
    ::UnityEngine::ParticleSystemJobs::NativeParticleData__Array4 customData1; // 0xA0
    ::UnityEngine::ParticleSystemJobs::NativeParticleData__Array4 customData2; // 0xC0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeParticleData) == 0xE0, "NativeParticleData size mismatch");
static_assert(offsetof(NativeParticleData, count) == 0x0, "NativeParticleData.count offset mismatch");
static_assert(offsetof(NativeParticleData, positions) == 0x8, "NativeParticleData.positions offset mismatch");
static_assert(offsetof(NativeParticleData, velocities) == 0x20, "NativeParticleData.velocities offset mismatch");
static_assert(offsetof(NativeParticleData, rotations) == 0x38, "NativeParticleData.rotations offset mismatch");
static_assert(offsetof(NativeParticleData, rotationalSpeeds) == 0x50, "NativeParticleData.rotationalSpeeds offset mismatch");
static_assert(offsetof(NativeParticleData, sizes) == 0x68, "NativeParticleData.sizes offset mismatch");
static_assert(offsetof(NativeParticleData, startColors) == 0x80, "NativeParticleData.startColors offset mismatch");
static_assert(offsetof(NativeParticleData, aliveTimePercent) == 0x88, "NativeParticleData.aliveTimePercent offset mismatch");
static_assert(offsetof(NativeParticleData, inverseStartLifetimes) == 0x90, "NativeParticleData.inverseStartLifetimes offset mismatch");
static_assert(offsetof(NativeParticleData, randomSeeds) == 0x98, "NativeParticleData.randomSeeds offset mismatch");
static_assert(offsetof(NativeParticleData, customData1) == 0xA0, "NativeParticleData.customData1 offset mismatch");
static_assert(offsetof(NativeParticleData, customData2) == 0xC0, "NativeParticleData.customData2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ParticleSystemJobs
