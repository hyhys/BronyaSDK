#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xD91FF20)
#define RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD91DDB0)
#define RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xD91DE10)
#define RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xD91EED0)
#define RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xD91F110)
#define RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xD91F150)
#define RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xD91F1A0)
#define RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_ENDOFLATETICK_OFFSET UNITYSDK_OFFSET(0xD91F1F0)
#define RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_FNAFDHJFEMK_OFFSET UNITYSDK_OFFSET(0xD91FC80)
#define RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_APIDHHKLGEJ_OFFSET UNITYSDK_OFFSET(0xD91DE60)
#define RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_LFFIEGIEENI_OFFSET UNITYSDK_OFFSET(0xD91E010)
#define RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_EFHDNNMCOPB_OFFSET UNITYSDK_OFFSET(0xD91EF20)
#define RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_BCEAIAFMKKF_OFFSET UNITYSDK_OFFSET(0xD91F250)
#define RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xD91FEE0)

namespace RPG::Client {
namespace offsets {
struct AvatarEffectRendererBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73426u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MatAniBinding = 0x38u;
    static constexpr ::std::size_t kField_m_Renderers = 0x40u;
    static constexpr ::std::size_t kField_m_PerRendererEffects = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD91FF20u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD91DDB0u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xD91DE10u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xD91EED0u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xD91F110u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xD91F150u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xD91F1A0u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_EndOfLateTick = 0xD91F1F0u;
    static constexpr int kSlot_EndOfLateTick = 30;
    static constexpr ::std::uintptr_t kRva_FNAFDHJFEMK = 0xD91FC80u;
    static constexpr ::std::uintptr_t kRva_APIDHHKLGEJ = 0xD91DE60u;
    static constexpr ::std::uintptr_t kRva_LFFIEGIEENI = 0xD91E010u;
    static constexpr ::std::uintptr_t kRva_EFHDNNMCOPB = 0xD91EF20u;
    static constexpr ::std::uintptr_t kRva_BCEAIAFMKKF = 0xD91F250u;
    static constexpr ::std::uintptr_t kRva_get_u_Owner = 0xD91FEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarEffectRendererBehavior_TypeDefinitionIndex = 73426u;
#pragma pack(push, 1)
class AvatarEffectRendererBehavior : public ::RPG::Client::TABehaviorBase {
public:
    using AvatarEffectMat = ::RPG::Client::AvatarEffectRendererBehavior__AvatarEffectMat;
    ::UnityEngine::MaterialAnimationBinding* m_MatAniBinding; // 0x38
    ::Il2CppArray<::UnityEngine::Renderer*>* m_Renderers; // 0x40
    ::Il2CppList<::RPG::CustomRP::AvatarEffectInfo__PerRendererEffect*>* m_PerRendererEffects; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD91FF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD91DDB0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xD91DE10u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xD91EED0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xD91F110u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xD91F150u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xD91F1A0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_EndOfLateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndOfLateTick { static constexpr ::std::uintptr_t rva = 0xD91F1F0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "EndOfLateTick"; using Fn = Fn_EndOfLateTick; };
    ::System::Void EndOfLateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_ENDOFLATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_ENDOFLATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndOfLateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_FNAFDHJFEMK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNAFDHJFEMK { static constexpr ::std::uintptr_t rva = 0xD91FC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNAFDHJFEMK"; using Fn = Fn_FNAFDHJFEMK; };
    ::System::Void FNAFDHJFEMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_FNAFDHJFEMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_FNAFDHJFEMK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_APIDHHKLGEJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_APIDHHKLGEJ { static constexpr ::std::uintptr_t rva = 0xD91DE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APIDHHKLGEJ"; using Fn = Fn_APIDHHKLGEJ; };
    ::System::Void APIDHHKLGEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_APIDHHKLGEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_APIDHHKLGEJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LFFIEGIEENI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LFFIEGIEENI { static constexpr ::std::uintptr_t rva = 0xD91E010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFFIEGIEENI"; using Fn = Fn_LFFIEGIEENI; };
    ::System::Void LFFIEGIEENI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_LFFIEGIEENI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_LFFIEGIEENI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFHDNNMCOPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFHDNNMCOPB { static constexpr ::std::uintptr_t rva = 0xD91EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFHDNNMCOPB"; using Fn = Fn_EFHDNNMCOPB; };
    ::System::Void EFHDNNMCOPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_EFHDNNMCOPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_EFHDNNMCOPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCEAIAFMKKF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCEAIAFMKKF { static constexpr ::std::uintptr_t rva = 0xD91F250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCEAIAFMKKF"; using Fn = Fn_BCEAIAFMKKF; };
    ::System::Void BCEAIAFMKKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_BCEAIAFMKKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_BCEAIAFMKKF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Owner = ::RPG::Client::AvatarEffectRenderer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Owner { static constexpr ::std::uintptr_t rva = 0xD91FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Owner"; using Fn = Fn_get_u_Owner; };
    ::RPG::Client::AvatarEffectRenderer* get_u_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarEffectRenderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREFFECTRENDERERBEHAVIOR_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarEffectRendererBehavior) == 0x50, "AvatarEffectRendererBehavior size mismatch");
static_assert(offsetof(AvatarEffectRendererBehavior, m_MatAniBinding) == 0x38, "AvatarEffectRendererBehavior.m_MatAniBinding offset mismatch");
static_assert(offsetof(AvatarEffectRendererBehavior, m_Renderers) == 0x40, "AvatarEffectRendererBehavior.m_Renderers offset mismatch");
static_assert(offsetof(AvatarEffectRendererBehavior, m_PerRendererEffects) == 0x48, "AvatarEffectRendererBehavior.m_PerRendererEffects offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
