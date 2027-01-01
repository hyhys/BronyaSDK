#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatDiceType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xDEE8190)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_SYNC_OFFSET UNITYSDK_OFFSET(0xDEE81A0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GETSTATVALUE_OFFSET UNITYSDK_OFFSET(0xDEE8200)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GETSTATMAXVALUE_OFFSET UNITYSDK_OFFSET(0xDEE8260)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GETATTACKANIMATION_OFFSET UNITYSDK_OFFSET(0xDEE82C0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GETIGNOREDEFENDPOINTVALUE_OFFSET UNITYSDK_OFFSET(0xDEE83F0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GETSPECIALHINTCONTENT_OFFSET UNITYSDK_OFFSET(0xDEE8450)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_TRYGETCHALLENGERREVIVALRESULT_OFFSET UNITYSDK_OFFSET(0xDEE8520)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_TRYGETBOSSCHANGEPHASERESULT_OFFSET UNITYSDK_OFFSET(0xDEE85B0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_TRYGETGAINTACTICSPOINTRESULT_OFFSET UNITYSDK_OFFSET(0xDEE8620)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_EVENTTYPE_OFFSET UNITYSDK_OFFSET(0xDEE8770)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_ISLOCALPLAYER_OFFSET UNITYSDK_OFFSET(0xDEE8390)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_UID_OFFSET UNITYSDK_OFFSET(0xDEE87D0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_SET_UID_OFFSET UNITYSDK_OFFSET(0xDEE87E0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_BUFFID_OFFSET UNITYSDK_OFFSET(0xDEE87F0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_MODIFIER_OFFSET UNITYSDK_OFFSET(0xDEE8940)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_ISKILL_OFFSET UNITYSDK_OFFSET(0xDEE8A20)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_SET_ISKILL_OFFSET UNITYSDK_OFFSET(0xDEE8A30)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_ISHIT_OFFSET UNITYSDK_OFFSET(0xDEE8A40)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_BOSSSPECIALEFFECTTYPE_OFFSET UNITYSDK_OFFSET(0xDEE8AB0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_HITDAMAGE_OFFSET UNITYSDK_OFFSET(0xDEE8B10)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_OLDWEATHER_OFFSET UNITYSDK_OFFSET(0xDEE8B80)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_NEWWEATHER_OFFSET UNITYSDK_OFFSET(0xDEE8CA0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_WEATHERIDRECORDDICT_OFFSET UNITYSDK_OFFSET(0xDEE8DC0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_WEATHERCHANGE_OFFSET UNITYSDK_OFFSET(0xDEE8E30)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_ICEEFFECTTARGETUID_OFFSET UNITYSDK_OFFSET(0xDEE8EA0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_ATTACKERUID_OFFSET UNITYSDK_OFFSET(0xDEE8F10)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_CARDCUTINATTACKERUID_OFFSET UNITYSDK_OFFSET(0xDEE8F80)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_SKILLHINTDETAILENTITYUID_OFFSET UNITYSDK_OFFSET(0xDEE8FE0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_BEFORECOMBATCHALLENGERTEAMACTIONENTITYUID_OFFSET UNITYSDK_OFFSET(0xDEE9040)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_CHANGECHALLENGERTEAMACTIONENTITYUID_OFFSET UNITYSDK_OFFSET(0xDEE90A0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_HEALVALUE_OFFSET UNITYSDK_OFFSET(0xDEE9110)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_DIRECTDAMAGEVALUE_OFFSET UNITYSDK_OFFSET(0xDEE9170)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_DIRECTDAMAGESTYLE_OFFSET UNITYSDK_OFFSET(0xDEE91D0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_CHALLENGERTEAMSHAREDHP_OFFSET UNITYSDK_OFFSET(0xDEE9230)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_OVERRIDEDICEMODELTRANS_OFFSET UNITYSDK_OFFSET(0xDEE92B0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_SET_OVERRIDEDICEMODELTRANS_OFFSET UNITYSDK_OFFSET(0xDEE92C0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_OVERRIDEDICETYPE_OFFSET UNITYSDK_OFFSET(0xDEE92D0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_SET_OVERRIDEDICETYPE_OFFSET UNITYSDK_OFFSET(0xDEE92E0)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatPerformanceBattleEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79626u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Event = 0x10u;
    static constexpr ::std::size_t kField_m_OwnerGameInstance = 0x18u;
    static constexpr ::std::size_t kField_m_OverrideDiceModelTrans_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OverrideDiceType_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsKill_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_UID_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEE8190u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDEE81A0u;
    static constexpr ::std::uintptr_t kRva_GetStatValue = 0xDEE8200u;
    static constexpr ::std::uintptr_t kRva_GetStatMaxValue = 0xDEE8260u;
    static constexpr ::std::uintptr_t kRva_GetAttackAnimation = 0xDEE82C0u;
    static constexpr ::std::uintptr_t kRva_GetIgnoreDefendPointValue = 0xDEE83F0u;
    static constexpr ::std::uintptr_t kRva_GetSpecialHintContent = 0xDEE8450u;
    static constexpr ::std::uintptr_t kRva_TryGetChallengerRevivalResult = 0xDEE8520u;
    static constexpr ::std::uintptr_t kRva_TryGetBossChangePhaseResult = 0xDEE85B0u;
    static constexpr ::std::uintptr_t kRva_TryGetGainTacticsPointResult = 0xDEE8620u;
    static constexpr ::std::uintptr_t kRva_get_EventType = 0xDEE8770u;
    static constexpr ::std::uintptr_t kRva_get_IsLocalPlayer = 0xDEE8390u;
    static constexpr ::std::uintptr_t kRva_get_UID = 0xDEE87D0u;
    static constexpr ::std::uintptr_t kRva_set_UID = 0xDEE87E0u;
    static constexpr ::std::uintptr_t kRva_get_BuffID = 0xDEE87F0u;
    static constexpr ::std::uintptr_t kRva_get_Modifier = 0xDEE8940u;
    static constexpr ::std::uintptr_t kRva_get_IsKill = 0xDEE8A20u;
    static constexpr ::std::uintptr_t kRva_set_IsKill = 0xDEE8A30u;
    static constexpr ::std::uintptr_t kRva_get_IsHit = 0xDEE8A40u;
    static constexpr ::std::uintptr_t kRva_get_BossSpecialEffectType = 0xDEE8AB0u;
    static constexpr ::std::uintptr_t kRva_get_HitDamage = 0xDEE8B10u;
    static constexpr ::std::uintptr_t kRva_get_OldWeather = 0xDEE8B80u;
    static constexpr ::std::uintptr_t kRva_get_NewWeather = 0xDEE8CA0u;
    static constexpr ::std::uintptr_t kRva_get_WeatherIDRecordDict = 0xDEE8DC0u;
    static constexpr ::std::uintptr_t kRva_get_WeatherChange = 0xDEE8E30u;
    static constexpr ::std::uintptr_t kRva_get_IceEffectTargetUID = 0xDEE8EA0u;
    static constexpr ::std::uintptr_t kRva_get_AttackerUID = 0xDEE8F10u;
    static constexpr ::std::uintptr_t kRva_get_CardCutinAttackerUID = 0xDEE8F80u;
    static constexpr ::std::uintptr_t kRva_get_SkillHintDetailEntityUID = 0xDEE8FE0u;
    static constexpr ::std::uintptr_t kRva_get_BeforeCombatChallengerTeamActionEntityUID = 0xDEE9040u;
    static constexpr ::std::uintptr_t kRva_get_ChangeChallengerTeamActionEntityUID = 0xDEE90A0u;
    static constexpr ::std::uintptr_t kRva_get_HealValue = 0xDEE9110u;
    static constexpr ::std::uintptr_t kRva_get_DirectDamageValue = 0xDEE9170u;
    static constexpr ::std::uintptr_t kRva_get_DirectDamageStyle = 0xDEE91D0u;
    static constexpr ::std::uintptr_t kRva_get_ChallengerTeamSharedHP = 0xDEE9230u;
    static constexpr ::std::uintptr_t kRva_get_OverrideDiceModelTrans = 0xDEE92B0u;
    static constexpr ::std::uintptr_t kRva_set_OverrideDiceModelTrans = 0xDEE92C0u;
    static constexpr ::std::uintptr_t kRva_get_OverrideDiceType = 0xDEE92D0u;
    static constexpr ::std::uintptr_t kRva_set_OverrideDiceType = 0xDEE92E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatPerformanceBattleEvent_TypeDefinitionIndex = 79626u;
#pragma pack(push, 1)
class DiceCombatPerformanceBattleEvent : public ::Il2CppObject {
public:
    ::FDBODHHKGFB* m_Event; // 0x10
    ::BKHHFIJCHEP* m_OwnerGameInstance; // 0x18
    ::UnityEngine::Transform* m_OverrideDiceModelTrans_k_u_BackingField; // 0x20
    ::RPG::GameCore::DiceCombatDiceType m_OverrideDiceType_k_u_BackingField; // 0x28
    ::System::Boolean m_IsKill_k_u_BackingField; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::UInt32 m_UID_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BKHHFIJCHEP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEE8190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BKHHFIJCHEP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKHHFIJCHEP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::FDBODHHKGFB*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDEE81A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::FDBODHHKGFB* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDBODHHKGFB*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_SYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetStatValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetStatValue { static constexpr ::std::uintptr_t rva = 0xDEE8200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatValue"; using Fn = Fn_GetStatValue; };
    ::System::Int32 GetStatValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GETSTATVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GETSTATVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStatMaxValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetStatMaxValue { static constexpr ::std::uintptr_t rva = 0xDEE8260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatMaxValue"; using Fn = Fn_GetStatMaxValue; };
    ::System::Int32 GetStatMaxValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GETSTATMAXVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GETSTATMAXVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAttackAnimation = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAttackAnimation { static constexpr ::std::uintptr_t rva = 0xDEE82C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttackAnimation"; using Fn = Fn_GetAttackAnimation; };
    ::System::String* GetAttackAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GETATTACKANIMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GETATTACKANIMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIgnoreDefendPointValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetIgnoreDefendPointValue { static constexpr ::std::uintptr_t rva = 0xDEE83F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIgnoreDefendPointValue"; using Fn = Fn_GetIgnoreDefendPointValue; };
    ::System::Int32 GetIgnoreDefendPointValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GETIGNOREDEFENDPOINTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GETIGNOREDEFENDPOINTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSpecialHintContent = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetSpecialHintContent { static constexpr ::std::uintptr_t rva = 0xDEE8450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpecialHintContent"; using Fn = Fn_GetSpecialHintContent; };
    ::RPG::Client::TextID GetSpecialHintContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GETSPECIALHINTCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GETSPECIALHINTCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetChallengerRevivalResult = ::System::Boolean (*)(void*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryGetChallengerRevivalResult { static constexpr ::std::uintptr_t rva = 0xDEE8520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetChallengerRevivalResult"; using Fn = Fn_TryGetChallengerRevivalResult; };
    ::System::Boolean TryGetChallengerRevivalResult(::System::Int32* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_TRYGETCHALLENGERREVIVALRESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_TRYGETCHALLENGERREVIVALRESULT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetBossChangePhaseResult = ::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryGetBossChangePhaseResult { static constexpr ::std::uintptr_t rva = 0xDEE85B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetBossChangePhaseResult"; using Fn = Fn_TryGetBossChangePhaseResult; };
    ::System::Boolean TryGetBossChangePhaseResult(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_TRYGETBOSSCHANGEPHASERESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_TRYGETBOSSCHANGEPHASERESULT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetGainTacticsPointResult = ::System::Boolean (*)(void*, ::System::UInt32, ::System::Int32*, ::RPG::Client::DiceCombat::DiceCombatV2TacticsPointEventData**, const ::MethodInfo*);
    struct Hook_TryGetGainTacticsPointResult { static constexpr ::std::uintptr_t rva = 0xDEE8620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetGainTacticsPointResult"; using Fn = Fn_TryGetGainTacticsPointResult; };
    ::System::Boolean TryGetGainTacticsPointResult(::System::UInt32 a1, ::System::Int32* a2, ::RPG::Client::DiceCombat::DiceCombatV2TacticsPointEventData** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_TRYGETGAINTACTICSPOINTRESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::Int32*, ::RPG::Client::DiceCombat::DiceCombatV2TacticsPointEventData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_TRYGETGAINTACTICSPOINTRESULT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_EventType = ::RPG::LittleGameShare::DiceCombatCore::CombatPerformanceEventType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventType { static constexpr ::std::uintptr_t rva = 0xDEE8770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventType"; using Fn = Fn_get_EventType; };
    ::RPG::LittleGameShare::DiceCombatCore::CombatPerformanceEventType get_EventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_EVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::DiceCombatCore::CombatPerformanceEventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_EVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLocalPlayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLocalPlayer { static constexpr ::std::uintptr_t rva = 0xDEE8390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLocalPlayer"; using Fn = Fn_get_IsLocalPlayer; };
    ::System::Boolean get_IsLocalPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_ISLOCALPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_ISLOCALPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UID { static constexpr ::std::uintptr_t rva = 0xDEE87D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UID"; using Fn = Fn_get_UID; };
    ::System::UInt32 get_UID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UID { static constexpr ::std::uintptr_t rva = 0xDEE87E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UID"; using Fn = Fn_set_UID; };
    ::System::Void set_UID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_SET_UID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_SET_UID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffID { static constexpr ::std::uintptr_t rva = 0xDEE87F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffID"; using Fn = Fn_get_BuffID; };
    ::System::UInt32 get_BuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_BUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_BUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Modifier = ::GHNMNFHDCME* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Modifier { static constexpr ::std::uintptr_t rva = 0xDEE8940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Modifier"; using Fn = Fn_get_Modifier; };
    ::GHNMNFHDCME* get_Modifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_MODIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHNMNFHDCME* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_MODIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsKill = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsKill { static constexpr ::std::uintptr_t rva = 0xDEE8A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsKill"; using Fn = Fn_get_IsKill; };
    ::System::Boolean get_IsKill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_ISKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_ISKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsKill = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsKill { static constexpr ::std::uintptr_t rva = 0xDEE8A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsKill"; using Fn = Fn_set_IsKill; };
    ::System::Void set_IsKill(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_SET_ISKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_SET_ISKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsHit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHit { static constexpr ::std::uintptr_t rva = 0xDEE8A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHit"; using Fn = Fn_get_IsHit; };
    ::System::Boolean get_IsHit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_ISHIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_ISHIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BossSpecialEffectType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossSpecialEffectType { static constexpr ::std::uintptr_t rva = 0xDEE8AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossSpecialEffectType"; using Fn = Fn_get_BossSpecialEffectType; };
    ::System::UInt32 get_BossSpecialEffectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_BOSSSPECIALEFFECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_BOSSSPECIALEFFECTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HitDamage = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HitDamage { static constexpr ::std::uintptr_t rva = 0xDEE8B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HitDamage"; using Fn = Fn_get_HitDamage; };
    ::System::Int32 get_HitDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_HITDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_HITDAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OldWeather = ::RPG::Client::DiceCombat::DiceCombatSpecialRuleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OldWeather { static constexpr ::std::uintptr_t rva = 0xDEE8B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OldWeather"; using Fn = Fn_get_OldWeather; };
    ::RPG::Client::DiceCombat::DiceCombatSpecialRuleData* get_OldWeather(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_OLDWEATHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatSpecialRuleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_OLDWEATHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NewWeather = ::RPG::Client::DiceCombat::DiceCombatSpecialRuleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewWeather { static constexpr ::std::uintptr_t rva = 0xDEE8CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewWeather"; using Fn = Fn_get_NewWeather; };
    ::RPG::Client::DiceCombat::DiceCombatSpecialRuleData* get_NewWeather(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_NEWWEATHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatSpecialRuleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_NEWWEATHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WeatherIDRecordDict = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WeatherIDRecordDict { static constexpr ::std::uintptr_t rva = 0xDEE8DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WeatherIDRecordDict"; using Fn = Fn_get_WeatherIDRecordDict; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_WeatherIDRecordDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_WEATHERIDRECORDDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_WEATHERIDRECORDDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WeatherChange = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WeatherChange { static constexpr ::std::uintptr_t rva = 0xDEE8E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WeatherChange"; using Fn = Fn_get_WeatherChange; };
    ::System::Boolean get_WeatherChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_WEATHERCHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_WEATHERCHANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IceEffectTargetUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IceEffectTargetUID { static constexpr ::std::uintptr_t rva = 0xDEE8EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IceEffectTargetUID"; using Fn = Fn_get_IceEffectTargetUID; };
    ::System::UInt32 get_IceEffectTargetUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_ICEEFFECTTARGETUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_ICEEFFECTTARGETUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AttackerUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttackerUID { static constexpr ::std::uintptr_t rva = 0xDEE8F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttackerUID"; using Fn = Fn_get_AttackerUID; };
    ::System::UInt32 get_AttackerUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_ATTACKERUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_ATTACKERUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CardCutinAttackerUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardCutinAttackerUID { static constexpr ::std::uintptr_t rva = 0xDEE8F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardCutinAttackerUID"; using Fn = Fn_get_CardCutinAttackerUID; };
    ::System::UInt32 get_CardCutinAttackerUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_CARDCUTINATTACKERUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_CARDCUTINATTACKERUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillHintDetailEntityUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillHintDetailEntityUID { static constexpr ::std::uintptr_t rva = 0xDEE8FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillHintDetailEntityUID"; using Fn = Fn_get_SkillHintDetailEntityUID; };
    ::System::UInt32 get_SkillHintDetailEntityUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_SKILLHINTDETAILENTITYUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_SKILLHINTDETAILENTITYUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BeforeCombatChallengerTeamActionEntityUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeforeCombatChallengerTeamActionEntityUID { static constexpr ::std::uintptr_t rva = 0xDEE9040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeforeCombatChallengerTeamActionEntityUID"; using Fn = Fn_get_BeforeCombatChallengerTeamActionEntityUID; };
    ::System::UInt32 get_BeforeCombatChallengerTeamActionEntityUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_BEFORECOMBATCHALLENGERTEAMACTIONENTITYUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_BEFORECOMBATCHALLENGERTEAMACTIONENTITYUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChangeChallengerTeamActionEntityUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChangeChallengerTeamActionEntityUID { static constexpr ::std::uintptr_t rva = 0xDEE90A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChangeChallengerTeamActionEntityUID"; using Fn = Fn_get_ChangeChallengerTeamActionEntityUID; };
    ::System::UInt32 get_ChangeChallengerTeamActionEntityUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_CHANGECHALLENGERTEAMACTIONENTITYUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_CHANGECHALLENGERTEAMACTIONENTITYUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HealValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HealValue { static constexpr ::std::uintptr_t rva = 0xDEE9110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HealValue"; using Fn = Fn_get_HealValue; };
    ::System::Int32 get_HealValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_HEALVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_HEALVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DirectDamageValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DirectDamageValue { static constexpr ::std::uintptr_t rva = 0xDEE9170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DirectDamageValue"; using Fn = Fn_get_DirectDamageValue; };
    ::System::Int32 get_DirectDamageValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_DIRECTDAMAGEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_DIRECTDAMAGEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DirectDamageStyle = ::RPG::GameCore::DiceCombatDirectDamageStyle (*)(void*, const ::MethodInfo*);
    struct Hook_get_DirectDamageStyle { static constexpr ::std::uintptr_t rva = 0xDEE91D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DirectDamageStyle"; using Fn = Fn_get_DirectDamageStyle; };
    ::RPG::GameCore::DiceCombatDirectDamageStyle get_DirectDamageStyle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_DIRECTDAMAGESTYLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DiceCombatDirectDamageStyle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_DIRECTDAMAGESTYLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengerTeamSharedHP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengerTeamSharedHP { static constexpr ::std::uintptr_t rva = 0xDEE9230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengerTeamSharedHP"; using Fn = Fn_get_ChallengerTeamSharedHP; };
    ::System::Int32 get_ChallengerTeamSharedHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_CHALLENGERTEAMSHAREDHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_CHALLENGERTEAMSHAREDHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideDiceModelTrans = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideDiceModelTrans { static constexpr ::std::uintptr_t rva = 0xDEE92B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideDiceModelTrans"; using Fn = Fn_get_OverrideDiceModelTrans; };
    ::UnityEngine::Transform* get_OverrideDiceModelTrans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_OVERRIDEDICEMODELTRANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_OVERRIDEDICEMODELTRANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverrideDiceModelTrans = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_OverrideDiceModelTrans { static constexpr ::std::uintptr_t rva = 0xDEE92C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverrideDiceModelTrans"; using Fn = Fn_set_OverrideDiceModelTrans; };
    ::System::Void set_OverrideDiceModelTrans(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_SET_OVERRIDEDICEMODELTRANS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_SET_OVERRIDEDICEMODELTRANS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OverrideDiceType = ::RPG::GameCore::DiceCombatDiceType (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideDiceType { static constexpr ::std::uintptr_t rva = 0xDEE92D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideDiceType"; using Fn = Fn_get_OverrideDiceType; };
    ::RPG::GameCore::DiceCombatDiceType get_OverrideDiceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_OVERRIDEDICETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DiceCombatDiceType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_GET_OVERRIDEDICETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverrideDiceType = ::System::Void (*)(void*, ::RPG::GameCore::DiceCombatDiceType, const ::MethodInfo*);
    struct Hook_set_OverrideDiceType { static constexpr ::std::uintptr_t rva = 0xDEE92E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverrideDiceType"; using Fn = Fn_set_OverrideDiceType; };
    ::System::Void set_OverrideDiceType(::RPG::GameCore::DiceCombatDiceType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_SET_OVERRIDEDICETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DiceCombatDiceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPERFORMANCEBATTLEEVENT_SET_OVERRIDEDICETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatPerformanceBattleEvent) == 0x38, "DiceCombatPerformanceBattleEvent size mismatch");
static_assert(offsetof(DiceCombatPerformanceBattleEvent, m_Event) == 0x10, "DiceCombatPerformanceBattleEvent.m_Event offset mismatch");
static_assert(offsetof(DiceCombatPerformanceBattleEvent, m_OwnerGameInstance) == 0x18, "DiceCombatPerformanceBattleEvent.m_OwnerGameInstance offset mismatch");
static_assert(offsetof(DiceCombatPerformanceBattleEvent, m_OverrideDiceModelTrans_k_u_BackingField) == 0x20, "DiceCombatPerformanceBattleEvent.m_OverrideDiceModelTrans_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatPerformanceBattleEvent, m_OverrideDiceType_k_u_BackingField) == 0x28, "DiceCombatPerformanceBattleEvent.m_OverrideDiceType_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatPerformanceBattleEvent, m_IsKill_k_u_BackingField) == 0x2C, "DiceCombatPerformanceBattleEvent.m_IsKill_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatPerformanceBattleEvent, m_UID_k_u_BackingField) == 0x30, "DiceCombatPerformanceBattleEvent.m_UID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
