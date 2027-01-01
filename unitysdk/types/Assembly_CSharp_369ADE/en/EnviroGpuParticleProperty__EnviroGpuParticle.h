#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnviroGpuParticleProperty__ParticleSimulatio.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace EnviromentSystem {
namespace offsets {
struct EnviroGpuParticleProperty__EnviroGpuParticle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51535u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GpuSimType = 0x0u;
    static constexpr ::std::size_t kField_m_SimulationRange = 0x4u;
    static constexpr ::std::size_t kField_m_GpuParticleSize = 0x10u;
    static constexpr ::std::size_t kField_m_GpuParticleWindScale = 0x18u;
    static constexpr ::std::size_t kField_m_GpuParticleWindNoiseScale = 0x1Cu;
    static constexpr ::std::size_t kField_m_GpuParticleWindNoiseTilling = 0x28u;
    static constexpr ::std::size_t kField_m_MaterialPath = 0x38u;
    static constexpr ::std::size_t kField_m_RenderignMat = 0x40u;
    static constexpr ::std::size_t kField_GPUParticleRenderer = 0x48u;
    static constexpr ::std::size_t kField_GPUParticleMeshFilter = 0x50u;
    static constexpr ::std::size_t kField_WeatherGPUParticlePosition = 0x58u;
    static constexpr ::std::size_t kField_WeatherGPUParticleSpeed = 0x60u;
    static constexpr ::std::size_t kField_WeatherGPUParticleWindZone = 0x68u;
    static constexpr ::std::size_t kField_GpuParticleBound_Mins_Old = 0x70u;
    static constexpr ::std::size_t kField_GpuParticleBound_Maxs_Old = 0x7Cu;
    static constexpr ::std::size_t kField_FrameCount = 0x88u;
    static constexpr ::std::size_t kField_m_RenderignMatInstanced = 0x90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviroGpuParticleProperty__EnviroGpuParticle_TypeDefinitionIndex = 51535u;
#pragma pack(push, 1)
struct EnviroGpuParticleProperty__EnviroGpuParticle {
    ::EnviromentSystem::EnviroGpuParticleProperty__ParticleSimulationType m_GpuSimType; // 0x0
    ::UnityEngine::Vector3 m_SimulationRange; // 0x4
    ::UnityEngine::Vector2 m_GpuParticleSize; // 0x10
    ::System::Single m_GpuParticleWindScale; // 0x18
    ::UnityEngine::Vector3 m_GpuParticleWindNoiseScale; // 0x1C
    ::UnityEngine::Vector3 m_GpuParticleWindNoiseTilling; // 0x28
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* m_MaterialPath; // 0x38
    ::UnityEngine::Material* m_RenderignMat; // 0x40
    ::UnityEngine::MeshRenderer* GPUParticleRenderer; // 0x48
    ::UnityEngine::MeshFilter* GPUParticleMeshFilter; // 0x50
    ::UnityEngine::RenderTexture* WeatherGPUParticlePosition; // 0x58
    ::UnityEngine::RenderTexture* WeatherGPUParticleSpeed; // 0x60
    ::UnityEngine::RenderTexture* WeatherGPUParticleWindZone; // 0x68
    ::UnityEngine::Vector3 GpuParticleBound_Mins_Old; // 0x70
    ::UnityEngine::Vector3 GpuParticleBound_Maxs_Old; // 0x7C
    ::System::Int32 FrameCount; // 0x88
    ::std::uint8_t _pad_0x8C[0x4];
    ::UnityEngine::Material* m_RenderignMatInstanced; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviroGpuParticleProperty__EnviroGpuParticle) == 0x98, "EnviroGpuParticleProperty__EnviroGpuParticle size mismatch");
static_assert(offsetof(EnviroGpuParticleProperty__EnviroGpuParticle, m_GpuSimType) == 0x0, "EnviroGpuParticleProperty__EnviroGpuParticle.m_GpuSimType offset mismatch");
static_assert(offsetof(EnviroGpuParticleProperty__EnviroGpuParticle, m_SimulationRange) == 0x4, "EnviroGpuParticleProperty__EnviroGpuParticle.m_SimulationRange offset mismatch");
static_assert(offsetof(EnviroGpuParticleProperty__EnviroGpuParticle, m_GpuParticleSize) == 0x10, "EnviroGpuParticleProperty__EnviroGpuParticle.m_GpuParticleSize offset mismatch");
static_assert(offsetof(EnviroGpuParticleProperty__EnviroGpuParticle, m_GpuParticleWindScale) == 0x18, "EnviroGpuParticleProperty__EnviroGpuParticle.m_GpuParticleWindScale offset mismatch");
static_assert(offsetof(EnviroGpuParticleProperty__EnviroGpuParticle, m_GpuParticleWindNoiseScale) == 0x1C, "EnviroGpuParticleProperty__EnviroGpuParticle.m_GpuParticleWindNoiseScale offset mismatch");
static_assert(offsetof(EnviroGpuParticleProperty__EnviroGpuParticle, m_GpuParticleWindNoiseTilling) == 0x28, "EnviroGpuParticleProperty__EnviroGpuParticle.m_GpuParticleWindNoiseTilling offset mismatch");
static_assert(offsetof(EnviroGpuParticleProperty__EnviroGpuParticle, m_MaterialPath) == 0x38, "EnviroGpuParticleProperty__EnviroGpuParticle.m_MaterialPath offset mismatch");
static_assert(offsetof(EnviroGpuParticleProperty__EnviroGpuParticle, m_RenderignMat) == 0x40, "EnviroGpuParticleProperty__EnviroGpuParticle.m_RenderignMat offset mismatch");
static_assert(offsetof(EnviroGpuParticleProperty__EnviroGpuParticle, GPUParticleRenderer) == 0x48, "EnviroGpuParticleProperty__EnviroGpuParticle.GPUParticleRenderer offset mismatch");
static_assert(offsetof(EnviroGpuParticleProperty__EnviroGpuParticle, GPUParticleMeshFilter) == 0x50, "EnviroGpuParticleProperty__EnviroGpuParticle.GPUParticleMeshFilter offset mismatch");
static_assert(offsetof(EnviroGpuParticleProperty__EnviroGpuParticle, WeatherGPUParticlePosition) == 0x58, "EnviroGpuParticleProperty__EnviroGpuParticle.WeatherGPUParticlePosition offset mismatch");
static_assert(offsetof(EnviroGpuParticleProperty__EnviroGpuParticle, WeatherGPUParticleSpeed) == 0x60, "EnviroGpuParticleProperty__EnviroGpuParticle.WeatherGPUParticleSpeed offset mismatch");
static_assert(offsetof(EnviroGpuParticleProperty__EnviroGpuParticle, WeatherGPUParticleWindZone) == 0x68, "EnviroGpuParticleProperty__EnviroGpuParticle.WeatherGPUParticleWindZone offset mismatch");
static_assert(offsetof(EnviroGpuParticleProperty__EnviroGpuParticle, GpuParticleBound_Mins_Old) == 0x70, "EnviroGpuParticleProperty__EnviroGpuParticle.GpuParticleBound_Mins_Old offset mismatch");
static_assert(offsetof(EnviroGpuParticleProperty__EnviroGpuParticle, GpuParticleBound_Maxs_Old) == 0x7C, "EnviroGpuParticleProperty__EnviroGpuParticle.GpuParticleBound_Maxs_Old offset mismatch");
static_assert(offsetof(EnviroGpuParticleProperty__EnviroGpuParticle, FrameCount) == 0x88, "EnviroGpuParticleProperty__EnviroGpuParticle.FrameCount offset mismatch");
static_assert(offsetof(EnviroGpuParticleProperty__EnviroGpuParticle, m_RenderignMatInstanced) == 0x90, "EnviroGpuParticleProperty__EnviroGpuParticle.m_RenderignMatInstanced offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystem
