#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE09B130)
#define RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE09A210)
#define RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE09A2B0)
#define RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xE09A6C0)
#define RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xE09A720)
#define RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xE09A780)
#define RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xE09A7E0)
#define RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_POOKPLGCKFE_OFFSET UNITYSDK_OFFSET(0xE09A840)
#define RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xE09A880)
#define RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_MHFNJCLKNMG_OFFSET UNITYSDK_OFFSET(0xE09A8E0)
#define RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xE09A940)
#define RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_GJBFDIECAAD_OFFSET UNITYSDK_OFFSET(0xE09AF00)
#define RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_EPFABBLNPLC_OFFSET UNITYSDK_OFFSET(0xE09A320)
#define RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_KGBBFJOGLGE_OFFSET UNITYSDK_OFFSET(0xE09ADA0)
#define RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_GET_PARTICLESRENDERER_OFFSET UNITYSDK_OFFSET(0xE09AF50)
#define RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_GET_PARTICLESASSET_OFFSET UNITYSDK_OFFSET(0xE09AFC0)
#define RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_GET_INSTANCEDATABUFFER_OFFSET UNITYSDK_OFFSET(0xE09B080)
#define RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xE09AD20)

namespace RPG::Client {
namespace offsets {
struct Effect_InstanceDataGPUParticlesBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73832u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AccumulatedTime = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE09B130u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE09A210u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xE09A2B0u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xE09A6C0u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xE09A720u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xE09A780u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xE09A7E0u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_POOKPLGCKFE = 0xE09A840u;
    static constexpr int kSlot_POOKPLGCKFE = 19;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xE09A880u;
    static constexpr int kSlot_NEKGALPLEOH = 26;
    static constexpr ::std::uintptr_t kRva_MHFNJCLKNMG = 0xE09A8E0u;
    static constexpr int kSlot_MHFNJCLKNMG = 27;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE09A940u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_GJBFDIECAAD = 0xE09AF00u;
    static constexpr ::std::uintptr_t kRva_EPFABBLNPLC = 0xE09A320u;
    static constexpr ::std::uintptr_t kRva_KGBBFJOGLGE = 0xE09ADA0u;
    static constexpr ::std::uintptr_t kRva_get_u_ParticlesRenderer = 0xE09AF50u;
    static constexpr ::std::uintptr_t kRva_get_u_ParticlesAsset = 0xE09AFC0u;
    static constexpr ::std::uintptr_t kRva_get_u_InstanceDataBuffer = 0xE09B080u;
    static constexpr ::std::uintptr_t kRva_get_u_Owner = 0xE09AD20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_InstanceDataGPUParticlesBehavior_TypeDefinitionIndex = 73832u;
#pragma pack(push, 1)
class Effect_InstanceDataGPUParticlesBehavior : public ::RPG::Client::TABehaviorBase {
public:
    using InstanceDataRefreshMode = ::RPG::Client::Effect_InstanceDataGPUParticlesBehavior__InstanceDataRefreshMode;
    ::System::Single m_AccumulatedTime; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE09B130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE09A210u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xE09A2B0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xE09A6C0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xE09A720u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xE09A780u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xE09A7E0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_POOKPLGCKFE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_POOKPLGCKFE { static constexpr ::std::uintptr_t rva = 0xE09A840u; static constexpr int slot = 19; static constexpr ::std::string_view name = "POOKPLGCKFE"; using Fn = Fn_POOKPLGCKFE; };
    ::System::Boolean POOKPLGCKFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_POOKPLGCKFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_POOKPLGCKFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_POOKPLGCKFE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xE09A880u; static constexpr int slot = 26; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NEKGALPLEOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_MHFNJCLKNMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHFNJCLKNMG { static constexpr ::std::uintptr_t rva = 0xE09A8E0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "MHFNJCLKNMG"; using Fn = Fn_MHFNJCLKNMG; };
    ::System::Void MHFNJCLKNMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_MHFNJCLKNMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_MHFNJCLKNMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MHFNJCLKNMG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE09A940u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_GJBFDIECAAD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GJBFDIECAAD { static constexpr ::std::uintptr_t rva = 0xE09AF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJBFDIECAAD"; using Fn = Fn_GJBFDIECAAD; };
    ::System::Void GJBFDIECAAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_GJBFDIECAAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_GJBFDIECAAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPFABBLNPLC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPFABBLNPLC { static constexpr ::std::uintptr_t rva = 0xE09A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPFABBLNPLC"; using Fn = Fn_EPFABBLNPLC; };
    ::System::Void EPFABBLNPLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_EPFABBLNPLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_EPFABBLNPLC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KGBBFJOGLGE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGBBFJOGLGE { static constexpr ::std::uintptr_t rva = 0xE09ADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGBBFJOGLGE"; using Fn = Fn_KGBBFJOGLGE; };
    ::System::Void KGBBFJOGLGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_KGBBFJOGLGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_KGBBFJOGLGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ParticlesRenderer = ::UnityEngine::GPUParticlesRenderer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ParticlesRenderer { static constexpr ::std::uintptr_t rva = 0xE09AF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ParticlesRenderer"; using Fn = Fn_get_u_ParticlesRenderer; };
    ::UnityEngine::GPUParticlesRenderer* get_u_ParticlesRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_GET_PARTICLESRENDERER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GPUParticlesRenderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_GET_PARTICLESRENDERER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ParticlesAsset = ::UnityEngine::GPUParticlesAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ParticlesAsset { static constexpr ::std::uintptr_t rva = 0xE09AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ParticlesAsset"; using Fn = Fn_get_u_ParticlesAsset; };
    ::UnityEngine::GPUParticlesAsset* get_u_ParticlesAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_GET_PARTICLESASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GPUParticlesAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_GET_PARTICLESASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_InstanceDataBuffer = ::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_InstanceDataBuffer { static constexpr ::std::uintptr_t rva = 0xE09B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__InstanceDataBuffer"; using Fn = Fn_get_u_InstanceDataBuffer; };
    ::UnityEngine::ComputeBuffer* get_u_InstanceDataBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_GET_INSTANCEDATABUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ComputeBuffer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_GET_INSTANCEDATABUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Owner = ::RPG::Client::Effect_InstanceDataGPUParticles* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Owner { static constexpr ::std::uintptr_t rva = 0xE09AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Owner"; using Fn = Fn_get_u_Owner; };
    ::RPG::Client::Effect_InstanceDataGPUParticles* get_u_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Effect_InstanceDataGPUParticles* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEDATAGPUPARTICLESBEHAVIOR_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_InstanceDataGPUParticlesBehavior) == 0x40, "Effect_InstanceDataGPUParticlesBehavior size mismatch");
static_assert(offsetof(Effect_InstanceDataGPUParticlesBehavior, m_AccumulatedTime) == 0x38, "Effect_InstanceDataGPUParticlesBehavior.m_AccumulatedTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
