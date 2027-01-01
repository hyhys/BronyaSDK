#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/do/DOHPJBMHKKM.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MOVIERACINGMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xECD95C0)
#define RPG_CLIENT_MOVIERACINGMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xECD6570)
#define RPG_CLIENT_MOVIERACINGMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xECD65E0)
#define RPG_CLIENT_MOVIERACINGMODULE_REGISTERGAMECONTROLLER_OFFSET UNITYSDK_OFFSET(0xECD2110)
#define RPG_CLIENT_MOVIERACINGMODULE_ACTIVITYSETGAMESTARTBUFFLIST_OFFSET UNITYSDK_OFFSET(0xECD6680)
#define RPG_CLIENT_MOVIERACINGMODULE_GETGAMESTARTEFFECTVALUE_OFFSET UNITYSDK_OFFSET(0xECD61A0)
#define RPG_CLIENT_MOVIERACINGMODULE_UNREGISTERGAMECONTROLLER_OFFSET UNITYSDK_OFFSET(0xECD3F30)
#define RPG_CLIENT_MOVIERACINGMODULE_GETGAMEMODE_OFFSET UNITYSDK_OFFSET(0xECD6C00)
#define RPG_CLIENT_MOVIERACINGMODULE_GETPLAYERSPANCHORPOSITION_OFFSET UNITYSDK_OFFSET(0xECD6C60)
#define RPG_CLIENT_MOVIERACINGMODULE_GETSTATISTICS_OFFSET UNITYSDK_OFFSET(0xECD6CF0)
#define RPG_CLIENT_MOVIERACINGMODULE_GETGAMEMODECOMPONENT_OFFSET UNITYSDK_OFFSET(0xECD6D50)
#define RPG_CLIENT_MOVIERACINGMODULE_GETLEVELCONFIG_OFFSET UNITYSDK_OFFSET(0xECD6DB0)
#define RPG_CLIENT_MOVIERACINGMODULE_GETLEVELBOSSCONFIG_OFFSET UNITYSDK_OFFSET(0xECD6E10)
#define RPG_CLIENT_MOVIERACINGMODULE_GETOPERATIONCONFIG_OFFSET UNITYSDK_OFFSET(0xECD6E70)
#define RPG_CLIENT_MOVIERACINGMODULE_GETMOVIERACINGBESTSCORE_OFFSET UNITYSDK_OFFSET(0xECD6F00)
#define RPG_CLIENT_MOVIERACINGMODULE_GETCONFIGTARGETBOSSPHASE_OFFSET UNITYSDK_OFFSET(0xECD7030)
#define RPG_CLIENT_MOVIERACINGMODULE_ISINBOSSPHASE_OFFSET UNITYSDK_OFFSET(0xECD70A0)
#define RPG_CLIENT_MOVIERACINGMODULE_GETBOSSHPRATE_OFFSET UNITYSDK_OFFSET(0xECD71B0)
#define RPG_CLIENT_MOVIERACINGMODULE_BUILDBOSSMODEREPORTDATA_OFFSET UNITYSDK_OFFSET(0xECD73C0)
#define RPG_CLIENT_MOVIERACINGMODULE_GETBOSSPHASE_OFFSET UNITYSDK_OFFSET(0xECD77D0)
#define RPG_CLIENT_MOVIERACINGMODULE_SENDMODULEINITREQUEST_OFFSET UNITYSDK_OFFSET(0xECD7890)
#define RPG_CLIENT_MOVIERACINGMODULE_TRIGGERPUZZLECUSTOMEVENT_OFFSET UNITYSDK_OFFSET(0xECD7AB0)
#define RPG_CLIENT_MOVIERACINGMODULE_REPORTMOVIERACINGPUZZLESTARTDATA_OFFSET UNITYSDK_OFFSET(0xECD7B10)
#define RPG_CLIENT_MOVIERACINGMODULE_REPORTMOVIERACINGPUZZLEFINISHDATA_OFFSET UNITYSDK_OFFSET(0xECD7EE0)
#define RPG_CLIENT_MOVIERACINGMODULE_INITMODULERELATEDMAINMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xECD8780)
#define RPG_CLIENT_MOVIERACINGMODULE_CHECKMOVIELEVELISLOCK_OFFSET UNITYSDK_OFFSET(0xECD8A10)
#define RPG_CLIENT_MOVIERACINGMODULE_CHECKMOVIELEVELISLOCKBYPRELEVEL_OFFSET UNITYSDK_OFFSET(0xECD8AB0)
#define RPG_CLIENT_MOVIERACINGMODULE_CHECKMOVIELEVELISLOCKBYSUBMISSION_OFFSET UNITYSDK_OFFSET(0xECD8BF0)
#define RPG_CLIENT_MOVIERACINGMODULE_CHECKMOVIEBOSSLEVELISLOCK_OFFSET UNITYSDK_OFFSET(0xECD8CF0)
#define RPG_CLIENT_MOVIERACINGMODULE_SET_ISCANRESTARTGAME_OFFSET UNITYSDK_OFFSET(0xECD8E70)
#define RPG_CLIENT_MOVIERACINGMODULE_GET_ISCANRESTARTGAME_OFFSET UNITYSDK_OFFSET(0xECD8EC0)
#define RPG_CLIENT_MOVIERACINGMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xECD8F00)
#define RPG_CLIENT_MOVIERACINGMODULE_ONCMDGETMOVIERACINGDATASCRSP_OFFSET UNITYSDK_OFFSET(0xECD9090)
#define RPG_CLIENT_MOVIERACINGMODULE_ONCMDUPDATEMOVIERACINGDATASCRSP_OFFSET UNITYSDK_OFFSET(0xECD9500)
#define RPG_CLIENT_MOVIERACINGMODULE_INITMODULERELATEDMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xECD78E0)
#define RPG_CLIENT_MOVIERACINGMODULE_GETLEVELSTATUS_OFFSET UNITYSDK_OFFSET(0xECD7DA0)

namespace RPG::Client {
namespace offsets {
struct MovieRacingModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69428u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MovieRacingBestScoreDict = 0x10u;
    static constexpr ::std::size_t kField_m_GameController = 0x18u;
    static constexpr ::std::size_t kField_m_ActivityStartBuffList = 0x20u;
    static constexpr ::std::size_t kField_m_IsCanRestartGame = 0x28u;
    static constexpr ::std::size_t kField_m_StartReportSerialNumber = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECD95C0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xECD6570u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xECD65E0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_RegisterGameController = 0xECD2110u;
    static constexpr ::std::uintptr_t kRva_ActivitySetGameStartBuffList = 0xECD6680u;
    static constexpr ::std::uintptr_t kRva_GetGameStartEffectValue = 0xECD61A0u;
    static constexpr ::std::uintptr_t kRva_UnregisterGameController = 0xECD3F30u;
    static constexpr ::std::uintptr_t kRva_GetGameMode = 0xECD6C00u;
    static constexpr ::std::uintptr_t kRva_GetPlayerSpAnchorPosition = 0xECD6C60u;
    static constexpr ::std::uintptr_t kRva_GetStatistics = 0xECD6CF0u;
    static constexpr ::std::uintptr_t kRva_GetGameModeComponent = 0xECD6D50u;
    static constexpr ::std::uintptr_t kRva_GetLevelConfig = 0xECD6DB0u;
    static constexpr ::std::uintptr_t kRva_GetLevelBossConfig = 0xECD6E10u;
    static constexpr ::std::uintptr_t kRva_GetOperationConfig = 0xECD6E70u;
    static constexpr ::std::uintptr_t kRva_GetMovieRacingBestScore = 0xECD6F00u;
    static constexpr ::std::uintptr_t kRva_GetConfigTargetBossPhase = 0xECD7030u;
    static constexpr ::std::uintptr_t kRva_IsInBossPhase = 0xECD70A0u;
    static constexpr ::std::uintptr_t kRva_GetBossHpRate = 0xECD71B0u;
    static constexpr ::std::uintptr_t kRva_BuildBossModeReportData = 0xECD73C0u;
    static constexpr ::std::uintptr_t kRva_GetBossPhase = 0xECD77D0u;
    static constexpr ::std::uintptr_t kRva_SendModuleInitRequest = 0xECD7890u;
    static constexpr ::std::uintptr_t kRva_TriggerPuzzleCustomEvent = 0xECD7AB0u;
    static constexpr ::std::uintptr_t kRva_ReportMovieRacingPuzzleStartData = 0xECD7B10u;
    static constexpr ::std::uintptr_t kRva_ReportMovieRacingPuzzleFinishData = 0xECD7EE0u;
    static constexpr ::std::uintptr_t kRva_InitModuleRelatedMainMissionData = 0xECD8780u;
    static constexpr ::std::uintptr_t kRva_CheckMovieLevelIsLock = 0xECD8A10u;
    static constexpr ::std::uintptr_t kRva_CheckMovieLevelIsLockByPreLevel = 0xECD8AB0u;
    static constexpr ::std::uintptr_t kRva_CheckMovieLevelIsLockBySubMission = 0xECD8BF0u;
    static constexpr ::std::uintptr_t kRva_CheckMovieBossLevelIsLock = 0xECD8CF0u;
    static constexpr ::std::uintptr_t kRva_set_IsCanRestartGame = 0xECD8E70u;
    static constexpr ::std::uintptr_t kRva_get_IsCanRestartGame = 0xECD8EC0u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xECD8F00u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetMovieRacingDataScRsp = 0xECD9090u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdUpdateMovieRacingDataScRsp = 0xECD9500u;
    static constexpr ::std::uintptr_t kRva_m_InitModuleRelatedMissionData = 0xECD78E0u;
    static constexpr ::std::uintptr_t kRva_m_GetLevelStatus = 0xECD7DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MovieRacingModule_TypeDefinitionIndex = 69428u;
#pragma pack(push, 1)
class MovieRacingModule : public ::RPG::Client::BaseModule {
public:
    ::Il2CppObject* m_MovieRacingBestScoreDict; // 0x10
    ::RPG::Client::MovieGameController* m_GameController; // 0x18
    ::Il2CppList<::Il2CppObject*>* m_ActivityStartBuffList; // 0x20
    ::System::Boolean m_IsCanRestartGame; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::UInt32 m_StartReportSerialNumber; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECD95C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xECD6570u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xECD65E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_RegisterGameController = ::System::Void (*)(void*, ::RPG::Client::MovieGameController*, const ::MethodInfo*);
    struct Hook_RegisterGameController { static constexpr ::std::uintptr_t rva = 0xECD2110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterGameController"; using Fn = Fn_RegisterGameController; };
    ::System::Void RegisterGameController(::RPG::Client::MovieGameController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_REGISTERGAMECONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MovieGameController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_REGISTERGAMECONTROLLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ActivitySetGameStartBuffList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ActivitySetGameStartBuffList { static constexpr ::std::uintptr_t rva = 0xECD6680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActivitySetGameStartBuffList"; using Fn = Fn_ActivitySetGameStartBuffList; };
    ::System::Void ActivitySetGameStartBuffList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_ACTIVITYSETGAMESTARTBUFFLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_ACTIVITYSETGAMESTARTBUFFLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGameStartEffectValue = ::System::Int32 (*)(void*, ::RPG::GameCore::ClockParkEffectType, const ::MethodInfo*);
    struct Hook_GetGameStartEffectValue { static constexpr ::std::uintptr_t rva = 0xECD61A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameStartEffectValue"; using Fn = Fn_GetGameStartEffectValue; };
    ::System::Int32 GetGameStartEffectValue(::RPG::GameCore::ClockParkEffectType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_GETGAMESTARTEFFECTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::ClockParkEffectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_GETGAMESTARTEFFECTVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterGameController = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnregisterGameController { static constexpr ::std::uintptr_t rva = 0xECD3F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterGameController"; using Fn = Fn_UnregisterGameController; };
    ::System::Void UnregisterGameController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_UNREGISTERGAMECONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_UNREGISTERGAMECONTROLLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGameMode = ::RPG::Client::LittleGame::MovieGameMode (*)(void*, const ::MethodInfo*);
    struct Hook_GetGameMode { static constexpr ::std::uintptr_t rva = 0xECD6C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameMode"; using Fn = Fn_GetGameMode; };
    ::RPG::Client::LittleGame::MovieGameMode GetGameMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_GETGAMEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::MovieGameMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_GETGAMEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPlayerSpAnchorPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlayerSpAnchorPosition { static constexpr ::std::uintptr_t rva = 0xECD6C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerSpAnchorPosition"; using Fn = Fn_GetPlayerSpAnchorPosition; };
    ::UnityEngine::Vector3 GetPlayerSpAnchorPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_GETPLAYERSPANCHORPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_GETPLAYERSPANCHORPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStatistics = ::RPG::Client::LittleGame::MovieGameStatisticComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStatistics { static constexpr ::std::uintptr_t rva = 0xECD6CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatistics"; using Fn = Fn_GetStatistics; };
    ::RPG::Client::LittleGame::MovieGameStatisticComponent* GetStatistics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_GETSTATISTICS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::MovieGameStatisticComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_GETSTATISTICS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGameModeComponent = ::RPG::Client::LittleGame::MovieGameModeComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGameModeComponent { static constexpr ::std::uintptr_t rva = 0xECD6D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameModeComponent"; using Fn = Fn_GetGameModeComponent; };
    ::RPG::Client::LittleGame::MovieGameModeComponent* GetGameModeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_GETGAMEMODECOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::MovieGameModeComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_GETGAMEMODECOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLevelConfig = ::RPG::Client::LittleGame::MovieGameLevelConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLevelConfig { static constexpr ::std::uintptr_t rva = 0xECD6DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelConfig"; using Fn = Fn_GetLevelConfig; };
    ::RPG::Client::LittleGame::MovieGameLevelConfig* GetLevelConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_GETLEVELCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::MovieGameLevelConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_GETLEVELCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLevelBossConfig = ::RPG::Client::LittleGame::MovieBossConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLevelBossConfig { static constexpr ::std::uintptr_t rva = 0xECD6E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelBossConfig"; using Fn = Fn_GetLevelBossConfig; };
    ::RPG::Client::LittleGame::MovieBossConfig* GetLevelBossConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_GETLEVELBOSSCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::MovieBossConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_GETLEVELBOSSCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOperationConfig = ::RPG::Client::LittleGame::OperationConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOperationConfig { static constexpr ::std::uintptr_t rva = 0xECD6E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOperationConfig"; using Fn = Fn_GetOperationConfig; };
    ::RPG::Client::LittleGame::OperationConfig* GetOperationConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_GETOPERATIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::OperationConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_GETOPERATIONCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMovieRacingBestScore = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMovieRacingBestScore { static constexpr ::std::uintptr_t rva = 0xECD6F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMovieRacingBestScore"; using Fn = Fn_GetMovieRacingBestScore; };
    ::System::UInt32 GetMovieRacingBestScore(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_GETMOVIERACINGBESTSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_GETMOVIERACINGBESTSCORE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetConfigTargetBossPhase = ::RPG::Client::LittleGame::BossPhase (*)(void*, const ::MethodInfo*);
    struct Hook_GetConfigTargetBossPhase { static constexpr ::std::uintptr_t rva = 0xECD7030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConfigTargetBossPhase"; using Fn = Fn_GetConfigTargetBossPhase; };
    ::RPG::Client::LittleGame::BossPhase GetConfigTargetBossPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_GETCONFIGTARGETBOSSPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BossPhase (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_GETCONFIGTARGETBOSSPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInBossPhase = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInBossPhase { static constexpr ::std::uintptr_t rva = 0xECD70A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInBossPhase"; using Fn = Fn_IsInBossPhase; };
    ::System::Boolean IsInBossPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_ISINBOSSPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_ISINBOSSPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBossHpRate = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetBossHpRate { static constexpr ::std::uintptr_t rva = 0xECD71B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBossHpRate"; using Fn = Fn_GetBossHpRate; };
    ::System::Single GetBossHpRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_GETBOSSHPRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_GETBOSSHPRATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BuildBossModeReportData = ::DOHPJBMHKKM (*)(void*, const ::MethodInfo*);
    struct Hook_BuildBossModeReportData { static constexpr ::std::uintptr_t rva = 0xECD73C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildBossModeReportData"; using Fn = Fn_BuildBossModeReportData; };
    ::DOHPJBMHKKM BuildBossModeReportData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_BUILDBOSSMODEREPORTDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DOHPJBMHKKM (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_BUILDBOSSMODEREPORTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBossPhase = ::RPG::Client::LittleGame::BossPhase (*)(void*, const ::MethodInfo*);
    struct Hook_GetBossPhase { static constexpr ::std::uintptr_t rva = 0xECD77D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBossPhase"; using Fn = Fn_GetBossPhase; };
    ::RPG::Client::LittleGame::BossPhase GetBossPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_GETBOSSPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BossPhase (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_GETBOSSPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SendModuleInitRequest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendModuleInitRequest { static constexpr ::std::uintptr_t rva = 0xECD7890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendModuleInitRequest"; using Fn = Fn_SendModuleInitRequest; };
    ::System::Void SendModuleInitRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_SENDMODULEINITREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_SENDMODULEINITREQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerPuzzleCustomEvent = ::System::Void (*)(void*, ::RPG::GameCore::PuzzleCustomEvent, const ::MethodInfo*);
    struct Hook_TriggerPuzzleCustomEvent { static constexpr ::std::uintptr_t rva = 0xECD7AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerPuzzleCustomEvent"; using Fn = Fn_TriggerPuzzleCustomEvent; };
    ::System::Void TriggerPuzzleCustomEvent(::RPG::GameCore::PuzzleCustomEvent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_TRIGGERPUZZLECUSTOMEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PuzzleCustomEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_TRIGGERPUZZLECUSTOMEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReportMovieRacingPuzzleStartData = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ReportMovieRacingPuzzleStartData { static constexpr ::std::uintptr_t rva = 0xECD7B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportMovieRacingPuzzleStartData"; using Fn = Fn_ReportMovieRacingPuzzleStartData; };
    ::System::Void ReportMovieRacingPuzzleStartData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_REPORTMOVIERACINGPUZZLESTARTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_REPORTMOVIERACINGPUZZLESTARTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReportMovieRacingPuzzleFinishData = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ReportMovieRacingPuzzleFinishData { static constexpr ::std::uintptr_t rva = 0xECD7EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportMovieRacingPuzzleFinishData"; using Fn = Fn_ReportMovieRacingPuzzleFinishData; };
    ::System::Void ReportMovieRacingPuzzleFinishData(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_REPORTMOVIERACINGPUZZLEFINISHDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_REPORTMOVIERACINGPUZZLEFINISHDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InitModuleRelatedMainMissionData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitModuleRelatedMainMissionData { static constexpr ::std::uintptr_t rva = 0xECD8780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitModuleRelatedMainMissionData"; using Fn = Fn_InitModuleRelatedMainMissionData; };
    ::System::Void InitModuleRelatedMainMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_INITMODULERELATEDMAINMISSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_INITMODULERELATEDMAINMISSIONDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckMovieLevelIsLock = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckMovieLevelIsLock { static constexpr ::std::uintptr_t rva = 0xECD8A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckMovieLevelIsLock"; using Fn = Fn_CheckMovieLevelIsLock; };
    ::System::Boolean CheckMovieLevelIsLock(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_CHECKMOVIELEVELISLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_CHECKMOVIELEVELISLOCK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckMovieLevelIsLockByPreLevel = ::System::Boolean (*)(void*, ::RPG::GameCore::MazePuzzleMovieLevelRow*, const ::MethodInfo*);
    struct Hook_CheckMovieLevelIsLockByPreLevel { static constexpr ::std::uintptr_t rva = 0xECD8AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckMovieLevelIsLockByPreLevel"; using Fn = Fn_CheckMovieLevelIsLockByPreLevel; };
    ::System::Boolean CheckMovieLevelIsLockByPreLevel(::RPG::GameCore::MazePuzzleMovieLevelRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_CHECKMOVIELEVELISLOCKBYPRELEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MazePuzzleMovieLevelRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_CHECKMOVIELEVELISLOCKBYPRELEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckMovieLevelIsLockBySubMission = ::System::Boolean (*)(void*, ::RPG::GameCore::MazePuzzleMovieLevelRow*, const ::MethodInfo*);
    struct Hook_CheckMovieLevelIsLockBySubMission { static constexpr ::std::uintptr_t rva = 0xECD8BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckMovieLevelIsLockBySubMission"; using Fn = Fn_CheckMovieLevelIsLockBySubMission; };
    ::System::Boolean CheckMovieLevelIsLockBySubMission(::RPG::GameCore::MazePuzzleMovieLevelRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_CHECKMOVIELEVELISLOCKBYSUBMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MazePuzzleMovieLevelRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_CHECKMOVIELEVELISLOCKBYSUBMISSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckMovieBossLevelIsLock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckMovieBossLevelIsLock { static constexpr ::std::uintptr_t rva = 0xECD8CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckMovieBossLevelIsLock"; using Fn = Fn_CheckMovieBossLevelIsLock; };
    ::System::Boolean CheckMovieBossLevelIsLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_CHECKMOVIEBOSSLEVELISLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_CHECKMOVIEBOSSLEVELISLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCanRestartGame = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCanRestartGame { static constexpr ::std::uintptr_t rva = 0xECD8E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCanRestartGame"; using Fn = Fn_set_IsCanRestartGame; };
    ::System::Void set_IsCanRestartGame(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_SET_ISCANRESTARTGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_SET_ISCANRESTARTGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCanRestartGame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCanRestartGame { static constexpr ::std::uintptr_t rva = 0xECD8EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCanRestartGame"; using Fn = Fn_get_IsCanRestartGame; };
    ::System::Boolean get_IsCanRestartGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_GET_ISCANRESTARTGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_GET_ISCANRESTARTGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xECD8F00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnCmdGetMovieRacingDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetMovieRacingDataScRsp { static constexpr ::std::uintptr_t rva = 0xECD9090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetMovieRacingDataScRsp"; using Fn = Fn_m_OnCmdGetMovieRacingDataScRsp; };
    ::System::Void m_OnCmdGetMovieRacingDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_ONCMDGETMOVIERACINGDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_ONCMDGETMOVIERACINGDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdUpdateMovieRacingDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdUpdateMovieRacingDataScRsp { static constexpr ::std::uintptr_t rva = 0xECD9500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdUpdateMovieRacingDataScRsp"; using Fn = Fn_m_OnCmdUpdateMovieRacingDataScRsp; };
    ::System::Void m_OnCmdUpdateMovieRacingDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_ONCMDUPDATEMOVIERACINGDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_ONCMDUPDATEMOVIERACINGDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitModuleRelatedMissionData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitModuleRelatedMissionData { static constexpr ::std::uintptr_t rva = 0xECD78E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitModuleRelatedMissionData"; using Fn = Fn_m_InitModuleRelatedMissionData; };
    ::System::Void m_InitModuleRelatedMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_INITMODULERELATEDMISSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_INITMODULERELATEDMISSIONDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetLevelStatus = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetLevelStatus { static constexpr ::std::uintptr_t rva = 0xECD7DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLevelStatus"; using Fn = Fn_m_GetLevelStatus; };
    ::System::UInt32 m_GetLevelStatus(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOVIERACINGMODULE_GETLEVELSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOVIERACINGMODULE_GETLEVELSTATUS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MovieRacingModule) == 0x30, "MovieRacingModule size mismatch");
static_assert(offsetof(MovieRacingModule, m_MovieRacingBestScoreDict) == 0x10, "MovieRacingModule.m_MovieRacingBestScoreDict offset mismatch");
static_assert(offsetof(MovieRacingModule, m_GameController) == 0x18, "MovieRacingModule.m_GameController offset mismatch");
static_assert(offsetof(MovieRacingModule, m_ActivityStartBuffList) == 0x20, "MovieRacingModule.m_ActivityStartBuffList offset mismatch");
static_assert(offsetof(MovieRacingModule, m_IsCanRestartGame) == 0x28, "MovieRacingModule.m_IsCanRestartGame offset mismatch");
static_assert(offsetof(MovieRacingModule, m_StartReportSerialNumber) == 0x2C, "MovieRacingModule.m_StartReportSerialNumber offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
