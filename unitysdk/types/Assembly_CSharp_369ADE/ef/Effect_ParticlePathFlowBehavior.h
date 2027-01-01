#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE0B8990)
#define RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE0B6CC0)
#define RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE0B6D50)
#define RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xE0B7120)
#define RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xE0B72F0)
#define RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xE0B7360)
#define RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xE0B73C0)
#define RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_LATETICK_OFFSET UNITYSDK_OFFSET(0xE0B7420)
#define RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_POOKPLGCKFE_OFFSET UNITYSDK_OFFSET(0xE0B78B0)
#define RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xE0B78F0)
#define RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_KPMJPNOEGIA_OFFSET UNITYSDK_OFFSET(0xE0B6DC0)
#define RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_GBMHPNMMOFK_OFFSET UNITYSDK_OFFSET(0xE0B7480)
#define RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_GMFKEFFBMEK_OFFSET UNITYSDK_OFFSET(0xE0B7950)
#define RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_BHEAGBNOBAN_OFFSET UNITYSDK_OFFSET(0xE0B7A50)
#define RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xE0B7270)

namespace RPG::Client {
namespace offsets {
struct Effect_ParticlePathFlowBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73712u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Particles = 0x38u;
    static constexpr ::std::size_t kField_m_ParticleInfos = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0B8990u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE0B6CC0u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xE0B6D50u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xE0B7120u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xE0B72F0u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xE0B7360u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xE0B73C0u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_LateTick = 0xE0B7420u;
    static constexpr int kSlot_LateTick = 29;
    static constexpr ::std::uintptr_t kRva_POOKPLGCKFE = 0xE0B78B0u;
    static constexpr int kSlot_POOKPLGCKFE = 19;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xE0B78F0u;
    static constexpr int kSlot_NEKGALPLEOH = 26;
    static constexpr ::std::uintptr_t kRva_KPMJPNOEGIA = 0xE0B6DC0u;
    static constexpr ::std::uintptr_t kRva_GBMHPNMMOFK = 0xE0B7480u;
    static constexpr ::std::uintptr_t kRva_GMFKEFFBMEK = 0xE0B7950u;
    static constexpr ::std::uintptr_t kRva_BHEAGBNOBAN = 0xE0B7A50u;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0xE0B7270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_ParticlePathFlowBehavior_TypeDefinitionIndex = 73712u;
#pragma pack(push, 1)
class Effect_ParticlePathFlowBehavior : public ::RPG::Client::TABehaviorBase {
public:
    using CLMHPGHKBMP = ::RPG::Client::Effect_ParticlePathFlowBehavior__CLMHPGHKBMP;
    ::Il2CppArray<::UnityEngine::ParticleSystem__Particle>* m_Particles; // 0x38
    ::Il2CppArray<::RPG::Client::Effect_ParticlePathFlowBehavior__CLMHPGHKBMP>* m_ParticleInfos; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0B8990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE0B6CC0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xE0B6D50u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xE0B7120u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xE0B72F0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xE0B7360u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xE0B73C0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_LateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateTick { static constexpr ::std::uintptr_t rva = 0xE0B7420u; static constexpr int slot = 29; static constexpr ::std::string_view name = "LateTick"; using Fn = Fn_LateTick; };
    ::System::Void LateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_LATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_LATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_POOKPLGCKFE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_POOKPLGCKFE { static constexpr ::std::uintptr_t rva = 0xE0B78B0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "POOKPLGCKFE"; using Fn = Fn_POOKPLGCKFE; };
    ::System::Boolean POOKPLGCKFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_POOKPLGCKFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_POOKPLGCKFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_POOKPLGCKFE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xE0B78F0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NEKGALPLEOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_KPMJPNOEGIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPMJPNOEGIA { static constexpr ::std::uintptr_t rva = 0xE0B6DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPMJPNOEGIA"; using Fn = Fn_KPMJPNOEGIA; };
    ::System::Void KPMJPNOEGIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_KPMJPNOEGIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_KPMJPNOEGIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBMHPNMMOFK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GBMHPNMMOFK { static constexpr ::std::uintptr_t rva = 0xE0B7480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBMHPNMMOFK"; using Fn = Fn_GBMHPNMMOFK; };
    ::System::Void GBMHPNMMOFK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_GBMHPNMMOFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_GBMHPNMMOFK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMFKEFFBMEK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMFKEFFBMEK { static constexpr ::std::uintptr_t rva = 0xE0B7950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMFKEFFBMEK"; using Fn = Fn_GMFKEFFBMEK; };
    ::System::Void GMFKEFFBMEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_GMFKEFFBMEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_GMFKEFFBMEK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BHEAGBNOBAN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BHEAGBNOBAN { static constexpr ::std::uintptr_t rva = 0xE0B7A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHEAGBNOBAN"; using Fn = Fn_BHEAGBNOBAN; };
    ::System::Void BHEAGBNOBAN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_BHEAGBNOBAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_BHEAGBNOBAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Owner = ::RPG::Client::Effect_ParticlePathFlow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0xE0B7270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::RPG::Client::Effect_ParticlePathFlow* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Effect_ParticlePathFlow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PARTICLEPATHFLOWBEHAVIOR_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_ParticlePathFlowBehavior) == 0x48, "Effect_ParticlePathFlowBehavior size mismatch");
static_assert(offsetof(Effect_ParticlePathFlowBehavior, m_Particles) == 0x38, "Effect_ParticlePathFlowBehavior.m_Particles offset mismatch");
static_assert(offsetof(Effect_ParticlePathFlowBehavior, m_ParticleInfos) == 0x40, "Effect_ParticlePathFlowBehavior.m_ParticleInfos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
