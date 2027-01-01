#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_PARTICLESYSTEMITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEC0BD10)
#define RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_PARTICLESYSTEMITEM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xEC0BD30)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginParticleRewind__ParticleSystemItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73270u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_particleSystem = 0x10u;
    static constexpr ::std::size_t kField_startTime = 0x18u;
    static constexpr ::std::size_t kField_speedScale = 0x1Cu;
    static constexpr ::std::size_t kField_applyToChildren = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC0BD10u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xEC0BD30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginParticleRewind__ParticleSystemItem_TypeDefinitionIndex = 73270u;
#pragma pack(push, 1)
class MonoEffectPluginParticleRewind__ParticleSystemItem : public ::Il2CppObject {
public:
    ::UnityEngine::ParticleSystem* particleSystem; // 0x10
    ::System::Single startTime; // 0x18
    ::System::Single speedScale; // 0x1C
    ::System::Boolean applyToChildren; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC0BD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_PARTICLESYSTEMITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_PARTICLESYSTEMITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xEC0BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::System::Void BPLPBPMEODA(::UnityEngine::ParticleSystem* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_PARTICLESYSTEMITEM_BPLPBPMEODA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPARTICLEREWIND_PARTICLESYSTEMITEM_BPLPBPMEODA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginParticleRewind__ParticleSystemItem) == 0x28, "MonoEffectPluginParticleRewind__ParticleSystemItem size mismatch");
static_assert(offsetof(MonoEffectPluginParticleRewind__ParticleSystemItem, particleSystem) == 0x10, "MonoEffectPluginParticleRewind__ParticleSystemItem.particleSystem offset mismatch");
static_assert(offsetof(MonoEffectPluginParticleRewind__ParticleSystemItem, startTime) == 0x18, "MonoEffectPluginParticleRewind__ParticleSystemItem.startTime offset mismatch");
static_assert(offsetof(MonoEffectPluginParticleRewind__ParticleSystemItem, speedScale) == 0x1C, "MonoEffectPluginParticleRewind__ParticleSystemItem.speedScale offset mismatch");
static_assert(offsetof(MonoEffectPluginParticleRewind__ParticleSystemItem, applyToChildren) == 0x20, "MonoEffectPluginParticleRewind__ParticleSystemItem.applyToChildren offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
