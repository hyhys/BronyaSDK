#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChenLingGameView.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE8030D0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_AHBPJFGGFOH_OFFSET UNITYSDK_OFFSET(0xE800DD0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_KEOEOPBIENN_OFFSET UNITYSDK_OFFSET(0xE801100)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_START_OFFSET UNITYSDK_OFFSET(0xE801170)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_APPLYPERFORMANCEFORCE_OFFSET UNITYSDK_OFFSET(0xE801240)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_GET_AIRMOTIONCURVE_OFFSET UNITYSDK_OFFSET(0xE801380)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_GET_DEATHFLYCURVE_OFFSET UNITYSDK_OFFSET(0xE801390)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_GETANIMATIONCURVEBYNAME_OFFSET UNITYSDK_OFFSET(0xE8013A0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_TRIGGERDEATHEFFECT_OFFSET UNITYSDK_OFFSET(0xE8014B0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_AFNDMCNCMGE_OFFSET UNITYSDK_OFFSET(0xE801F70)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_EGHOOGCEDAM_OFFSET UNITYSDK_OFFSET(0xE801E30)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_PBAIGHJNGJJ_OFFSET UNITYSDK_OFFSET(0xE802CA0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_EMHNPDNGJBP_OFFSET UNITYSDK_OFFSET(0xE802400)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_MKFHIJDFLPC_OFFSET UNITYSDK_OFFSET(0xE801860)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_JCAFONNCCPK_OFFSET UNITYSDK_OFFSET(0xE801AE0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_JKGCMNDECMG_OFFSET UNITYSDK_OFFSET(0xE800E40)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_LOPFOGPLFOO_OFFSET UNITYSDK_OFFSET(0xE802DD0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_CNEHCACLECN_OFFSET UNITYSDK_OFFSET(0xE8010B0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_FJLMINFMLHI_OFFSET UNITYSDK_OFFSET(0xE802EE0)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_MHEPODNPODA_OFFSET UNITYSDK_OFFSET(0xE801C20)
#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_SETCHENLINGAUDIOGROUP_OFFSET UNITYSDK_OFFSET(0xE802F70)

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct ChenLingSoldierView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82293u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DIKBMPOEIFK = 0x48u;
    static constexpr ::std::size_t kField_m_WeaponAttachPoint = 0x50u;
    static constexpr ::std::size_t kField_m_NodeShadowPlugin = 0x58u;
    static constexpr ::std::size_t kField_m_AirMotionCurve = 0x60u;
    static constexpr ::std::size_t kField_m_AnimationCurves = 0x68u;
    static constexpr ::std::size_t kField_m_DeathFlyCurve = 0x70u;
    static constexpr ::std::size_t kField_DeathXMaxDistance = 0x78u;
    static constexpr ::std::size_t kField_DeathXMinDistance = 0x7Cu;
    static constexpr ::std::size_t kField_DeathYMaxHeight = 0x80u;
    static constexpr ::std::size_t kField_DeathYMinHeight = 0x84u;
    static constexpr ::std::size_t kField_AEJONBIOOPO = 0x88u;
    static constexpr ::std::size_t kField_CIFOILLJFNF = 0x90u;
    static constexpr ::std::size_t kField_INALEIOJCPJ = 0x98u;
    static constexpr ::std::size_t kField_AAFFNEGHJDG = 0xA0u;
    static constexpr ::std::size_t kField_GAKDCABGLDP = 0xA8u;
    static constexpr ::std::size_t kField_AttackAnimation = 0xB0u;
    static constexpr ::std::size_t kField_ArtGO = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8030D0u;
    static constexpr ::std::uintptr_t kRva_AHBPJFGGFOH = 0xE800DD0u;
    static constexpr int kSlot_AHBPJFGGFOH = 27;
    static constexpr ::std::uintptr_t kRva_KEOEOPBIENN = 0xE801100u;
    static constexpr int kSlot_KEOEOPBIENN = 28;
    static constexpr ::std::uintptr_t kRva_Start = 0xE801170u;
    static constexpr ::std::uintptr_t kRva_ApplyPerformanceForce = 0xE801240u;
    static constexpr ::std::uintptr_t kRva_get_AirMotionCurve = 0xE801380u;
    static constexpr ::std::uintptr_t kRva_get_DeathFlyCurve = 0xE801390u;
    static constexpr ::std::uintptr_t kRva_GetAnimationCurveByName = 0xE8013A0u;
    static constexpr ::std::uintptr_t kRva_TriggerDeathEffect = 0xE8014B0u;
    static constexpr ::std::uintptr_t kRva_AFNDMCNCMGE = 0xE801F70u;
    static constexpr ::std::uintptr_t kRva_EGHOOGCEDAM = 0xE801E30u;
    static constexpr ::std::uintptr_t kRva_PBAIGHJNGJJ = 0xE802CA0u;
    static constexpr ::std::uintptr_t kRva_EMHNPDNGJBP = 0xE802400u;
    static constexpr ::std::uintptr_t kRva_MKFHIJDFLPC = 0xE801860u;
    static constexpr ::std::uintptr_t kRva_JCAFONNCCPK = 0xE801AE0u;
    static constexpr ::std::uintptr_t kRva_JKGCMNDECMG = 0xE800E40u;
    static constexpr ::std::uintptr_t kRva_LOPFOGPLFOO = 0xE802DD0u;
    static constexpr ::std::uintptr_t kRva_CNEHCACLECN = 0xE8010B0u;
    static constexpr ::std::uintptr_t kRva_FJLMINFMLHI = 0xE802EE0u;
    static constexpr ::std::uintptr_t kRva_MHEPODNPODA = 0xE801C20u;
    static constexpr ::std::uintptr_t kRva_SetChenLingAudioGroup = 0xE802F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingSoldierView_TypeDefinitionIndex = 82293u;
#pragma pack(push, 1)
class ChenLingSoldierView : public ::RPG::Client::LittleGame::ChenLing::ChenLingGameView {
public:
    using AnimationCurveEntry = ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierView__AnimationCurveEntry;
    using u_u_c_u_DisplayClass22_0 = ::RPG::Client::LittleGame::ChenLing::ChenLingSoldierView__u_u_c_u_DisplayClass22_0;
    ::SoftBodyIK* DIKBMPOEIFK; // 0x48
    ::UnityEngine::Transform* m_WeaponAttachPoint; // 0x50
    ::UnityEngine::Transform* m_NodeShadowPlugin; // 0x58
    ::UnityEngine::AnimationCurve* m_AirMotionCurve; // 0x60
    ::Il2CppList<::RPG::Client::LittleGame::ChenLing::ChenLingSoldierView__AnimationCurveEntry>* m_AnimationCurves; // 0x68
    ::UnityEngine::AnimationCurve* m_DeathFlyCurve; // 0x70
    ::System::Single DeathXMaxDistance; // 0x78
    ::System::Single DeathXMinDistance; // 0x7C
    ::System::Single DeathYMaxHeight; // 0x80
    ::System::Single DeathYMinHeight; // 0x84
    ::System::Boolean AEJONBIOOPO; // 0x88
    ::std::uint8_t _pad_0x89[0x7];
    ::System::Action* CIFOILLJFNF; // 0x90
    ::Il2CppList<::RPG::Client::LittleGame::ChenLing::ChenLingRagdollPart*>* INALEIOJCPJ; // 0x98
    ::System::Int32 AAFFNEGHJDG; // 0xA0
    ::std::uint8_t _pad_0xA4[0x4];
    ::RPG::GameCore::ChenLingDeathEffectConfig* GAKDCABGLDP; // 0xA8
    ::UnityEngine::AnimationClip* AttackAnimation; // 0xB0
    ::UnityEngine::GameObject* ArtGO; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8030D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AHBPJFGGFOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHBPJFGGFOH { static constexpr ::std::uintptr_t rva = 0xE800DD0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "AHBPJFGGFOH"; using Fn = Fn_AHBPJFGGFOH; };
    ::System::Void AHBPJFGGFOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_AHBPJFGGFOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_AHBPJFGGFOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AHBPJFGGFOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_KEOEOPBIENN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEOEOPBIENN { static constexpr ::std::uintptr_t rva = 0xE801100u; static constexpr int slot = 28; static constexpr ::std::string_view name = "KEOEOPBIENN"; using Fn = Fn_KEOEOPBIENN; };
    ::System::Void KEOEOPBIENN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_KEOEOPBIENN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_KEOEOPBIENN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KEOEOPBIENN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xE801170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyPerformanceForce = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*);
    struct Hook_ApplyPerformanceForce { static constexpr ::std::uintptr_t rva = 0xE801240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyPerformanceForce"; using Fn = Fn_ApplyPerformanceForce; };
    ::System::Void ApplyPerformanceForce(::UnityEngine::Vector3 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_APPLYPERFORMANCEFORCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_APPLYPERFORMANCEFORCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_AirMotionCurve = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AirMotionCurve { static constexpr ::std::uintptr_t rva = 0xE801380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AirMotionCurve"; using Fn = Fn_get_AirMotionCurve; };
    ::UnityEngine::AnimationCurve* get_AirMotionCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_GET_AIRMOTIONCURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_GET_AIRMOTIONCURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DeathFlyCurve = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeathFlyCurve { static constexpr ::std::uintptr_t rva = 0xE801390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeathFlyCurve"; using Fn = Fn_get_DeathFlyCurve; };
    ::UnityEngine::AnimationCurve* get_DeathFlyCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_GET_DEATHFLYCURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_GET_DEATHFLYCURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAnimationCurveByName = ::UnityEngine::AnimationCurve* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAnimationCurveByName { static constexpr ::std::uintptr_t rva = 0xE8013A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnimationCurveByName"; using Fn = Fn_GetAnimationCurveByName; };
    ::UnityEngine::AnimationCurve* GetAnimationCurveByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_GETANIMATIONCURVEBYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_GETANIMATIONCURVEBYNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerDeathEffect = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Action*, ::RPG::GameCore::ChenLingSoldierScale, ::System::Single, const ::MethodInfo*);
    struct Hook_TriggerDeathEffect { static constexpr ::std::uintptr_t rva = 0xE8014B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerDeathEffect"; using Fn = Fn_TriggerDeathEffect; };
    ::System::Void TriggerDeathEffect(::UnityEngine::Vector3 a1, ::System::Action* a2, ::RPG::GameCore::ChenLingSoldierScale a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_TRIGGERDEATHEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Action*, ::RPG::GameCore::ChenLingSoldierScale, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_TRIGGERDEATHEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AFNDMCNCMGE = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_AFNDMCNCMGE { static constexpr ::std::uintptr_t rva = 0xE801F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFNDMCNCMGE"; using Fn = Fn_AFNDMCNCMGE; };
    ::System::Void AFNDMCNCMGE(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_AFNDMCNCMGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_AFNDMCNCMGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EGHOOGCEDAM = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_EGHOOGCEDAM { static constexpr ::std::uintptr_t rva = 0xE801E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGHOOGCEDAM"; using Fn = Fn_EGHOOGCEDAM; };
    ::System::Void EGHOOGCEDAM(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_EGHOOGCEDAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_EGHOOGCEDAM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PBAIGHJNGJJ = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PBAIGHJNGJJ { static constexpr ::std::uintptr_t rva = 0xE802CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBAIGHJNGJJ"; using Fn = Fn_PBAIGHJNGJJ; };
    ::System::Void PBAIGHJNGJJ(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_PBAIGHJNGJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_PBAIGHJNGJJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EMHNPDNGJBP = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_EMHNPDNGJBP { static constexpr ::std::uintptr_t rva = 0xE802400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMHNPDNGJBP"; using Fn = Fn_EMHNPDNGJBP; };
    ::System::Void EMHNPDNGJBP(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_EMHNPDNGJBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_EMHNPDNGJBP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MKFHIJDFLPC = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MKFHIJDFLPC { static constexpr ::std::uintptr_t rva = 0xE801860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKFHIJDFLPC"; using Fn = Fn_MKFHIJDFLPC; };
    ::UnityEngine::Vector3 MKFHIJDFLPC(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_MKFHIJDFLPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_MKFHIJDFLPC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCAFONNCCPK = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_JCAFONNCCPK { static constexpr ::std::uintptr_t rva = 0xE801AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCAFONNCCPK"; using Fn = Fn_JCAFONNCCPK; };
    ::UnityEngine::Vector3 JCAFONNCCPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_JCAFONNCCPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_JCAFONNCCPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JKGCMNDECMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKGCMNDECMG { static constexpr ::std::uintptr_t rva = 0xE800E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKGCMNDECMG"; using Fn = Fn_JKGCMNDECMG; };
    ::System::Void JKGCMNDECMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_JKGCMNDECMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_JKGCMNDECMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LOPFOGPLFOO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LOPFOGPLFOO { static constexpr ::std::uintptr_t rva = 0xE802DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOPFOGPLFOO"; using Fn = Fn_LOPFOGPLFOO; };
    ::System::Void LOPFOGPLFOO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_LOPFOGPLFOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_LOPFOGPLFOO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNEHCACLECN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNEHCACLECN { static constexpr ::std::uintptr_t rva = 0xE8010B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNEHCACLECN"; using Fn = Fn_CNEHCACLECN; };
    ::System::Void CNEHCACLECN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_CNEHCACLECN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_CNEHCACLECN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FJLMINFMLHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FJLMINFMLHI { static constexpr ::std::uintptr_t rva = 0xE802EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJLMINFMLHI"; using Fn = Fn_FJLMINFMLHI; };
    ::System::Void FJLMINFMLHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_FJLMINFMLHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_FJLMINFMLHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MHEPODNPODA = ::RPG::GameCore::ChenLingDeathEffectConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_MHEPODNPODA { static constexpr ::std::uintptr_t rva = 0xE801C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHEPODNPODA"; using Fn = Fn_MHEPODNPODA; };
    ::RPG::GameCore::ChenLingDeathEffectConfig* MHEPODNPODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_MHEPODNPODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChenLingDeathEffectConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_MHEPODNPODA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetChenLingAudioGroup = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetChenLingAudioGroup { static constexpr ::std::uintptr_t rva = 0xE802F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetChenLingAudioGroup"; using Fn = Fn_SetChenLingAudioGroup; };
    ::System::Void SetChenLingAudioGroup(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_SETCHENLINGAUDIOGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGSOLDIERVIEW_SETCHENLINGAUDIOGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingSoldierView) == 0xC0, "ChenLingSoldierView size mismatch");
static_assert(offsetof(ChenLingSoldierView, DIKBMPOEIFK) == 0x48, "ChenLingSoldierView.DIKBMPOEIFK offset mismatch");
static_assert(offsetof(ChenLingSoldierView, m_WeaponAttachPoint) == 0x50, "ChenLingSoldierView.m_WeaponAttachPoint offset mismatch");
static_assert(offsetof(ChenLingSoldierView, m_NodeShadowPlugin) == 0x58, "ChenLingSoldierView.m_NodeShadowPlugin offset mismatch");
static_assert(offsetof(ChenLingSoldierView, m_AirMotionCurve) == 0x60, "ChenLingSoldierView.m_AirMotionCurve offset mismatch");
static_assert(offsetof(ChenLingSoldierView, m_AnimationCurves) == 0x68, "ChenLingSoldierView.m_AnimationCurves offset mismatch");
static_assert(offsetof(ChenLingSoldierView, m_DeathFlyCurve) == 0x70, "ChenLingSoldierView.m_DeathFlyCurve offset mismatch");
static_assert(offsetof(ChenLingSoldierView, DeathXMaxDistance) == 0x78, "ChenLingSoldierView.DeathXMaxDistance offset mismatch");
static_assert(offsetof(ChenLingSoldierView, DeathXMinDistance) == 0x7C, "ChenLingSoldierView.DeathXMinDistance offset mismatch");
static_assert(offsetof(ChenLingSoldierView, DeathYMaxHeight) == 0x80, "ChenLingSoldierView.DeathYMaxHeight offset mismatch");
static_assert(offsetof(ChenLingSoldierView, DeathYMinHeight) == 0x84, "ChenLingSoldierView.DeathYMinHeight offset mismatch");
static_assert(offsetof(ChenLingSoldierView, AEJONBIOOPO) == 0x88, "ChenLingSoldierView.AEJONBIOOPO offset mismatch");
static_assert(offsetof(ChenLingSoldierView, CIFOILLJFNF) == 0x90, "ChenLingSoldierView.CIFOILLJFNF offset mismatch");
static_assert(offsetof(ChenLingSoldierView, INALEIOJCPJ) == 0x98, "ChenLingSoldierView.INALEIOJCPJ offset mismatch");
static_assert(offsetof(ChenLingSoldierView, AAFFNEGHJDG) == 0xA0, "ChenLingSoldierView.AAFFNEGHJDG offset mismatch");
static_assert(offsetof(ChenLingSoldierView, GAKDCABGLDP) == 0xA8, "ChenLingSoldierView.GAKDCABGLDP offset mismatch");
static_assert(offsetof(ChenLingSoldierView, AttackAnimation) == 0xB0, "ChenLingSoldierView.AttackAnimation offset mismatch");
static_assert(offsetof(ChenLingSoldierView, ArtGO) == 0xB8, "ChenLingSoldierView.ArtGO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChenLing
