#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BasePixAirView.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE8B6430)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_START_OFFSET UNITYSDK_OFFSET(0xE8B4540)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_BINDMESSAGE_OFFSET UNITYSDK_OFFSET(0xE8B4A30)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_FIREDISAPPEAREFFECT_OFFSET UNITYSDK_OFFSET(0xE8B4150)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_FJMBEBJBELJ_OFFSET UNITYSDK_OFFSET(0xE8B4DF0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_TRIGGERANIM_OFFSET UNITYSDK_OFFSET(0xE8B4F70)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_PBJPOPAEEFE_OFFSET UNITYSDK_OFFSET(0xE8B5090)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_ECHAGBBNIIO_OFFSET UNITYSDK_OFFSET(0xE8B5300)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_KGFFHDMLKIO_OFFSET UNITYSDK_OFFSET(0xE8B5460)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_MBBBEGACGCA_OFFSET UNITYSDK_OFFSET(0xE8B55B0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_KNPKKIBDCIH_OFFSET UNITYSDK_OFFSET(0xE8B56F0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_JJKAENPICND_OFFSET UNITYSDK_OFFSET(0xE8B5800)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_LHJBPEBMKDN_OFFSET UNITYSDK_OFFSET(0xE8B5980)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_CEPJHGNMKJD_OFFSET UNITYSDK_OFFSET(0xE8B4ED0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_IJEPAJIMDPA_OFFSET UNITYSDK_OFFSET(0xE8B4C20)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_ENJMMHDCAPH_OFFSET UNITYSDK_OFFSET(0xE8B5AE0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_CHNBBKIOAAB_OFFSET UNITYSDK_OFFSET(0xE8B5D20)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_UPDATE_OFFSET UNITYSDK_OFFSET(0xE8B5E00)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_FPIPLCJOGAC_OFFSET UNITYSDK_OFFSET(0xE8B5E80)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE8B6130)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_RANDOMGETHITANCHOR_OFFSET UNITYSDK_OFFSET(0xE8B63A0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_GET_ENEMYDISPLAYID_OFFSET UNITYSDK_OFFSET(0xE8B6410)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_SET_ENEMYDISPLAYID_OFFSET UNITYSDK_OFFSET(0xE8B6420)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_GET_SHIELDANCHOR_OFFSET UNITYSDK_OFFSET(0xE8B5290)

namespace RPG::Client::LittleGame::PixAir {
namespace offsets {
struct PixAirPlaneView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81239u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EnemyDisplayID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_JODKNBFBCBD = 0x3Cu;
    static constexpr ::std::size_t kField_HOPBKLANLGL = 0x40u;
    static constexpr ::std::size_t kField_PCFMADKKLBM = 0x48u;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x50u;
    static constexpr ::std::size_t kField_PlayerShieldAnchor = 0x58u;
    static constexpr ::std::size_t kField_EnemyShieldAnchor = 0x60u;
    static constexpr ::std::size_t kField_BurnAnchor = 0x68u;
    static constexpr ::std::size_t kField_HitAnchors = 0x70u;
    static constexpr ::std::size_t kField_ViewAnchor = 0x78u;
    static constexpr ::std::size_t kField_CoreEquipSlot = 0x80u;
    static constexpr ::std::size_t kField_EquipmentSlots = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8B6430u;
    static constexpr ::std::uintptr_t kRva_Start = 0xE8B4540u;
    static constexpr ::std::uintptr_t kRva_BindMessage = 0xE8B4A30u;
    static constexpr int kSlot_BindMessage = 7;
    static constexpr ::std::uintptr_t kRva_FireDisappearEffect = 0xE8B4150u;
    static constexpr ::std::uintptr_t kRva_FJMBEBJBELJ = 0xE8B4DF0u;
    static constexpr ::std::uintptr_t kRva_TriggerAnim = 0xE8B4F70u;
    static constexpr ::std::uintptr_t kRva_PBJPOPAEEFE = 0xE8B5090u;
    static constexpr ::std::uintptr_t kRva_ECHAGBBNIIO = 0xE8B5300u;
    static constexpr ::std::uintptr_t kRva_KGFFHDMLKIO = 0xE8B5460u;
    static constexpr ::std::uintptr_t kRva_MBBBEGACGCA = 0xE8B55B0u;
    static constexpr ::std::uintptr_t kRva_KNPKKIBDCIH = 0xE8B56F0u;
    static constexpr ::std::uintptr_t kRva_JJKAENPICND = 0xE8B5800u;
    static constexpr ::std::uintptr_t kRva_LHJBPEBMKDN = 0xE8B5980u;
    static constexpr int kSlot_LHJBPEBMKDN = 6;
    static constexpr ::std::uintptr_t kRva_CEPJHGNMKJD = 0xE8B4ED0u;
    static constexpr ::std::uintptr_t kRva_IJEPAJIMDPA = 0xE8B4C20u;
    static constexpr ::std::uintptr_t kRva_ENJMMHDCAPH = 0xE8B5AE0u;
    static constexpr ::std::uintptr_t kRva_CHNBBKIOAAB = 0xE8B5D20u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE8B5E00u;
    static constexpr ::std::uintptr_t kRva_FPIPLCJOGAC = 0xE8B5E80u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE8B6130u;
    static constexpr int kSlot_OnDestroy = 9;
    static constexpr ::std::uintptr_t kRva_RandomGetHitAnchor = 0xE8B63A0u;
    static constexpr ::std::uintptr_t kRva_get_EnemyDisplayID = 0xE8B6410u;
    static constexpr ::std::uintptr_t kRva_set_EnemyDisplayID = 0xE8B6420u;
    static constexpr ::std::uintptr_t kRva_get_ShieldAnchor = 0xE8B5290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirPlaneView_TypeDefinitionIndex = 81239u;
#pragma pack(push, 1)
class PixAirPlaneView : public ::RPG::Client::LittleGame::PixAir::BasePixAirView {
public:
    using u_u_c_u_DisplayClass13_0 = ::RPG::Client::LittleGame::PixAir::PixAirPlaneView__u_u_c_u_DisplayClass13_0;
    ::System::UInt32 m_EnemyDisplayID_k_u_BackingField; // 0x38
    ::System::UInt32 JODKNBFBCBD; // 0x3C
    ::System::UInt32 HOPBKLANLGL; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::System::String* PCFMADKKLBM; // 0x48
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x50
    ::UnityEngine::Transform* PlayerShieldAnchor; // 0x58
    ::UnityEngine::Transform* EnemyShieldAnchor; // 0x60
    ::UnityEngine::Transform* BurnAnchor; // 0x68
    ::Il2CppArray<::UnityEngine::Transform*>* HitAnchors; // 0x70
    ::UnityEngine::Transform* ViewAnchor; // 0x78
    ::UnityEngine::Transform* CoreEquipSlot; // 0x80
    ::Il2CppArray<::UnityEngine::Transform*>* EquipmentSlots; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8B6430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xE8B4540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BindMessage = ::System::Void (*)(void*, ::NJKFCOIBIOK*, const ::MethodInfo*);
    struct Hook_BindMessage { static constexpr ::std::uintptr_t rva = 0xE8B4A30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BindMessage"; using Fn = Fn_BindMessage; };
    ::System::Void BindMessage(::NJKFCOIBIOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_BINDMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFCOIBIOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_BINDMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BindMessage(::NJKFCOIBIOK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_FireDisappearEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FireDisappearEffect { static constexpr ::std::uintptr_t rva = 0xE8B4150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireDisappearEffect"; using Fn = Fn_FireDisappearEffect; };
    ::System::Void FireDisappearEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_FIREDISAPPEAREFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_FIREDISAPPEAREFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FJMBEBJBELJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FJMBEBJBELJ { static constexpr ::std::uintptr_t rva = 0xE8B4DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJMBEBJBELJ"; using Fn = Fn_FJMBEBJBELJ; };
    ::System::Void FJMBEBJBELJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_FJMBEBJBELJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_FJMBEBJBELJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerAnim = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TriggerAnim { static constexpr ::std::uintptr_t rva = 0xE8B4F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerAnim"; using Fn = Fn_TriggerAnim; };
    ::System::Boolean TriggerAnim(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_TRIGGERANIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_TRIGGERANIM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBJPOPAEEFE = ::System::Void (*)(void*, ::CIAOJAMKBGG*, const ::MethodInfo*);
    struct Hook_PBJPOPAEEFE { static constexpr ::std::uintptr_t rva = 0xE8B5090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBJPOPAEEFE"; using Fn = Fn_PBJPOPAEEFE; };
    ::System::Void PBJPOPAEEFE(::CIAOJAMKBGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_PBJPOPAEEFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIAOJAMKBGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_PBJPOPAEEFE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ECHAGBBNIIO = ::System::Void (*)(void*, ::EPPKLLIIDCH*, const ::MethodInfo*);
    struct Hook_ECHAGBBNIIO { static constexpr ::std::uintptr_t rva = 0xE8B5300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECHAGBBNIIO"; using Fn = Fn_ECHAGBBNIIO; };
    ::System::Void ECHAGBBNIIO(::EPPKLLIIDCH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_ECHAGBBNIIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPPKLLIIDCH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_ECHAGBBNIIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGFFHDMLKIO = ::System::Void (*)(void*, ::FHKGNKFGIDF*, const ::MethodInfo*);
    struct Hook_KGFFHDMLKIO { static constexpr ::std::uintptr_t rva = 0xE8B5460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGFFHDMLKIO"; using Fn = Fn_KGFFHDMLKIO; };
    ::System::Void KGFFHDMLKIO(::FHKGNKFGIDF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_KGFFHDMLKIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FHKGNKFGIDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_KGFFHDMLKIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBBBEGACGCA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MBBBEGACGCA { static constexpr ::std::uintptr_t rva = 0xE8B55B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBBBEGACGCA"; using Fn = Fn_MBBBEGACGCA; };
    ::System::Void MBBBEGACGCA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_MBBBEGACGCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_MBBBEGACGCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNPKKIBDCIH = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_KNPKKIBDCIH { static constexpr ::std::uintptr_t rva = 0xE8B56F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNPKKIBDCIH"; using Fn = Fn_KNPKKIBDCIH; };
    ::System::Int32 KNPKKIBDCIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_KNPKKIBDCIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_KNPKKIBDCIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JJKAENPICND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JJKAENPICND { static constexpr ::std::uintptr_t rva = 0xE8B5800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJKAENPICND"; using Fn = Fn_JJKAENPICND; };
    ::System::Void JJKAENPICND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_JJKAENPICND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_JJKAENPICND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHJBPEBMKDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHJBPEBMKDN { static constexpr ::std::uintptr_t rva = 0xE8B5980u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LHJBPEBMKDN"; using Fn = Fn_LHJBPEBMKDN; };
    ::System::Void LHJBPEBMKDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_LHJBPEBMKDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_LHJBPEBMKDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LHJBPEBMKDN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CEPJHGNMKJD = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CEPJHGNMKJD { static constexpr ::std::uintptr_t rva = 0xE8B4ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEPJHGNMKJD"; using Fn = Fn_CEPJHGNMKJD; };
    ::System::Void CEPJHGNMKJD(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_CEPJHGNMKJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_CEPJHGNMKJD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IJEPAJIMDPA = ::System::UInt32 (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_IJEPAJIMDPA { static constexpr ::std::uintptr_t rva = 0xE8B4C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJEPAJIMDPA"; using Fn = Fn_IJEPAJIMDPA; };
    ::System::UInt32 IJEPAJIMDPA(::System::String* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_IJEPAJIMDPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_IJEPAJIMDPA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ENJMMHDCAPH = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_ENJMMHDCAPH { static constexpr ::std::uintptr_t rva = 0xE8B5AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENJMMHDCAPH"; using Fn = Fn_ENJMMHDCAPH; };
    ::System::Void ENJMMHDCAPH(::RPG::Client::MonoEffect* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_ENJMMHDCAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_ENJMMHDCAPH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CHNBBKIOAAB = ::System::String* (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_CHNBBKIOAAB { static constexpr ::std::uintptr_t rva = 0xE8B5D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHNBBKIOAAB"; using Fn = Fn_CHNBBKIOAAB; };
    ::System::String* CHNBBKIOAAB(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_CHNBBKIOAAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_CHNBBKIOAAB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE8B5E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPIPLCJOGAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FPIPLCJOGAC { static constexpr ::std::uintptr_t rva = 0xE8B5E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPIPLCJOGAC"; using Fn = Fn_FPIPLCJOGAC; };
    ::System::Void FPIPLCJOGAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_FPIPLCJOGAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_FPIPLCJOGAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE8B6130u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_RandomGetHitAnchor = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_RandomGetHitAnchor { static constexpr ::std::uintptr_t rva = 0xE8B63A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RandomGetHitAnchor"; using Fn = Fn_RandomGetHitAnchor; };
    ::UnityEngine::Transform* RandomGetHitAnchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_RANDOMGETHITANCHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_RANDOMGETHITANCHOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyDisplayID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyDisplayID { static constexpr ::std::uintptr_t rva = 0xE8B6410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyDisplayID"; using Fn = Fn_get_EnemyDisplayID; };
    ::System::UInt32 get_EnemyDisplayID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_GET_ENEMYDISPLAYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_GET_ENEMYDISPLAYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyDisplayID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EnemyDisplayID { static constexpr ::std::uintptr_t rva = 0xE8B6420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyDisplayID"; using Fn = Fn_set_EnemyDisplayID; };
    ::System::Void set_EnemyDisplayID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_SET_ENEMYDISPLAYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_SET_ENEMYDISPLAYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShieldAnchor = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShieldAnchor { static constexpr ::std::uintptr_t rva = 0xE8B5290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShieldAnchor"; using Fn = Fn_get_ShieldAnchor; };
    ::UnityEngine::Transform* get_ShieldAnchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_GET_SHIELDANCHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRPLANEVIEW_GET_SHIELDANCHOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirPlaneView) == 0x90, "PixAirPlaneView size mismatch");
static_assert(offsetof(PixAirPlaneView, m_EnemyDisplayID_k_u_BackingField) == 0x38, "PixAirPlaneView.m_EnemyDisplayID_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirPlaneView, JODKNBFBCBD) == 0x3C, "PixAirPlaneView.JODKNBFBCBD offset mismatch");
static_assert(offsetof(PixAirPlaneView, HOPBKLANLGL) == 0x40, "PixAirPlaneView.HOPBKLANLGL offset mismatch");
static_assert(offsetof(PixAirPlaneView, PCFMADKKLBM) == 0x48, "PixAirPlaneView.PCFMADKKLBM offset mismatch");
static_assert(offsetof(PixAirPlaneView, APPGGMLEPLN) == 0x50, "PixAirPlaneView.APPGGMLEPLN offset mismatch");
static_assert(offsetof(PixAirPlaneView, PlayerShieldAnchor) == 0x58, "PixAirPlaneView.PlayerShieldAnchor offset mismatch");
static_assert(offsetof(PixAirPlaneView, EnemyShieldAnchor) == 0x60, "PixAirPlaneView.EnemyShieldAnchor offset mismatch");
static_assert(offsetof(PixAirPlaneView, BurnAnchor) == 0x68, "PixAirPlaneView.BurnAnchor offset mismatch");
static_assert(offsetof(PixAirPlaneView, HitAnchors) == 0x70, "PixAirPlaneView.HitAnchors offset mismatch");
static_assert(offsetof(PixAirPlaneView, ViewAnchor) == 0x78, "PixAirPlaneView.ViewAnchor offset mismatch");
static_assert(offsetof(PixAirPlaneView, CoreEquipSlot) == 0x80, "PixAirPlaneView.CoreEquipSlot offset mismatch");
static_assert(offsetof(PixAirPlaneView, EquipmentSlots) == 0x88, "PixAirPlaneView.EquipmentSlots offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::PixAir
