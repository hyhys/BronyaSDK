#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_InstanceDataGPUParticlesBehavior__Ins.h"

#define RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLES_CTOR_OFFSET UNITYSDK_OFFSET(0xE09A200)
#define RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLES_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xE09A1B0)

namespace RPG::Client {
namespace offsets {
struct Effect_InstanceDataGPUParticles_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73831u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParticlesRenderer = 0x30u;
    static constexpr ::std::size_t kField_Controller = 0x38u;
    static constexpr ::std::size_t kField_RefreshMode = 0x40u;
    static constexpr ::std::size_t kField_RefreshInterval = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE09A200u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xE09A1B0u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_InstanceDataGPUParticles_TypeDefinitionIndex = 73831u;
#pragma pack(push, 1)
class Effect_InstanceDataGPUParticles : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::GPUParticlesRenderer* ParticlesRenderer; // 0x30
    ::BCIAMPIIHPF* Controller; // 0x38
    ::RPG::Client::Effect_InstanceDataGPUParticlesBehavior__InstanceDataRefreshMode RefreshMode; // 0x40
    ::System::Single RefreshInterval; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE09A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xE09A1B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLES_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLES_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_InstanceDataGPUParticles) == 0x48, "Effect_InstanceDataGPUParticles size mismatch");
static_assert(offsetof(Effect_InstanceDataGPUParticles, ParticlesRenderer) == 0x30, "Effect_InstanceDataGPUParticles.ParticlesRenderer offset mismatch");
static_assert(offsetof(Effect_InstanceDataGPUParticles, Controller) == 0x38, "Effect_InstanceDataGPUParticles.Controller offset mismatch");
static_assert(offsetof(Effect_InstanceDataGPUParticles, RefreshMode) == 0x40, "Effect_InstanceDataGPUParticles.RefreshMode offset mismatch");
static_assert(offsetof(Effect_InstanceDataGPUParticles, RefreshInterval) == 0x44, "Effect_InstanceDataGPUParticles.RefreshInterval offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
