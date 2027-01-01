#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseClockParkGameState.h"

#define RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xDE26EA0)
#define RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_ONENTER_OFFSET UNITYSDK_OFFSET(0xDE28610)
#define RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_GETBATTLEBUFFEFFECTDATAITEMS_OFFSET UNITYSDK_OFFSET(0xDE29120)
#define RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_GETSUCCESSEFFECTRESULT_OFFSET UNITYSDK_OFFSET(0xDE29160)
#define RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_FINISHROUND_OFFSET UNITYSDK_OFFSET(0xDE291F0)
#define RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_ISVALIDGAMEBUFFTYPE_OFFSET UNITYSDK_OFFSET(0xDE29E90)
#define RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_RECORDEFFECTDATAITEMS_OFFSET UNITYSDK_OFFSET(0xDE28C20)
#define RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_SETMOVIEGAMETARGETSCORE_OFFSET UNITYSDK_OFFSET(0xDE29520)
#define RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_TRIGGERMOVIEGAME_OFFSET UNITYSDK_OFFSET(0xDE29950)
#define RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_GETMOVIESTAGEID_OFFSET UNITYSDK_OFFSET(0xDE29EE0)
#define RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_ONUIMOVIERACINGGAMERESULT_OFFSET UNITYSDK_OFFSET(0xDE2A250)
#define RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_ONFINISHMOVIEGAME_OFFSET UNITYSDK_OFFSET(0xDE2A5C0)
#define RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_TRIGGERHANUSHOOTING_OFFSET UNITYSDK_OFFSET(0xDE29BD0)
#define RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_GETHANUSHOOTINGLEVELID_OFFSET UNITYSDK_OFFSET(0xDE2A780)
#define RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_GETHANUSHOOTINGTRIGGERSTR_OFFSET UNITYSDK_OFFSET(0xDE2AB00)
#define RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_ADDHANUSHOOTINGNOTIFY_OFFSET UNITYSDK_OFFSET(0xDE2AB90)
#define RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_REMOVEHANUSHOOTINGNOTIFY_OFFSET UNITYSDK_OFFSET(0xDE2ACA0)
#define RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_ONUIWOLFBROSHOOTINGSUCCESS_OFFSET UNITYSDK_OFFSET(0xDE2ADB0)
#define RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_GETHANUSHOOTINGSCORELEVEL_OFFSET UNITYSDK_OFFSET(0xDE2AEA0)
#define RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_ONUIWOLFBROSHOOTINGEXITGAME_OFFSET UNITYSDK_OFFSET(0xDE2B0D0)
#define RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_ONFINISHHANUSHOOTING_OFFSET UNITYSDK_OFFSET(0xDE2AF10)
#define RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_GET_ISINMOVIEGAME_OFFSET UNITYSDK_OFFSET(0xDE2B130)
#define RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_SET_ISINMOVIEGAME_OFFSET UNITYSDK_OFFSET(0xDE2B140)
#define RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_GET_ISINHANUSHOOTING_OFFSET UNITYSDK_OFFSET(0xDE2B150)
#define RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_SET_ISINHANUSHOOTING_OFFSET UNITYSDK_OFFSET(0xDE2B160)
#define RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_GET_SCORELEVEL_OFFSET UNITYSDK_OFFSET(0xDE2B170)
#define RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_SET_SCORELEVEL_OFFSET UNITYSDK_OFFSET(0xDE2B180)

namespace RPG::Client {
namespace offsets {
struct ClockParkLittleGameState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64062u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetScoreList = 0x18u;
    static constexpr ::std::size_t kField_m_EffectDataItemList = 0x20u;
    static constexpr ::std::size_t kField_m_HanuShootingLastRank = 0x28u;
    static constexpr ::std::size_t kField_m_LittleGameScoreLevelNum = 0x2Cu;
    static constexpr ::std::size_t kField_m_IsInMovieGame_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsInHanuShooting_k_u_BackingField = 0x31u;
    static constexpr ::std::size_t kField_m_ScoreLevel_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE26EA0u;
    static constexpr ::std::uintptr_t kRva_m_OnEnter = 0xDE28610u;
    static constexpr int kSlot_m_OnEnter = 8;
    static constexpr ::std::uintptr_t kRva_GetBattleBuffEffectDataItems = 0xDE29120u;
    static constexpr ::std::uintptr_t kRva_GetSuccessEffectResult = 0xDE29160u;
    static constexpr ::std::uintptr_t kRva_FinishRound = 0xDE291F0u;
    static constexpr int kSlot_FinishRound = 11;
    static constexpr ::std::uintptr_t kRva_m_IsValidGameBuffType = 0xDE29E90u;
    static constexpr ::std::uintptr_t kRva_m_RecordEffectDataItems = 0xDE28C20u;
    static constexpr ::std::uintptr_t kRva_m_SetMovieGameTargetScore = 0xDE29520u;
    static constexpr ::std::uintptr_t kRva_m_TriggerMovieGame = 0xDE29950u;
    static constexpr ::std::uintptr_t kRva_m_GetMovieStageID = 0xDE29EE0u;
    static constexpr ::std::uintptr_t kRva_m_OnUIMovieRacingGameResult = 0xDE2A250u;
    static constexpr ::std::uintptr_t kRva_m_OnFinishMovieGame = 0xDE2A5C0u;
    static constexpr ::std::uintptr_t kRva_m_TriggerHanuShooting = 0xDE29BD0u;
    static constexpr ::std::uintptr_t kRva_m_GetHanuShootingLevelID = 0xDE2A780u;
    static constexpr ::std::uintptr_t kRva_m_GetHanuShootingTriggerStr = 0xDE2AB00u;
    static constexpr ::std::uintptr_t kRva_m_AddHanuShootingNotify = 0xDE2AB90u;
    static constexpr ::std::uintptr_t kRva_m_RemoveHanuShootingNotify = 0xDE2ACA0u;
    static constexpr ::std::uintptr_t kRva_m_OnUIWolfBroShootingSuccess = 0xDE2ADB0u;
    static constexpr ::std::uintptr_t kRva_m_GetHanuShootingScoreLevel = 0xDE2AEA0u;
    static constexpr ::std::uintptr_t kRva_m_OnUIWolfBroShootingExitGame = 0xDE2B0D0u;
    static constexpr ::std::uintptr_t kRva_m_OnFinishHanuShooting = 0xDE2AF10u;
    static constexpr ::std::uintptr_t kRva_get_IsInMovieGame = 0xDE2B130u;
    static constexpr ::std::uintptr_t kRva_set_IsInMovieGame = 0xDE2B140u;
    static constexpr ::std::uintptr_t kRva_get_IsInHanuShooting = 0xDE2B150u;
    static constexpr ::std::uintptr_t kRva_set_IsInHanuShooting = 0xDE2B160u;
    static constexpr ::std::uintptr_t kRva_get_ScoreLevel = 0xDE2B170u;
    static constexpr ::std::uintptr_t kRva_set_ScoreLevel = 0xDE2B180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkLittleGameState_TypeDefinitionIndex = 64062u;
#pragma pack(push, 1)
class ClockParkLittleGameState : public ::RPG::Client::BaseClockParkGameState {
public:
    ::Il2CppList<::System::UInt32>* m_TargetScoreList; // 0x18
    ::Il2CppList<::RPG::Client::ClockParkEffectDataItem*>* m_EffectDataItemList; // 0x20
    ::System::Int32 m_HanuShootingLastRank; // 0x28
    ::System::UInt32 m_LittleGameScoreLevelNum; // 0x2C
    ::System::Boolean m_IsInMovieGame_k_u_BackingField; // 0x30
    ::System::Boolean m_IsInHanuShooting_k_u_BackingField; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::UInt32 m_ScoreLevel_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE26EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEnter = ::System::Void (*)(void*, ::RPG::Client::ClockParkGameStateEnum, const ::MethodInfo*);
    struct Hook_m_OnEnter { static constexpr ::std::uintptr_t rva = 0xDE28610u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_OnEnter"; using Fn = Fn_m_OnEnter; };
    ::System::Void m_OnEnter(::RPG::Client::ClockParkGameStateEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_ONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkGameStateEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_ONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnEnter(::RPG::Client::ClockParkGameStateEnum a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetBattleBuffEffectDataItems = ::Il2CppList<::RPG::Client::ClockParkEffectDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBattleBuffEffectDataItems { static constexpr ::std::uintptr_t rva = 0xDE29120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleBuffEffectDataItems"; using Fn = Fn_GetBattleBuffEffectDataItems; };
    ::Il2CppList<::RPG::Client::ClockParkEffectDataItem*>* GetBattleBuffEffectDataItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_GETBATTLEBUFFEFFECTDATAITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ClockParkEffectDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_GETBATTLEBUFFEFFECTDATAITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSuccessEffectResult = ::RPG::Client::ClockParkEffectResult* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSuccessEffectResult { static constexpr ::std::uintptr_t rva = 0xDE29160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSuccessEffectResult"; using Fn = Fn_GetSuccessEffectResult; };
    ::RPG::Client::ClockParkEffectResult* GetSuccessEffectResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_GETSUCCESSEFFECTRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClockParkEffectResult* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_GETSUCCESSEFFECTRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FinishRound = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FinishRound { static constexpr ::std::uintptr_t rva = 0xDE291F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "FinishRound"; using Fn = Fn_FinishRound; };
    ::System::Boolean FinishRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_FINISHROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_FINISHROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FinishRound() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_IsValidGameBuffType = ::System::Boolean (*)(void*, ::RPG::GameCore::ClockParkEffectType, const ::MethodInfo*);
    struct Hook_m_IsValidGameBuffType { static constexpr ::std::uintptr_t rva = 0xDE29E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsValidGameBuffType"; using Fn = Fn_m_IsValidGameBuffType; };
    ::System::Boolean m_IsValidGameBuffType(::RPG::GameCore::ClockParkEffectType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_ISVALIDGAMEBUFFTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ClockParkEffectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_ISVALIDGAMEBUFFTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RecordEffectDataItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RecordEffectDataItems { static constexpr ::std::uintptr_t rva = 0xDE28C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordEffectDataItems"; using Fn = Fn_m_RecordEffectDataItems; };
    ::System::Void m_RecordEffectDataItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_RECORDEFFECTDATAITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_RECORDEFFECTDATAITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetMovieGameTargetScore = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetMovieGameTargetScore { static constexpr ::std::uintptr_t rva = 0xDE29520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetMovieGameTargetScore"; using Fn = Fn_m_SetMovieGameTargetScore; };
    ::System::Void m_SetMovieGameTargetScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_SETMOVIEGAMETARGETSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_SETMOVIEGAMETARGETSCORE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TriggerMovieGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TriggerMovieGame { static constexpr ::std::uintptr_t rva = 0xDE29950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerMovieGame"; using Fn = Fn_m_TriggerMovieGame; };
    ::System::Void m_TriggerMovieGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_TRIGGERMOVIEGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_TRIGGERMOVIEGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMovieStageID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMovieStageID { static constexpr ::std::uintptr_t rva = 0xDE29EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMovieStageID"; using Fn = Fn_m_GetMovieStageID; };
    ::System::Int32 m_GetMovieStageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_GETMOVIESTAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_GETMOVIESTAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnUIMovieRacingGameResult = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUIMovieRacingGameResult { static constexpr ::std::uintptr_t rva = 0xDE2A250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUIMovieRacingGameResult"; using Fn = Fn_m_OnUIMovieRacingGameResult; };
    ::System::Void m_OnUIMovieRacingGameResult(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_ONUIMOVIERACINGGAMERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_ONUIMOVIERACINGGAMERESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFinishMovieGame = ::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OnFinishMovieGame { static constexpr ::std::uintptr_t rva = 0xDE2A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinishMovieGame"; using Fn = Fn_m_OnFinishMovieGame; };
    ::System::Void m_OnFinishMovieGame(::System::Boolean a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_ONFINISHMOVIEGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_ONFINISHMOVIEGAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TriggerHanuShooting = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TriggerHanuShooting { static constexpr ::std::uintptr_t rva = 0xDE29BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerHanuShooting"; using Fn = Fn_m_TriggerHanuShooting; };
    ::System::Void m_TriggerHanuShooting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_TRIGGERHANUSHOOTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_TRIGGERHANUSHOOTING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetHanuShootingLevelID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetHanuShootingLevelID { static constexpr ::std::uintptr_t rva = 0xDE2A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetHanuShootingLevelID"; using Fn = Fn_m_GetHanuShootingLevelID; };
    ::Il2CppObject* m_GetHanuShootingLevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_GETHANUSHOOTINGLEVELID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_GETHANUSHOOTINGLEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetHanuShootingTriggerStr = ::System::String* (*)(void*, ::RPG::GameCore::GunPlayModeType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetHanuShootingTriggerStr { static constexpr ::std::uintptr_t rva = 0xDE2AB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetHanuShootingTriggerStr"; using Fn = Fn_m_GetHanuShootingTriggerStr; };
    ::System::String* m_GetHanuShootingTriggerStr(::RPG::GameCore::GunPlayModeType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_GETHANUSHOOTINGTRIGGERSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::GunPlayModeType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_GETHANUSHOOTINGTRIGGERSTR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddHanuShootingNotify = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddHanuShootingNotify { static constexpr ::std::uintptr_t rva = 0xDE2AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddHanuShootingNotify"; using Fn = Fn_m_AddHanuShootingNotify; };
    ::System::Void m_AddHanuShootingNotify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_ADDHANUSHOOTINGNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_ADDHANUSHOOTINGNOTIFY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveHanuShootingNotify = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveHanuShootingNotify { static constexpr ::std::uintptr_t rva = 0xDE2ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveHanuShootingNotify"; using Fn = Fn_m_RemoveHanuShootingNotify; };
    ::System::Void m_RemoveHanuShootingNotify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_REMOVEHANUSHOOTINGNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_REMOVEHANUSHOOTINGNOTIFY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnUIWolfBroShootingSuccess = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUIWolfBroShootingSuccess { static constexpr ::std::uintptr_t rva = 0xDE2ADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUIWolfBroShootingSuccess"; using Fn = Fn_m_OnUIWolfBroShootingSuccess; };
    ::System::Void m_OnUIWolfBroShootingSuccess(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_ONUIWOLFBROSHOOTINGSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_ONUIWOLFBROSHOOTINGSUCCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetHanuShootingScoreLevel = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetHanuShootingScoreLevel { static constexpr ::std::uintptr_t rva = 0xDE2AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetHanuShootingScoreLevel"; using Fn = Fn_m_GetHanuShootingScoreLevel; };
    ::System::UInt32 m_GetHanuShootingScoreLevel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_GETHANUSHOOTINGSCORELEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_GETHANUSHOOTINGSCORELEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUIWolfBroShootingExitGame = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUIWolfBroShootingExitGame { static constexpr ::std::uintptr_t rva = 0xDE2B0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUIWolfBroShootingExitGame"; using Fn = Fn_m_OnUIWolfBroShootingExitGame; };
    ::System::Void m_OnUIWolfBroShootingExitGame(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_ONUIWOLFBROSHOOTINGEXITGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_ONUIWOLFBROSHOOTINGEXITGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFinishHanuShooting = ::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OnFinishHanuShooting { static constexpr ::std::uintptr_t rva = 0xDE2AF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinishHanuShooting"; using Fn = Fn_m_OnFinishHanuShooting; };
    ::System::Void m_OnFinishHanuShooting(::System::Boolean a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_ONFINISHHANUSHOOTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_ONFINISHHANUSHOOTING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsInMovieGame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInMovieGame { static constexpr ::std::uintptr_t rva = 0xDE2B130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInMovieGame"; using Fn = Fn_get_IsInMovieGame; };
    ::System::Boolean get_IsInMovieGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_GET_ISINMOVIEGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_GET_ISINMOVIEGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInMovieGame = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInMovieGame { static constexpr ::std::uintptr_t rva = 0xDE2B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInMovieGame"; using Fn = Fn_set_IsInMovieGame; };
    ::System::Void set_IsInMovieGame(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_SET_ISINMOVIEGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_SET_ISINMOVIEGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInHanuShooting = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInHanuShooting { static constexpr ::std::uintptr_t rva = 0xDE2B150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInHanuShooting"; using Fn = Fn_get_IsInHanuShooting; };
    ::System::Boolean get_IsInHanuShooting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_GET_ISINHANUSHOOTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_GET_ISINHANUSHOOTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInHanuShooting = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInHanuShooting { static constexpr ::std::uintptr_t rva = 0xDE2B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInHanuShooting"; using Fn = Fn_set_IsInHanuShooting; };
    ::System::Void set_IsInHanuShooting(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_SET_ISINHANUSHOOTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_SET_ISINHANUSHOOTING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScoreLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScoreLevel { static constexpr ::std::uintptr_t rva = 0xDE2B170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScoreLevel"; using Fn = Fn_get_ScoreLevel; };
    ::System::UInt32 get_ScoreLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_GET_SCORELEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_GET_SCORELEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScoreLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ScoreLevel { static constexpr ::std::uintptr_t rva = 0xDE2B180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScoreLevel"; using Fn = Fn_set_ScoreLevel; };
    ::System::Void set_ScoreLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_SET_SCORELEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKLITTLEGAMESTATE_SET_SCORELEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkLittleGameState) == 0x38, "ClockParkLittleGameState size mismatch");
static_assert(offsetof(ClockParkLittleGameState, m_TargetScoreList) == 0x18, "ClockParkLittleGameState.m_TargetScoreList offset mismatch");
static_assert(offsetof(ClockParkLittleGameState, m_EffectDataItemList) == 0x20, "ClockParkLittleGameState.m_EffectDataItemList offset mismatch");
static_assert(offsetof(ClockParkLittleGameState, m_HanuShootingLastRank) == 0x28, "ClockParkLittleGameState.m_HanuShootingLastRank offset mismatch");
static_assert(offsetof(ClockParkLittleGameState, m_LittleGameScoreLevelNum) == 0x2C, "ClockParkLittleGameState.m_LittleGameScoreLevelNum offset mismatch");
static_assert(offsetof(ClockParkLittleGameState, m_IsInMovieGame_k_u_BackingField) == 0x30, "ClockParkLittleGameState.m_IsInMovieGame_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkLittleGameState, m_IsInHanuShooting_k_u_BackingField) == 0x31, "ClockParkLittleGameState.m_IsInHanuShooting_k_u_BackingField offset mismatch");
static_assert(offsetof(ClockParkLittleGameState, m_ScoreLevel_k_u_BackingField) == 0x34, "ClockParkLittleGameState.m_ScoreLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
