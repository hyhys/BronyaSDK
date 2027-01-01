#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xDC622E0)
#define RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xDC61300)
#define RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xDC61370)
#define RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xDC615F0)
#define RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_DADEFOIGKMD_OFFSET UNITYSDK_OFFSET(0xDC61870)
#define RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_ENDOFLATETICK_OFFSET UNITYSDK_OFFSET(0xDC618C0)
#define RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_JBFMNMPDJHO_OFFSET UNITYSDK_OFFSET(0xDC61AC0)
#define RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_FPODLMLAKJC_OFFSET UNITYSDK_OFFSET(0xDC613C0)
#define RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_GOIOGILMPKO_OFFSET UNITYSDK_OFFSET(0xDC62090)
#define RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_GDPLNFHACFF_OFFSET UNITYSDK_OFFSET(0xDC61640)
#define RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xDC61A80)

namespace RPG::Client {
namespace offsets {
struct CharacterArtModelEffectBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73431u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Animator = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC622E0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xDC61300u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xDC61370u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xDC615F0u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_DADEFOIGKMD = 0xDC61870u;
    static constexpr ::std::uintptr_t kRva_EndOfLateTick = 0xDC618C0u;
    static constexpr int kSlot_EndOfLateTick = 30;
    static constexpr ::std::uintptr_t kRva_JBFMNMPDJHO = 0xDC61AC0u;
    static constexpr ::std::uintptr_t kRva_FPODLMLAKJC = 0xDC613C0u;
    static constexpr ::std::uintptr_t kRva_GOIOGILMPKO = 0xDC62090u;
    static constexpr ::std::uintptr_t kRva_GDPLNFHACFF = 0xDC61640u;
    static constexpr ::std::uintptr_t kRva_get_u_Owner = 0xDC61A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterArtModelEffectBehavior_TypeDefinitionIndex = 73431u;
#pragma pack(push, 1)
class CharacterArtModelEffectBehavior : public ::RPG::Client::TABehaviorBase {
public:
    using FollowMode = ::RPG::Client::CharacterArtModelEffectBehavior__FollowMode;
    using EffectFollow = ::RPG::Client::CharacterArtModelEffectBehavior__EffectFollow;
    using NNNPNIBNBJD = ::RPG::Client::CharacterArtModelEffectBehavior__NNNPNIBNBJD;
    using SelfRotator = ::RPG::Client::CharacterArtModelEffectBehavior__SelfRotator;
    ::UnityEngine::Animator* m_Animator; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC622E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xDC61300u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xDC61370u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xDC615F0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_DADEFOIGKMD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DADEFOIGKMD { static constexpr ::std::uintptr_t rva = 0xDC61870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADEFOIGKMD"; using Fn = Fn_DADEFOIGKMD; };
    ::System::Void DADEFOIGKMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_DADEFOIGKMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_DADEFOIGKMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EndOfLateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndOfLateTick { static constexpr ::std::uintptr_t rva = 0xDC618C0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "EndOfLateTick"; using Fn = Fn_EndOfLateTick; };
    ::System::Void EndOfLateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_ENDOFLATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_ENDOFLATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndOfLateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_JBFMNMPDJHO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBFMNMPDJHO { static constexpr ::std::uintptr_t rva = 0xDC61AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBFMNMPDJHO"; using Fn = Fn_JBFMNMPDJHO; };
    ::System::Void JBFMNMPDJHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_JBFMNMPDJHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_JBFMNMPDJHO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPODLMLAKJC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FPODLMLAKJC { static constexpr ::std::uintptr_t rva = 0xDC613C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPODLMLAKJC"; using Fn = Fn_FPODLMLAKJC; };
    ::System::Void FPODLMLAKJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_FPODLMLAKJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_FPODLMLAKJC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GOIOGILMPKO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GOIOGILMPKO { static constexpr ::std::uintptr_t rva = 0xDC62090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOIOGILMPKO"; using Fn = Fn_GOIOGILMPKO; };
    ::System::Void GOIOGILMPKO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_GOIOGILMPKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_GOIOGILMPKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GDPLNFHACFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GDPLNFHACFF { static constexpr ::std::uintptr_t rva = 0xDC61640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDPLNFHACFF"; using Fn = Fn_GDPLNFHACFF; };
    ::System::Void GDPLNFHACFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_GDPLNFHACFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_GDPLNFHACFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Owner = ::RPG::Client::CharacterArtModelEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Owner { static constexpr ::std::uintptr_t rva = 0xDC61A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Owner"; using Fn = Fn_get_u_Owner; };
    ::RPG::Client::CharacterArtModelEffect* get_u_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CharacterArtModelEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERARTMODELEFFECTBEHAVIOR_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterArtModelEffectBehavior) == 0x40, "CharacterArtModelEffectBehavior size mismatch");
static_assert(offsetof(CharacterArtModelEffectBehavior, m_Animator) == 0x38, "CharacterArtModelEffectBehavior.m_Animator offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
