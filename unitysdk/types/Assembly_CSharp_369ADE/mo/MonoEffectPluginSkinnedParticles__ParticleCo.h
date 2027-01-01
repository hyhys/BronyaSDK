#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOEFFECTPLUGINSKINNEDPARTICLES_PARTICLECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xEC12680)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginSkinnedParticles__ParticleConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73192u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Particles = 0x10u;
    static constexpr ::std::size_t kField_SkinnedMesh = 0x18u;
    static constexpr ::std::size_t kField_SingleMaterial = 0x20u;
    static constexpr ::std::size_t kField_MaterialIndex = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC12680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginSkinnedParticles__ParticleConfig_TypeDefinitionIndex = 73192u;
#pragma pack(push, 1)
class MonoEffectPluginSkinnedParticles__ParticleConfig : public ::Il2CppObject {
public:
    ::UnityEngine::ParticleSystem* Particles; // 0x10
    ::System::String* SkinnedMesh; // 0x18
    ::System::Boolean SingleMaterial; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Int32 MaterialIndex; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC12680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSKINNEDPARTICLES_PARTICLECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSKINNEDPARTICLES_PARTICLECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginSkinnedParticles__ParticleConfig) == 0x28, "MonoEffectPluginSkinnedParticles__ParticleConfig size mismatch");
static_assert(offsetof(MonoEffectPluginSkinnedParticles__ParticleConfig, Particles) == 0x10, "MonoEffectPluginSkinnedParticles__ParticleConfig.Particles offset mismatch");
static_assert(offsetof(MonoEffectPluginSkinnedParticles__ParticleConfig, SkinnedMesh) == 0x18, "MonoEffectPluginSkinnedParticles__ParticleConfig.SkinnedMesh offset mismatch");
static_assert(offsetof(MonoEffectPluginSkinnedParticles__ParticleConfig, SingleMaterial) == 0x20, "MonoEffectPluginSkinnedParticles__ParticleConfig.SingleMaterial offset mismatch");
static_assert(offsetof(MonoEffectPluginSkinnedParticles__ParticleConfig, MaterialIndex) == 0x24, "MonoEffectPluginSkinnedParticles__ParticleConfig.MaterialIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
