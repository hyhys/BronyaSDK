#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"

#define RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_CTOR_OFFSET UNITYSDK_OFFSET(0xEC0ADE0)
#define RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_IGNOREINEDITOR_OFFSET UNITYSDK_OFFSET(0xEC09930)
#define RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC09970)
#define RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_ENABLEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC099C0)
#define RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC0A2F0)
#define RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_DISABLEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC0A330)
#define RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_TICK_OFFSET UNITYSDK_OFFSET(0xEC0A3A0)
#define RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_RESETMEMBERS_OFFSET UNITYSDK_OFFSET(0xEC0AB60)
#define RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_SETTRACKTARGET_OFFSET UNITYSDK_OFFSET(0xEC0ABB0)
#define RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_GETTRACKPOSITION_OFFSET UNITYSDK_OFFSET(0xEC0AC00)
#define RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_SETLIFETIME_OFFSET UNITYSDK_OFFSET(0xEC0ACB0)
#define RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_HFPGHBPPICG_OFFSET UNITYSDK_OFFSET(0xEC0A0F0)
#define RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_IGEKBPEPNFB_OFFSET UNITYSDK_OFFSET(0xEC0A500)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginParticleFollow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73266u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TrackObject = 0x28u;
    static constexpr ::std::size_t kField_HCPGEOKBJKD = 0x30u;
    static constexpr ::std::size_t kField_LEKGFGLPPLL = 0x38u;
    static constexpr ::std::size_t kField_HLNLFINDOEM = 0x3Cu;
    static constexpr ::std::size_t kField_LLOLHAAJAKJ = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC0ADE0u;
    static constexpr ::std::uintptr_t kRva_IgnoreInEditor = 0xEC09930u;
    static constexpr int kSlot_IgnoreInEditor = 4;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEC09970u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_EnablePlugin = 0xEC099C0u;
    static constexpr int kSlot_EnablePlugin = 6;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEC0A2F0u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_DisablePlugin = 0xEC0A330u;
    static constexpr int kSlot_DisablePlugin = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEC0A3A0u;
    static constexpr int kSlot_Tick = 12;
    static constexpr ::std::uintptr_t kRva_ResetMembers = 0xEC0AB60u;
    static constexpr int kSlot_ResetMembers = 15;
    static constexpr ::std::uintptr_t kRva_SetTrackTarget = 0xEC0ABB0u;
    static constexpr ::std::uintptr_t kRva_GetTrackPosition = 0xEC0AC00u;
    static constexpr ::std::uintptr_t kRva_SetLifetime = 0xEC0ACB0u;
    static constexpr ::std::uintptr_t kRva_HFPGHBPPICG = 0xEC0A0F0u;
    static constexpr ::std::uintptr_t kRva_IGEKBPEPNFB = 0xEC0A500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginParticleFollow_TypeDefinitionIndex = 73266u;
#pragma pack(push, 1)
class MonoEffectPluginParticleFollow : public ::RPG::Client::MonoEffectPluginBase {
public:
    ::UnityEngine::GameObject* TrackObject; // 0x28
    ::Il2CppList<::UnityEngine::ParticleSystem*>* HCPGEOKBJKD; // 0x30
    ::System::Single LEKGFGLPPLL; // 0x38
    ::System::Single HLNLFINDOEM; // 0x3C
    ::System::Single LLOLHAAJAKJ; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC0ADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IgnoreInEditor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IgnoreInEditor { static constexpr ::std::uintptr_t rva = 0xEC09930u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IgnoreInEditor"; using Fn = Fn_IgnoreInEditor; };
    ::System::Boolean IgnoreInEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_IGNOREINEDITOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_IGNOREINEDITOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IgnoreInEditor() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEC09970u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EnablePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnablePlugin { static constexpr ::std::uintptr_t rva = 0xEC099C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EnablePlugin"; using Fn = Fn_EnablePlugin; };
    ::System::Void EnablePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_ENABLEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_ENABLEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EnablePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEC0A2F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_DisablePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisablePlugin { static constexpr ::std::uintptr_t rva = 0xEC0A330u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DisablePlugin"; using Fn = Fn_DisablePlugin; };
    ::System::Void DisablePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_DISABLEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_DISABLEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisablePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEC0A3A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_ResetMembers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetMembers { static constexpr ::std::uintptr_t rva = 0xEC0AB60u; static constexpr int slot = 15; static constexpr ::std::string_view name = "ResetMembers"; using Fn = Fn_ResetMembers; };
    ::System::Void ResetMembers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_RESETMEMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_RESETMEMBERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetMembers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_SetTrackTarget = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SetTrackTarget { static constexpr ::std::uintptr_t rva = 0xEC0ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTrackTarget"; using Fn = Fn_SetTrackTarget; };
    ::System::Void SetTrackTarget(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_SETTRACKTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_SETTRACKTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTrackPosition = ::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GetTrackPosition { static constexpr ::std::uintptr_t rva = 0xEC0AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrackPosition"; using Fn = Fn_GetTrackPosition; };
    ::System::Boolean GetTrackPosition(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_GETTRACKPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_GETTRACKPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLifetime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetLifetime { static constexpr ::std::uintptr_t rva = 0xEC0ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLifetime"; using Fn = Fn_SetLifetime; };
    ::System::Void SetLifetime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_SETLIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_SETLIFETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFPGHBPPICG = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppList<::UnityEngine::ParticleSystem*>**, const ::MethodInfo*);
    struct Hook_HFPGHBPPICG { static constexpr ::std::uintptr_t rva = 0xEC0A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFPGHBPPICG"; using Fn = Fn_HFPGHBPPICG; };
    ::System::Void HFPGHBPPICG(::UnityEngine::GameObject* a1, ::Il2CppList<::UnityEngine::ParticleSystem*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_HFPGHBPPICG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppList<::UnityEngine::ParticleSystem*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_HFPGHBPPICG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IGEKBPEPNFB = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::ParticleSystem__Particle>**, ::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook_IGEKBPEPNFB { static constexpr ::std::uintptr_t rva = 0xEC0A500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGEKBPEPNFB"; using Fn = Fn_IGEKBPEPNFB; };
    ::System::Void IGEKBPEPNFB(::Il2CppArray<::UnityEngine::ParticleSystem__Particle>** a1, ::UnityEngine::ParticleSystem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_IGEKBPEPNFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::ParticleSystem__Particle>**, ::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPARTICLEFOLLOW_IGEKBPEPNFB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginParticleFollow) == 0x48, "MonoEffectPluginParticleFollow size mismatch");
static_assert(offsetof(MonoEffectPluginParticleFollow, TrackObject) == 0x28, "MonoEffectPluginParticleFollow.TrackObject offset mismatch");
static_assert(offsetof(MonoEffectPluginParticleFollow, HCPGEOKBJKD) == 0x30, "MonoEffectPluginParticleFollow.HCPGEOKBJKD offset mismatch");
static_assert(offsetof(MonoEffectPluginParticleFollow, LEKGFGLPPLL) == 0x38, "MonoEffectPluginParticleFollow.LEKGFGLPPLL offset mismatch");
static_assert(offsetof(MonoEffectPluginParticleFollow, HLNLFINDOEM) == 0x3C, "MonoEffectPluginParticleFollow.HLNLFINDOEM offset mismatch");
static_assert(offsetof(MonoEffectPluginParticleFollow, LLOLHAAJAKJ) == 0x40, "MonoEffectPluginParticleFollow.LLOLHAAJAKJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
