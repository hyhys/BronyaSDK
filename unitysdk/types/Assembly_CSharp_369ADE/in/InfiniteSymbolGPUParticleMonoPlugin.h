#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_INFINITESYMBOLGPUPARTICLEMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE728E20)

namespace RPG::Client {
namespace offsets {
struct InfiniteSymbolGPUParticleMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73491u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParticlesAsset = 0x30u;
    static constexpr ::std::size_t kField_ComputeShaderOverride = 0x38u;
    static constexpr ::std::size_t kField_SyncBounds = 0x40u;
    static constexpr ::std::size_t kField_RandomSeed = 0x44u;
    static constexpr ::std::size_t kField_SpawnKernelName = 0x48u;
    static constexpr ::std::size_t kField_UpdateKernelName = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE728E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InfiniteSymbolGPUParticleMonoPlugin_TypeDefinitionIndex = 73491u;
#pragma pack(push, 1)
class InfiniteSymbolGPUParticleMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::GPUParticlesAsset* ParticlesAsset; // 0x30
    ::UnityEngine::ComputeShader* ComputeShaderOverride; // 0x38
    ::System::Boolean SyncBounds; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Int32 RandomSeed; // 0x44
    ::System::String* SpawnKernelName; // 0x48
    ::System::String* UpdateKernelName; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE728E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INFINITESYMBOLGPUPARTICLEMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INFINITESYMBOLGPUPARTICLEMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InfiniteSymbolGPUParticleMonoPlugin) == 0x58, "InfiniteSymbolGPUParticleMonoPlugin size mismatch");
static_assert(offsetof(InfiniteSymbolGPUParticleMonoPlugin, ParticlesAsset) == 0x30, "InfiniteSymbolGPUParticleMonoPlugin.ParticlesAsset offset mismatch");
static_assert(offsetof(InfiniteSymbolGPUParticleMonoPlugin, ComputeShaderOverride) == 0x38, "InfiniteSymbolGPUParticleMonoPlugin.ComputeShaderOverride offset mismatch");
static_assert(offsetof(InfiniteSymbolGPUParticleMonoPlugin, SyncBounds) == 0x40, "InfiniteSymbolGPUParticleMonoPlugin.SyncBounds offset mismatch");
static_assert(offsetof(InfiniteSymbolGPUParticleMonoPlugin, RandomSeed) == 0x44, "InfiniteSymbolGPUParticleMonoPlugin.RandomSeed offset mismatch");
static_assert(offsetof(InfiniteSymbolGPUParticleMonoPlugin, SpawnKernelName) == 0x48, "InfiniteSymbolGPUParticleMonoPlugin.SpawnKernelName offset mismatch");
static_assert(offsetof(InfiniteSymbolGPUParticleMonoPlugin, UpdateKernelName) == 0x50, "InfiniteSymbolGPUParticleMonoPlugin.UpdateKernelName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
