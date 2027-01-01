#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_PSEmitControllerBehavior__ParticleEmi.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE0AB6B0)
#define RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE0AAC30)
#define RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE0AACA0)
#define RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xE0AAF70)
#define RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xE0AB090)
#define RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xE0AB0F0)
#define RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_ENDOFLATETICK_OFFSET UNITYSDK_OFFSET(0xE0AB150)
#define RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_POOKPLGCKFE_OFFSET UNITYSDK_OFFSET(0xE0AB330)
#define RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xE0AB370)
#define RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_EADMFPPBEJB_OFFSET UNITYSDK_OFFSET(0xE0AAD40)
#define RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_DOEBKDFNPKN_OFFSET UNITYSDK_OFFSET(0xE0AB020)
#define RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_GBMHPNMMOFK_OFFSET UNITYSDK_OFFSET(0xE0AB1B0)
#define RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_AIKHJFHOHEN_OFFSET UNITYSDK_OFFSET(0xE0AB3F0)
#define RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_NOEOJKMGHIF_OFFSET UNITYSDK_OFFSET(0xE0AB450)

namespace RPG::Client {
namespace offsets {
struct Effect_PSEmitControllerBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73706u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EmissionQueue = 0x38u;
    static constexpr ::std::size_t kField_m_IsPlaying = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0AB6B0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE0AAC30u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xE0AACA0u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xE0AAF70u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xE0AB090u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xE0AB0F0u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_EndOfLateTick = 0xE0AB150u;
    static constexpr int kSlot_EndOfLateTick = 30;
    static constexpr ::std::uintptr_t kRva_POOKPLGCKFE = 0xE0AB330u;
    static constexpr int kSlot_POOKPLGCKFE = 19;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xE0AB370u;
    static constexpr ::std::uintptr_t kRva_EADMFPPBEJB = 0xE0AAD40u;
    static constexpr ::std::uintptr_t kRva_DOEBKDFNPKN = 0xE0AB020u;
    static constexpr ::std::uintptr_t kRva_GBMHPNMMOFK = 0xE0AB1B0u;
    static constexpr ::std::uintptr_t kRva_AIKHJFHOHEN = 0xE0AB3F0u;
    static constexpr ::std::uintptr_t kRva_NOEOJKMGHIF = 0xE0AB450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_PSEmitControllerBehavior_TypeDefinitionIndex = 73706u;
#pragma pack(push, 1)
class Effect_PSEmitControllerBehavior : public ::RPG::Client::TABehaviorBase {
public:
    using ParticleEmitData = ::RPG::Client::Effect_PSEmitControllerBehavior__ParticleEmitData;
    ::Il2CppObject* m_EmissionQueue; // 0x38
    ::System::Boolean m_IsPlaying; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0AB6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE0AAC30u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xE0AACA0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xE0AAF70u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xE0AB090u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xE0AB0F0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_EndOfLateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndOfLateTick { static constexpr ::std::uintptr_t rva = 0xE0AB150u; static constexpr int slot = 30; static constexpr ::std::string_view name = "EndOfLateTick"; using Fn = Fn_EndOfLateTick; };
    ::System::Void EndOfLateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_ENDOFLATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_ENDOFLATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndOfLateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_POOKPLGCKFE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_POOKPLGCKFE { static constexpr ::std::uintptr_t rva = 0xE0AB330u; static constexpr int slot = 19; static constexpr ::std::string_view name = "POOKPLGCKFE"; using Fn = Fn_POOKPLGCKFE; };
    ::System::Boolean POOKPLGCKFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_POOKPLGCKFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_POOKPLGCKFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_POOKPLGCKFE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::Effect_PSEmitControllerMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xE0AB370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::Effect_PSEmitControllerMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Effect_PSEmitControllerMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EADMFPPBEJB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EADMFPPBEJB { static constexpr ::std::uintptr_t rva = 0xE0AAD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EADMFPPBEJB"; using Fn = Fn_EADMFPPBEJB; };
    ::System::Void EADMFPPBEJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_EADMFPPBEJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_EADMFPPBEJB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DOEBKDFNPKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOEBKDFNPKN { static constexpr ::std::uintptr_t rva = 0xE0AB020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOEBKDFNPKN"; using Fn = Fn_DOEBKDFNPKN; };
    ::System::Void DOEBKDFNPKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_DOEBKDFNPKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_DOEBKDFNPKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBMHPNMMOFK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GBMHPNMMOFK { static constexpr ::std::uintptr_t rva = 0xE0AB1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBMHPNMMOFK"; using Fn = Fn_GBMHPNMMOFK; };
    ::System::Void GBMHPNMMOFK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_GBMHPNMMOFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_GBMHPNMMOFK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AIKHJFHOHEN = ::System::Boolean (*)(::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook_AIKHJFHOHEN { static constexpr ::std::uintptr_t rva = 0xE0AB3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIKHJFHOHEN"; using Fn = Fn_AIKHJFHOHEN; };
    static ::System::Boolean AIKHJFHOHEN(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_AIKHJFHOHEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_AIKHJFHOHEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NOEOJKMGHIF = ::System::Void (*)(void*, ::RPG::Client::Effect_PSEmitControllerBehavior__ParticleEmitData, const ::MethodInfo*);
    struct Hook_NOEOJKMGHIF { static constexpr ::std::uintptr_t rva = 0xE0AB450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOEOJKMGHIF"; using Fn = Fn_NOEOJKMGHIF; };
    ::System::Void NOEOJKMGHIF(::RPG::Client::Effect_PSEmitControllerBehavior__ParticleEmitData a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_NOEOJKMGHIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Effect_PSEmitControllerBehavior__ParticleEmitData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PSEMITCONTROLLERBEHAVIOR_NOEOJKMGHIF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_PSEmitControllerBehavior) == 0x48, "Effect_PSEmitControllerBehavior size mismatch");
static_assert(offsetof(Effect_PSEmitControllerBehavior, m_EmissionQueue) == 0x38, "Effect_PSEmitControllerBehavior.m_EmissionQueue offset mismatch");
static_assert(offsetof(Effect_PSEmitControllerBehavior, m_IsPlaying) == 0x40, "Effect_PSEmitControllerBehavior.m_IsPlaying offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
