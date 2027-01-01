#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_OPTIMIZE_ENVGPUPARTICLEREMOTETESTMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xEE67080)
#define RPG_CLIENT_OPTIMIZE_ENVGPUPARTICLEREMOTETESTMONOPLUGIN_REFRESH_OFFSET UNITYSDK_OFFSET(0xEE66FD0)

namespace RPG::Client {
namespace offsets {
struct Optimize_EnvGPUParticleRemoteTestMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74028u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_intensity = 0x30u;
    static constexpr ::std::size_t kField_particleCount = 0x34u;
    static constexpr ::std::size_t kField_gpuParticleCS = 0x38u;
    static constexpr ::std::size_t kField_renderMaterial = 0x40u;
    static constexpr ::std::size_t kField_noiseTexture = 0x48u;
    static constexpr ::std::size_t kField_simulationRange = 0x50u;
    static constexpr ::std::size_t kField_particleSizeRange = 0x5Cu;
    static constexpr ::std::size_t kField_windScale = 0x64u;
    static constexpr ::std::size_t kField_windNoiseScale = 0x68u;
    static constexpr ::std::size_t kField_windNoiseTilling = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE67080u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xEE66FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Optimize_EnvGPUParticleRemoteTestMonoPlugin_TypeDefinitionIndex = 74028u;
#pragma pack(push, 1)
class Optimize_EnvGPUParticleRemoteTestMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Single intensity; // 0x30
    ::System::Int32 particleCount; // 0x34
    ::UnityEngine::ComputeShader* gpuParticleCS; // 0x38
    ::UnityEngine::Material* renderMaterial; // 0x40
    ::UnityEngine::Texture2D* noiseTexture; // 0x48
    ::UnityEngine::Vector3 simulationRange; // 0x50
    ::UnityEngine::Vector2 particleSizeRange; // 0x5C
    ::System::Single windScale; // 0x64
    ::UnityEngine::Vector3 windNoiseScale; // 0x68
    ::UnityEngine::Vector3 windNoiseTilling; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE67080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPTIMIZE_ENVGPUPARTICLEREMOTETESTMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPTIMIZE_ENVGPUPARTICLEREMOTETESTMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xEE66FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPTIMIZE_ENVGPUPARTICLEREMOTETESTMONOPLUGIN_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPTIMIZE_ENVGPUPARTICLEREMOTETESTMONOPLUGIN_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Optimize_EnvGPUParticleRemoteTestMonoPlugin) == 0x80, "Optimize_EnvGPUParticleRemoteTestMonoPlugin size mismatch");
static_assert(offsetof(Optimize_EnvGPUParticleRemoteTestMonoPlugin, intensity) == 0x30, "Optimize_EnvGPUParticleRemoteTestMonoPlugin.intensity offset mismatch");
static_assert(offsetof(Optimize_EnvGPUParticleRemoteTestMonoPlugin, particleCount) == 0x34, "Optimize_EnvGPUParticleRemoteTestMonoPlugin.particleCount offset mismatch");
static_assert(offsetof(Optimize_EnvGPUParticleRemoteTestMonoPlugin, gpuParticleCS) == 0x38, "Optimize_EnvGPUParticleRemoteTestMonoPlugin.gpuParticleCS offset mismatch");
static_assert(offsetof(Optimize_EnvGPUParticleRemoteTestMonoPlugin, renderMaterial) == 0x40, "Optimize_EnvGPUParticleRemoteTestMonoPlugin.renderMaterial offset mismatch");
static_assert(offsetof(Optimize_EnvGPUParticleRemoteTestMonoPlugin, noiseTexture) == 0x48, "Optimize_EnvGPUParticleRemoteTestMonoPlugin.noiseTexture offset mismatch");
static_assert(offsetof(Optimize_EnvGPUParticleRemoteTestMonoPlugin, simulationRange) == 0x50, "Optimize_EnvGPUParticleRemoteTestMonoPlugin.simulationRange offset mismatch");
static_assert(offsetof(Optimize_EnvGPUParticleRemoteTestMonoPlugin, particleSizeRange) == 0x5C, "Optimize_EnvGPUParticleRemoteTestMonoPlugin.particleSizeRange offset mismatch");
static_assert(offsetof(Optimize_EnvGPUParticleRemoteTestMonoPlugin, windScale) == 0x64, "Optimize_EnvGPUParticleRemoteTestMonoPlugin.windScale offset mismatch");
static_assert(offsetof(Optimize_EnvGPUParticleRemoteTestMonoPlugin, windNoiseScale) == 0x68, "Optimize_EnvGPUParticleRemoteTestMonoPlugin.windNoiseScale offset mismatch");
static_assert(offsetof(Optimize_EnvGPUParticleRemoteTestMonoPlugin, windNoiseTilling) == 0x74, "Optimize_EnvGPUParticleRemoteTestMonoPlugin.windNoiseTilling offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
