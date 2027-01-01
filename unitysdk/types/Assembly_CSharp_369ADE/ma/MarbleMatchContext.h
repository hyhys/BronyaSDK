#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xD7178A0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xD7178E0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_CREATEPVEMATCH_OFFSET UNITYSDK_OFFSET(0xD717930)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_LOADLEVELCONFIG_OFFSET UNITYSDK_OFFSET(0xD717A80)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SETSELFPLAYER_OFFSET UNITYSDK_OFFSET(0xD717C80)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SETOPPONENTPLAYER_OFFSET UNITYSDK_OFFSET(0xD717CD0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GETMARBLEBALL_OFFSET UNITYSDK_OFFSET(0xD717D20)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GETBATTLESCOREPARAMS_OFFSET UNITYSDK_OFFSET(0xD717F40)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GETSELFTEAMSELECTION_OFFSET UNITYSDK_OFFSET(0xD718000)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GETTEAMLIMITATION_OFFSET UNITYSDK_OFFSET(0xD7183B0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SETSUBTITLE_OFFSET UNITYSDK_OFFSET(0xD7183F0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SAVEMARBLEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD718450)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_ONLOADLEVELCONFIG_OFFSET UNITYSDK_OFFSET(0xD7184A0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_CREATEBALL_OFFSET UNITYSDK_OFFSET(0xD718580)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GET_TOTALSCORE_OFFSET UNITYSDK_OFFSET(0xD718690)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SET_TOTALSCORE_OFFSET UNITYSDK_OFFSET(0xD7186A0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GET_LEVELDESC_OFFSET UNITYSDK_OFFSET(0xD7186B0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SET_LEVELDESC_OFFSET UNITYSDK_OFFSET(0xD7186C0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GET_TUTORIALGROUPID_OFFSET UNITYSDK_OFFSET(0xD7186D0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SET_TUTORIALGROUPID_OFFSET UNITYSDK_OFFSET(0xD7186E0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GET_JSONCONFIGPATH_OFFSET UNITYSDK_OFFSET(0xD7186F0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SET_JSONCONFIGPATH_OFFSET UNITYSDK_OFFSET(0xD718700)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GET_SELFPLAYER_OFFSET UNITYSDK_OFFSET(0xD718710)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SET_SELFPLAYER_OFFSET UNITYSDK_OFFSET(0xD718720)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GET_OPPONENTPLAYER_OFFSET UNITYSDK_OFFSET(0xD718730)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SET_OPPONENTPLAYER_OFFSET UNITYSDK_OFFSET(0xD718740)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GET_ISPVP_OFFSET UNITYSDK_OFFSET(0xD718750)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SET_ISPVP_OFFSET UNITYSDK_OFFSET(0xD718760)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GET_SUBTITLE_OFFSET UNITYSDK_OFFSET(0xD718770)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SET_SUBTITLE_OFFSET UNITYSDK_OFFSET(0xD718780)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GET_CACHEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD718790)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SET_CACHEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD7187A0)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarbleMatchContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79539u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BallInfos = 0x10u;
    static constexpr ::std::size_t kField_m_OpponentPlayer_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SelfPlayer_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_JsonConfigPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ScoreParams = 0x30u;
    static constexpr ::std::size_t kField_m_CacheInstance_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_LevelDesc_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_SubTitle_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_IsPVP_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_TotalScore_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_TutorialGroupID_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_LevelID = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7178A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xD7178E0u;
    static constexpr ::std::uintptr_t kRva_CreatePVEMatch = 0xD717930u;
    static constexpr ::std::uintptr_t kRva_LoadLevelConfig = 0xD717A80u;
    static constexpr ::std::uintptr_t kRva_SetSelfPlayer = 0xD717C80u;
    static constexpr ::std::uintptr_t kRva_SetOpponentPlayer = 0xD717CD0u;
    static constexpr ::std::uintptr_t kRva_GetMarbleBall = 0xD717D20u;
    static constexpr ::std::uintptr_t kRva_GetBattleScoreParams = 0xD717F40u;
    static constexpr ::std::uintptr_t kRva_GetSelfTeamSelection = 0xD718000u;
    static constexpr ::std::uintptr_t kRva_GetTeamLimitation = 0xD7183B0u;
    static constexpr int kSlot_GetTeamLimitation = 5;
    static constexpr ::std::uintptr_t kRva_SetSubTitle = 0xD7183F0u;
    static constexpr ::std::uintptr_t kRva_SaveMarbleInstance = 0xD718450u;
    static constexpr ::std::uintptr_t kRva_OnLoadLevelConfig = 0xD7184A0u;
    static constexpr int kSlot_OnLoadLevelConfig = 6;
    static constexpr ::std::uintptr_t kRva_CreateBall = 0xD718580u;
    static constexpr int kSlot_CreateBall = 7;
    static constexpr ::std::uintptr_t kRva_get_TotalScore = 0xD718690u;
    static constexpr ::std::uintptr_t kRva_set_TotalScore = 0xD7186A0u;
    static constexpr ::std::uintptr_t kRva_get_LevelDesc = 0xD7186B0u;
    static constexpr ::std::uintptr_t kRva_set_LevelDesc = 0xD7186C0u;
    static constexpr ::std::uintptr_t kRva_get_TutorialGroupID = 0xD7186D0u;
    static constexpr ::std::uintptr_t kRva_set_TutorialGroupID = 0xD7186E0u;
    static constexpr ::std::uintptr_t kRva_get_JsonConfigPath = 0xD7186F0u;
    static constexpr ::std::uintptr_t kRva_set_JsonConfigPath = 0xD718700u;
    static constexpr ::std::uintptr_t kRva_get_SelfPlayer = 0xD718710u;
    static constexpr ::std::uintptr_t kRva_set_SelfPlayer = 0xD718720u;
    static constexpr ::std::uintptr_t kRva_get_OpponentPlayer = 0xD718730u;
    static constexpr ::std::uintptr_t kRva_set_OpponentPlayer = 0xD718740u;
    static constexpr ::std::uintptr_t kRva_get_IsPVP = 0xD718750u;
    static constexpr ::std::uintptr_t kRva_set_IsPVP = 0xD718760u;
    static constexpr ::std::uintptr_t kRva_get_SubTitle = 0xD718770u;
    static constexpr ::std::uintptr_t kRva_set_SubTitle = 0xD718780u;
    static constexpr ::std::uintptr_t kRva_get_CacheInstance = 0xD718790u;
    static constexpr ::std::uintptr_t kRva_set_CacheInstance = 0xD7187A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleMatchContext_TypeDefinitionIndex = 79539u;
#pragma pack(push, 1)
class MarbleMatchContext : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MarbleBall*>* m_BallInfos; // 0x10
    ::RPG::Client::ActivityMarble::IMarblePlayer* m_OpponentPlayer_k_u_BackingField; // 0x18
    ::RPG::Client::ActivityMarble::IMarblePlayer* m_SelfPlayer_k_u_BackingField; // 0x20
    ::System::String* m_JsonConfigPath_k_u_BackingField; // 0x28
    ::RPG::Client::ActivityMarble::MarbleBattleScoreDisplayParams* m_ScoreParams; // 0x30
    ::GIPCDLCCMKA* m_CacheInstance_k_u_BackingField; // 0x38
    ::RPG::Client::TextID m_LevelDesc_k_u_BackingField; // 0x40
    ::RPG::Client::TextID m_SubTitle_k_u_BackingField; // 0x50
    ::System::Boolean m_IsPVP_k_u_BackingField; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::UInt32 m_TotalScore_k_u_BackingField; // 0x64
    ::System::UInt32 m_TutorialGroupID_k_u_BackingField; // 0x68
    ::System::UInt32 m_LevelID; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7178A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xD7178E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreatePVEMatch = ::RPG::Client::ActivityMarble::MarblePVEMatchContext* (*)(::RPG::GameCore::MarbleMatchInfoConfigRow*, ::RPG::Client::ActivityMarble::MarblePvePlayer*, const ::MethodInfo*);
    struct Hook_CreatePVEMatch { static constexpr ::std::uintptr_t rva = 0xD717930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePVEMatch"; using Fn = Fn_CreatePVEMatch; };
    static ::RPG::Client::ActivityMarble::MarblePVEMatchContext* CreatePVEMatch(::RPG::GameCore::MarbleMatchInfoConfigRow* a1, ::RPG::Client::ActivityMarble::MarblePvePlayer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_CREATEPVEMATCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarblePVEMatchContext* (*)(::RPG::GameCore::MarbleMatchInfoConfigRow*, ::RPG::Client::ActivityMarble::MarblePvePlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_CREATEPVEMATCH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadLevelConfig = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LoadLevelConfig { static constexpr ::std::uintptr_t rva = 0xD717A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadLevelConfig"; using Fn = Fn_LoadLevelConfig; };
    ::System::Void LoadLevelConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_LOADLEVELCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_LOADLEVELCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSelfPlayer = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::IMarblePlayer*, const ::MethodInfo*);
    struct Hook_SetSelfPlayer { static constexpr ::std::uintptr_t rva = 0xD717C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelfPlayer"; using Fn = Fn_SetSelfPlayer; };
    ::System::Void SetSelfPlayer(::RPG::Client::ActivityMarble::IMarblePlayer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SETSELFPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::IMarblePlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SETSELFPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOpponentPlayer = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::IMarblePlayer*, const ::MethodInfo*);
    struct Hook_SetOpponentPlayer { static constexpr ::std::uintptr_t rva = 0xD717CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOpponentPlayer"; using Fn = Fn_SetOpponentPlayer; };
    ::System::Void SetOpponentPlayer(::RPG::Client::ActivityMarble::IMarblePlayer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SETOPPONENTPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::IMarblePlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SETOPPONENTPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMarbleBall = ::RPG::Client::MarbleBall* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMarbleBall { static constexpr ::std::uintptr_t rva = 0xD717D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMarbleBall"; using Fn = Fn_GetMarbleBall; };
    ::RPG::Client::MarbleBall* GetMarbleBall(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GETMARBLEBALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MarbleBall* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GETMARBLEBALL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBattleScoreParams = ::RPG::Client::ActivityMarble::MarbleBattleScoreDisplayParams* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBattleScoreParams { static constexpr ::std::uintptr_t rva = 0xD717F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleScoreParams"; using Fn = Fn_GetBattleScoreParams; };
    ::RPG::Client::ActivityMarble::MarbleBattleScoreDisplayParams* GetBattleScoreParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GETBATTLESCOREPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarbleBattleScoreDisplayParams* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GETBATTLESCOREPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSelfTeamSelection = ::RPG::Client::ActivityMarble::MarbleTeamSelection* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSelfTeamSelection { static constexpr ::std::uintptr_t rva = 0xD718000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelfTeamSelection"; using Fn = Fn_GetSelfTeamSelection; };
    ::RPG::Client::ActivityMarble::MarbleTeamSelection* GetSelfTeamSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GETSELFTEAMSELECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarbleTeamSelection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GETSELFTEAMSELECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTeamLimitation = ::RPG::Client::ActivityMarble::MarbleSealTeamLimitation* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTeamLimitation { static constexpr ::std::uintptr_t rva = 0xD7183B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetTeamLimitation"; using Fn = Fn_GetTeamLimitation; };
    ::RPG::Client::ActivityMarble::MarbleSealTeamLimitation* GetTeamLimitation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GETTEAMLIMITATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarbleSealTeamLimitation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GETTEAMLIMITATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityMarble::MarbleSealTeamLimitation* CallVirtual_GetTeamLimitation() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityMarble::MarbleSealTeamLimitation*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SetSubTitle = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_SetSubTitle { static constexpr ::std::uintptr_t rva = 0xD7183F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSubTitle"; using Fn = Fn_SetSubTitle; };
    ::System::Void SetSubTitle(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SETSUBTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SETSUBTITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SaveMarbleInstance = ::System::Void (*)(void*, ::GIPCDLCCMKA*, const ::MethodInfo*);
    struct Hook_SaveMarbleInstance { static constexpr ::std::uintptr_t rva = 0xD718450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveMarbleInstance"; using Fn = Fn_SaveMarbleInstance; };
    ::System::Void SaveMarbleInstance(::GIPCDLCCMKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SAVEMARBLEINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIPCDLCCMKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SAVEMARBLEINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnLoadLevelConfig = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnLoadLevelConfig { static constexpr ::std::uintptr_t rva = 0xD7184A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnLoadLevelConfig"; using Fn = Fn_OnLoadLevelConfig; };
    ::System::Void OnLoadLevelConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_ONLOADLEVELCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_ONLOADLEVELCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLoadLevelConfig(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CreateBall = ::RPG::Client::MarbleBall* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateBall { static constexpr ::std::uintptr_t rva = 0xD718580u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CreateBall"; using Fn = Fn_CreateBall; };
    ::RPG::Client::MarbleBall* CreateBall(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_CREATEBALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MarbleBall* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_CREATEBALL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::MarbleBall* CallVirtual_CreateBall(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::MarbleBall*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_TotalScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalScore { static constexpr ::std::uintptr_t rva = 0xD718690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalScore"; using Fn = Fn_get_TotalScore; };
    ::System::UInt32 get_TotalScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GET_TOTALSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GET_TOTALSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalScore { static constexpr ::std::uintptr_t rva = 0xD7186A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalScore"; using Fn = Fn_set_TotalScore; };
    ::System::Void set_TotalScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SET_TOTALSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SET_TOTALSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelDesc { static constexpr ::std::uintptr_t rva = 0xD7186B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelDesc"; using Fn = Fn_get_LevelDesc; };
    ::RPG::Client::TextID get_LevelDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GET_LEVELDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GET_LEVELDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_LevelDesc { static constexpr ::std::uintptr_t rva = 0xD7186C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelDesc"; using Fn = Fn_set_LevelDesc; };
    ::System::Void set_LevelDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SET_LEVELDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SET_LEVELDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TutorialGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TutorialGroupID { static constexpr ::std::uintptr_t rva = 0xD7186D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TutorialGroupID"; using Fn = Fn_get_TutorialGroupID; };
    ::System::UInt32 get_TutorialGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GET_TUTORIALGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GET_TUTORIALGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TutorialGroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TutorialGroupID { static constexpr ::std::uintptr_t rva = 0xD7186E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TutorialGroupID"; using Fn = Fn_set_TutorialGroupID; };
    ::System::Void set_TutorialGroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SET_TUTORIALGROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SET_TUTORIALGROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_JsonConfigPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_JsonConfigPath { static constexpr ::std::uintptr_t rva = 0xD7186F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JsonConfigPath"; using Fn = Fn_get_JsonConfigPath; };
    ::System::String* get_JsonConfigPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GET_JSONCONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GET_JSONCONFIGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_JsonConfigPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_JsonConfigPath { static constexpr ::std::uintptr_t rva = 0xD718700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_JsonConfigPath"; using Fn = Fn_set_JsonConfigPath; };
    ::System::Void set_JsonConfigPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SET_JSONCONFIGPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SET_JSONCONFIGPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelfPlayer = ::RPG::Client::ActivityMarble::IMarblePlayer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelfPlayer { static constexpr ::std::uintptr_t rva = 0xD718710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelfPlayer"; using Fn = Fn_get_SelfPlayer; };
    ::RPG::Client::ActivityMarble::IMarblePlayer* get_SelfPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GET_SELFPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::IMarblePlayer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GET_SELFPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelfPlayer = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::IMarblePlayer*, const ::MethodInfo*);
    struct Hook_set_SelfPlayer { static constexpr ::std::uintptr_t rva = 0xD718720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelfPlayer"; using Fn = Fn_set_SelfPlayer; };
    ::System::Void set_SelfPlayer(::RPG::Client::ActivityMarble::IMarblePlayer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SET_SELFPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::IMarblePlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SET_SELFPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OpponentPlayer = ::RPG::Client::ActivityMarble::IMarblePlayer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpponentPlayer { static constexpr ::std::uintptr_t rva = 0xD718730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpponentPlayer"; using Fn = Fn_get_OpponentPlayer; };
    ::RPG::Client::ActivityMarble::IMarblePlayer* get_OpponentPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GET_OPPONENTPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::IMarblePlayer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GET_OPPONENTPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OpponentPlayer = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::IMarblePlayer*, const ::MethodInfo*);
    struct Hook_set_OpponentPlayer { static constexpr ::std::uintptr_t rva = 0xD718740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OpponentPlayer"; using Fn = Fn_set_OpponentPlayer; };
    ::System::Void set_OpponentPlayer(::RPG::Client::ActivityMarble::IMarblePlayer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SET_OPPONENTPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::IMarblePlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SET_OPPONENTPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPVP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPVP { static constexpr ::std::uintptr_t rva = 0xD718750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPVP"; using Fn = Fn_get_IsPVP; };
    ::System::Boolean get_IsPVP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GET_ISPVP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GET_ISPVP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPVP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPVP { static constexpr ::std::uintptr_t rva = 0xD718760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPVP"; using Fn = Fn_set_IsPVP; };
    ::System::Void set_IsPVP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SET_ISPVP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SET_ISPVP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubTitle { static constexpr ::std::uintptr_t rva = 0xD718770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubTitle"; using Fn = Fn_get_SubTitle; };
    ::RPG::Client::TextID get_SubTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GET_SUBTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GET_SUBTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubTitle = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_SubTitle { static constexpr ::std::uintptr_t rva = 0xD718780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubTitle"; using Fn = Fn_set_SubTitle; };
    ::System::Void set_SubTitle(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SET_SUBTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SET_SUBTITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CacheInstance = ::GIPCDLCCMKA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CacheInstance { static constexpr ::std::uintptr_t rva = 0xD718790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CacheInstance"; using Fn = Fn_get_CacheInstance; };
    ::GIPCDLCCMKA* get_CacheInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GET_CACHEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GIPCDLCCMKA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_GET_CACHEINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CacheInstance = ::System::Void (*)(void*, ::GIPCDLCCMKA*, const ::MethodInfo*);
    struct Hook_set_CacheInstance { static constexpr ::std::uintptr_t rva = 0xD7187A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CacheInstance"; using Fn = Fn_set_CacheInstance; };
    ::System::Void set_CacheInstance(::GIPCDLCCMKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SET_CACHEINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIPCDLCCMKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEMATCHCONTEXT_SET_CACHEINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleMatchContext) == 0x70, "MarbleMatchContext size mismatch");
static_assert(offsetof(MarbleMatchContext, m_BallInfos) == 0x10, "MarbleMatchContext.m_BallInfos offset mismatch");
static_assert(offsetof(MarbleMatchContext, m_OpponentPlayer_k_u_BackingField) == 0x18, "MarbleMatchContext.m_OpponentPlayer_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleMatchContext, m_SelfPlayer_k_u_BackingField) == 0x20, "MarbleMatchContext.m_SelfPlayer_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleMatchContext, m_JsonConfigPath_k_u_BackingField) == 0x28, "MarbleMatchContext.m_JsonConfigPath_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleMatchContext, m_ScoreParams) == 0x30, "MarbleMatchContext.m_ScoreParams offset mismatch");
static_assert(offsetof(MarbleMatchContext, m_CacheInstance_k_u_BackingField) == 0x38, "MarbleMatchContext.m_CacheInstance_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleMatchContext, m_LevelDesc_k_u_BackingField) == 0x40, "MarbleMatchContext.m_LevelDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleMatchContext, m_SubTitle_k_u_BackingField) == 0x50, "MarbleMatchContext.m_SubTitle_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleMatchContext, m_IsPVP_k_u_BackingField) == 0x60, "MarbleMatchContext.m_IsPVP_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleMatchContext, m_TotalScore_k_u_BackingField) == 0x64, "MarbleMatchContext.m_TotalScore_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleMatchContext, m_TutorialGroupID_k_u_BackingField) == 0x68, "MarbleMatchContext.m_TutorialGroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleMatchContext, m_LevelID) == 0x6C, "MarbleMatchContext.m_LevelID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
