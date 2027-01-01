#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hc/HCLPKMIIANI.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xE84EA50)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GETENTITYNAME_OFFSET UNITYSDK_OFFSET(0xE84C310)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GETSERVICES_OFFSET UNITYSDK_OFFSET(0xE84C380)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GET_UPDATESYSTEMS_OFFSET UNITYSDK_OFFSET(0xE84C3D0)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GET_BATTLEEVENTBUS_OFFSET UNITYSDK_OFFSET(0xE84C3E0)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GET_LIFECYCLETOKEN_OFFSET UNITYSDK_OFFSET(0xE84C440)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_STARTBATTLEASYNC_OFFSET UNITYSDK_OFFSET(0xE84C500)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_EXITBATTLE_OFFSET UNITYSDK_OFFSET(0xE84C5B0)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_SUBMITCOMMANDASYNC_OFFSET UNITYSDK_OFFSET(0xE84C630)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_ASSIGNDICEASYNC_OFFSET UNITYSDK_OFFSET(0xE84C740)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_ENDPLAYERTURNASYNC_OFFSET UNITYSDK_OFFSET(0xE84C810)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_COMPUTESKILLHITPREVIEW_OFFSET UNITYSDK_OFFSET(0xE84C8D0)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_ISSKILLHITCACHEKEY_OFFSET UNITYSDK_OFFSET(0xE84CA00)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_TRACEROUNDINDEX_OFFSET UNITYSDK_OFFSET(0xE84CA90)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_COMPUTESKILLHITPREVIEWUNCACHED_OFFSET UNITYSDK_OFFSET(0xE84CB60)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GETBATTLEINITRECORD_OFFSET UNITYSDK_OFFSET(0xE84CC80)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_PLAYEREQUIPSKILLIDLIST_OFFSET UNITYSDK_OFFSET(0xE84CD40)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_COMPUTEASSIGNDICEPREVIEWASYNC_OFFSET UNITYSDK_OFFSET(0xE84CDA0)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_PLAYEREQUIPMIRACLEIDLIST_OFFSET UNITYSDK_OFFSET(0xE84CEE0)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_ONINIT_OFFSET UNITYSDK_OFFSET(0xE84CF40)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_ONSTART_OFFSET UNITYSDK_OFFSET(0xE84D9A0)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_ONTICK_OFFSET UNITYSDK_OFFSET(0xE84DCE0)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_ONSTOP_OFFSET UNITYSDK_OFFSET(0xE84DD70)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_ONCLEAR_OFFSET UNITYSDK_OFFSET(0xE84E000)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_ONSTARTFAILED_OFFSET UNITYSDK_OFFSET(0xE84E320)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_ONINITFAILED_OFFSET UNITYSDK_OFFSET(0xE84E3D0)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_CREATEGAMECONTEXT_OFFSET UNITYSDK_OFFSET(0xE84D3D0)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_CREATESERVICES_OFFSET UNITYSDK_OFFSET(0xE84D450)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_CREATEUPDATESYSTEMS_OFFSET UNITYSDK_OFFSET(0xE84D6C0)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_INITIALIZEPROGRESS_OFFSET UNITYSDK_OFFSET(0xE84D4B0)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_FINDNODEORDER_OFFSET UNITYSDK_OFFSET(0xE84E420)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_CREATEINITIALENTITIES_OFFSET UNITYSDK_OFFSET(0xE84D760)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_CREATEROUNDSTATISTICSCOLLECTOR_OFFSET UNITYSDK_OFFSET(0xE84D8D0)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_BINDLIFECYCLETOEXECUTOR_OFFSET UNITYSDK_OFFSET(0xE84D7B0)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_REQUIREINITIALIZED_OFFSET UNITYSDK_OFFSET(0xE84E6D0)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_ISCANCELLED_OFFSET UNITYSDK_OFFSET(0xE84E770)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_RELEASERUNTIME_OFFSET UNITYSDK_OFFSET(0xE84E0D0)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_STOPBATTLEBGM_OFFSET UNITYSDK_OFFSET(0xE84DF00)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_CREATEBATTLESEED_OFFSET UNITYSDK_OFFSET(0xE84D320)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_CANCELLIFECYCLETOKEN_OFFSET UNITYSDK_OFFSET(0xE84DF90)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_OPENBATTLEPAGE_OFFSET UNITYSDK_OFFSET(0xE84E890)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GET_CURRENTNODEORDER_OFFSET UNITYSDK_OFFSET(0xE84E950)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GET_CURRENTLEVELID_OFFSET UNITYSDK_OFFSET(0xE84E960)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GET_CURRENTNODEID_OFFSET UNITYSDK_OFFSET(0xE84E9C0)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GET_SHOULDSUBMITSETTLEMENT_OFFSET UNITYSDK_OFFSET(0xE84E9D0)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GET_TOTALNODECOUNT_OFFSET UNITYSDK_OFFSET(0xE84EA30)
#define RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GET_ISCHALLENGELEVEL_OFFSET UNITYSDK_OFFSET(0xE84EA40)

namespace RPG::Client::LittleGame::DiceyDungeon {
namespace offsets {
struct DiceyDungeonGameInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80929u;
    static constexpr ::std::size_t kSize = 0x118u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Contexts = 0x80u;
    static constexpr ::std::size_t kField_m_PreviewStandby = 0x88u;
    static constexpr ::std::size_t kField_m_PreviewService = 0x90u;
    static constexpr ::std::size_t kField_m_Services = 0x98u;
    static constexpr ::std::size_t kField_m_LifecycleTokenSource = 0xA0u;
    static constexpr ::std::size_t kField_m_SkillHitCacheServices = 0xA8u;
    static constexpr ::std::size_t kField_m_AssignPreviewCache = 0xB0u;
    static constexpr ::std::size_t kField_m_BattleInitRecord = 0xB8u;
    static constexpr ::std::size_t kField_m_UpdateSystems = 0xC0u;
    static constexpr ::std::size_t kField_m_BattleAudioManager = 0xC8u;
    static constexpr ::std::size_t kField_m_SkillHitCacheInitParams = 0xD0u;
    static constexpr ::std::size_t kField_m_InitParams = 0xD8u;
    static constexpr ::std::size_t kField_m_SkillHitPreviewCache = 0xE0u;
    static constexpr ::std::size_t kField_m_RoundStatisticsCollector = 0xE8u;
    static constexpr ::std::size_t kField_m_BattlePageLifecycle = 0xF0u;
    static constexpr ::std::size_t kField_m_TotalNodeCount = 0xF8u;
    static constexpr ::std::size_t kField_m_AssignPreviewStateVersion = 0xFCu;
    static constexpr ::std::size_t kField_m_CurrentNodeOrder = 0x100u;
    static constexpr ::std::size_t kField_m_Seed = 0x104u;
    static constexpr ::std::size_t kField_m_IsChallengeLevel = 0x108u;
    static constexpr ::std::size_t kField_m_CurrentNodeID = 0x10Cu;
    static constexpr ::std::size_t kField_m_SkillHitCacheHistoryCount = 0x110u;
    static constexpr ::std::size_t kField_m_SkillHitCacheStateVersion = 0x114u;
    static constexpr ::std::uint32_t kStatic_s_NextSeed = 0xEB00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE84EA50u;
    static constexpr ::std::uintptr_t kRva_GetEntityName = 0xE84C310u;
    static constexpr int kSlot_GetEntityName = 19;
    static constexpr ::std::uintptr_t kRva_GetServices = 0xE84C380u;
    static constexpr int kSlot_GetServices = 20;
    static constexpr ::std::uintptr_t kRva_get_UpdateSystems = 0xE84C3D0u;
    static constexpr ::std::uintptr_t kRva_get_BattleEventBus = 0xE84C3E0u;
    static constexpr ::std::uintptr_t kRva_get_LifecycleToken = 0xE84C440u;
    static constexpr ::std::uintptr_t kRva_StartBattleAsync = 0xE84C500u;
    static constexpr ::std::uintptr_t kRva_ExitBattle = 0xE84C5B0u;
    static constexpr ::std::uintptr_t kRva_SubmitCommandAsync = 0xE84C630u;
    static constexpr ::std::uintptr_t kRva_AssignDiceAsync = 0xE84C740u;
    static constexpr ::std::uintptr_t kRva_EndPlayerTurnAsync = 0xE84C810u;
    static constexpr ::std::uintptr_t kRva_ComputeSkillHitPreview = 0xE84C8D0u;
    static constexpr ::std::uintptr_t kRva_m_IsSkillHitCacheKey = 0xE84CA00u;
    static constexpr ::std::uintptr_t kRva_m_TraceRoundIndex = 0xE84CA90u;
    static constexpr ::std::uintptr_t kRva_ComputeSkillHitPreviewUncached = 0xE84CB60u;
    static constexpr ::std::uintptr_t kRva_m_GetBattleInitRecord = 0xE84CC80u;
    static constexpr ::std::uintptr_t kRva_PlayerEquipSKillIDList = 0xE84CD40u;
    static constexpr ::std::uintptr_t kRva_ComputeAssignDicePreviewAsync = 0xE84CDA0u;
    static constexpr ::std::uintptr_t kRva_PlayerEquipMiracleIDList = 0xE84CEE0u;
    static constexpr ::std::uintptr_t kRva_m_OnInit = 0xE84CF40u;
    static constexpr int kSlot_m_OnInit = 37;
    static constexpr ::std::uintptr_t kRva_m_OnStart = 0xE84D9A0u;
    static constexpr int kSlot_m_OnStart = 40;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xE84DCE0u;
    static constexpr int kSlot_m_OnTick = 35;
    static constexpr ::std::uintptr_t kRva_m_OnStop = 0xE84DD70u;
    static constexpr int kSlot_m_OnStop = 42;
    static constexpr ::std::uintptr_t kRva_m_OnClear = 0xE84E000u;
    static constexpr int kSlot_m_OnClear = 43;
    static constexpr ::std::uintptr_t kRva_m_OnStartFailed = 0xE84E320u;
    static constexpr int kSlot_m_OnStartFailed = 41;
    static constexpr ::std::uintptr_t kRva_m_OnInitFailed = 0xE84E3D0u;
    static constexpr int kSlot_m_OnInitFailed = 39;
    static constexpr ::std::uintptr_t kRva_m_CreateGameContext = 0xE84D3D0u;
    static constexpr ::std::uintptr_t kRva_m_CreateServices = 0xE84D450u;
    static constexpr ::std::uintptr_t kRva_m_CreateUpdateSystems = 0xE84D6C0u;
    static constexpr ::std::uintptr_t kRva_m_InitializeProgress = 0xE84D4B0u;
    static constexpr ::std::uintptr_t kRva_m_FindNodeOrder = 0xE84E420u;
    static constexpr ::std::uintptr_t kRva_m_CreateInitialEntities = 0xE84D760u;
    static constexpr ::std::uintptr_t kRva_m_CreateRoundStatisticsCollector = 0xE84D8D0u;
    static constexpr ::std::uintptr_t kRva_m_BindLifecycleToExecutor = 0xE84D7B0u;
    static constexpr ::std::uintptr_t kRva_m_RequireInitialized = 0xE84E6D0u;
    static constexpr ::std::uintptr_t kRva_m_IsCancelled = 0xE84E770u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseRuntime = 0xE84E0D0u;
    static constexpr ::std::uintptr_t kRva_m_StopBattleBGM = 0xE84DF00u;
    static constexpr ::std::uintptr_t kRva_m_CreateBattleSeed = 0xE84D320u;
    static constexpr ::std::uintptr_t kRva_m_CancelLifecycleToken = 0xE84DF90u;
    static constexpr ::std::uintptr_t kRva_m_OpenBattlePage = 0xE84E890u;
    static constexpr ::std::uintptr_t kRva_get_CurrentNodeOrder = 0xE84E950u;
    static constexpr ::std::uintptr_t kRva_get_CurrentLevelID = 0xE84E960u;
    static constexpr ::std::uintptr_t kRva_get_CurrentNodeID = 0xE84E9C0u;
    static constexpr ::std::uintptr_t kRva_get_ShouldSubmitSettlement = 0xE84E9D0u;
    static constexpr ::std::uintptr_t kRva_get_TotalNodeCount = 0xE84EA30u;
    static constexpr ::std::uintptr_t kRva_get_IsChallengeLevel = 0xE84EA40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonGameInstance_TypeDefinitionIndex = 80929u;
#pragma pack(push, 1)
class DiceyDungeonGameInstance : public ::HCLPKMIIANI {
public:
    using u_u_O = ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance__u_u_O;
    using m_ComputeAssignDicePreviewAsync_d_u_19 = ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance__m_ComputeAssignDicePreviewAsync_d_u_19;
    using m_ComputeSkillHitPreview_d_u_13 = ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance__m_ComputeSkillHitPreview_d_u_13;
    using m_ComputeSkillHitPreviewUncached_d_u_16 = ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance__m_ComputeSkillHitPreviewUncached_d_u_16;
    using m_EndPlayerTurnAsync_d_u_12 = ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance__m_EndPlayerTurnAsync_d_u_12;
    using m_StartBattleAsync_d_u_8 = ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance__m_StartBattleAsync_d_u_8;
    using m_SubmitCommandAsync_d_u_10 = ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance__m_SubmitCommandAsync_d_u_10;
    ::AJCINPHMKLC* m_Contexts; // 0x80
    ::AJOPNHAKPGD* m_PreviewStandby; // 0x88
    ::OAHAJLABFEP* m_PreviewService; // 0x90
    ::IMPIEEHBDPL* m_Services; // 0x98
    ::System::Threading::CancellationTokenSource* m_LifecycleTokenSource; // 0xA0
    ::IMPIEEHBDPL* m_SkillHitCacheServices; // 0xA8
    ::Il2CppDictionary<::Il2CppObject*, ::FHNCFLJJCAA*>* m_AssignPreviewCache; // 0xB0
    ::NABLMNFLFLD* m_BattleInitRecord; // 0xB8
    ::DGEJAPFJEMP* m_UpdateSystems; // 0xC0
    ::RPG::Client::AdventureAudioManager* m_BattleAudioManager; // 0xC8
    ::CHFJHNMEPEO* m_SkillHitCacheInitParams; // 0xD0
    ::CHFJHNMEPEO* m_InitParams; // 0xD8
    ::Il2CppArray<::CMKMOLLHDCH*>* m_SkillHitPreviewCache; // 0xE0
    ::NKOPJPNKFGK* m_RoundStatisticsCollector; // 0xE8
    ::NIIFIODPEFK* m_BattlePageLifecycle; // 0xF0
    ::System::Int32 m_TotalNodeCount; // 0xF8
    ::System::Int32 m_AssignPreviewStateVersion; // 0xFC
    ::System::Int32 m_CurrentNodeOrder; // 0x100
    ::System::Int32 m_Seed; // 0x104
    ::System::Boolean m_IsChallengeLevel; // 0x108
    ::std::uint8_t _pad_0x109[0x3];
    ::System::UInt32 m_CurrentNodeID; // 0x10C
    ::System::Int32 m_SkillHitCacheHistoryCount; // 0x110
    ::System::Int32 m_SkillHitCacheStateVersion; // 0x114
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_s_NextSeed() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DiceyDungeonGameInstance_TypeDefinitionIndex, 0xEB00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE84EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEntityName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEntityName { static constexpr ::std::uintptr_t rva = 0xE84C310u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetEntityName"; using Fn = Fn_GetEntityName; };
    ::System::String* GetEntityName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GETENTITYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GETENTITYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetEntityName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_GetServices = ::EMJIDLCDFMI* (*)(void*, const ::MethodInfo*);
    struct Hook_GetServices { static constexpr ::std::uintptr_t rva = 0xE84C380u; static constexpr int slot = 20; static constexpr ::std::string_view name = "GetServices"; using Fn = Fn_GetServices; };
    ::EMJIDLCDFMI* GetServices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GETSERVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EMJIDLCDFMI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GETSERVICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EMJIDLCDFMI* CallVirtual_GetServices() {
        return ::unitysdk::invoke_virtual<::EMJIDLCDFMI*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_UpdateSystems = ::DGEJAPFJEMP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpdateSystems { static constexpr ::std::uintptr_t rva = 0xE84C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpdateSystems"; using Fn = Fn_get_UpdateSystems; };
    ::DGEJAPFJEMP* get_UpdateSystems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GET_UPDATESYSTEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DGEJAPFJEMP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GET_UPDATESYSTEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleEventBus = ::GMADIOKJPPK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleEventBus { static constexpr ::std::uintptr_t rva = 0xE84C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleEventBus"; using Fn = Fn_get_BattleEventBus; };
    ::GMADIOKJPPK* get_BattleEventBus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GET_BATTLEEVENTBUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GMADIOKJPPK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GET_BATTLEEVENTBUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LifecycleToken = ::System::Threading::CancellationToken (*)(void*, const ::MethodInfo*);
    struct Hook_get_LifecycleToken { static constexpr ::std::uintptr_t rva = 0xE84C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LifecycleToken"; using Fn = Fn_get_LifecycleToken; };
    ::System::Threading::CancellationToken get_LifecycleToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GET_LIFECYCLETOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::CancellationToken (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GET_LIFECYCLETOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StartBattleAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_StartBattleAsync { static constexpr ::std::uintptr_t rva = 0xE84C500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartBattleAsync"; using Fn = Fn_StartBattleAsync; };
    ::Cysharp::Threading::Tasks::UniTask StartBattleAsync(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_STARTBATTLEASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_STARTBATTLEASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExitBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitBattle { static constexpr ::std::uintptr_t rva = 0xE84C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitBattle"; using Fn = Fn_ExitBattle; };
    ::System::Void ExitBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_EXITBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_EXITBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SubmitCommandAsync = ::Il2CppObject* (*)(void*, ::JJKEEKKIBEK*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_SubmitCommandAsync { static constexpr ::std::uintptr_t rva = 0xE84C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubmitCommandAsync"; using Fn = Fn_SubmitCommandAsync; };
    ::Il2CppObject* SubmitCommandAsync(::JJKEEKKIBEK* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_SUBMITCOMMANDASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::JJKEEKKIBEK*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_SUBMITCOMMANDASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AssignDiceAsync = ::Il2CppObject* (*)(void*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_AssignDiceAsync { static constexpr ::std::uintptr_t rva = 0xE84C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AssignDiceAsync"; using Fn = Fn_AssignDiceAsync; };
    ::Il2CppObject* AssignDiceAsync(::System::Int32 a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_ASSIGNDICEASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_ASSIGNDICEASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EndPlayerTurnAsync = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_EndPlayerTurnAsync { static constexpr ::std::uintptr_t rva = 0xE84C810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndPlayerTurnAsync"; using Fn = Fn_EndPlayerTurnAsync; };
    ::Il2CppObject* EndPlayerTurnAsync(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_ENDPLAYERTURNASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_ENDPLAYERTURNASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ComputeSkillHitPreview = ::Il2CppObject* (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_ComputeSkillHitPreview { static constexpr ::std::uintptr_t rva = 0xE84C8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeSkillHitPreview"; using Fn = Fn_ComputeSkillHitPreview; };
    ::Il2CppObject* ComputeSkillHitPreview(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_COMPUTESKILLHITPREVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_COMPUTESKILLHITPREVIEW_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsSkillHitCacheKey = ::System::Boolean (*)(void*, ::IMPIEEHBDPL*, ::CHFJHNMEPEO*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_IsSkillHitCacheKey { static constexpr ::std::uintptr_t rva = 0xE84CA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsSkillHitCacheKey"; using Fn = Fn_m_IsSkillHitCacheKey; };
    ::System::Boolean m_IsSkillHitCacheKey(::IMPIEEHBDPL* a1, ::CHFJHNMEPEO* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_ISSKILLHITCACHEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IMPIEEHBDPL*, ::CHFJHNMEPEO*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_ISSKILLHITCACHEKEY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_TraceRoundIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_TraceRoundIndex { static constexpr ::std::uintptr_t rva = 0xE84CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TraceRoundIndex"; using Fn = Fn_m_TraceRoundIndex; };
    ::System::Int32 m_TraceRoundIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_TRACEROUNDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_TRACEROUNDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ComputeSkillHitPreviewUncached = ::Il2CppObject* (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_ComputeSkillHitPreviewUncached { static constexpr ::std::uintptr_t rva = 0xE84CB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeSkillHitPreviewUncached"; using Fn = Fn_ComputeSkillHitPreviewUncached; };
    ::Il2CppObject* ComputeSkillHitPreviewUncached(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_COMPUTESKILLHITPREVIEWUNCACHED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_COMPUTESKILLHITPREVIEWUNCACHED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetBattleInitRecord = ::NABLMNFLFLD* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBattleInitRecord { static constexpr ::std::uintptr_t rva = 0xE84CC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBattleInitRecord"; using Fn = Fn_m_GetBattleInitRecord; };
    ::NABLMNFLFLD* m_GetBattleInitRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GETBATTLEINITRECORD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NABLMNFLFLD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GETBATTLEINITRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayerEquipSKillIDList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PlayerEquipSKillIDList { static constexpr ::std::uintptr_t rva = 0xE84CD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayerEquipSKillIDList"; using Fn = Fn_PlayerEquipSKillIDList; };
    ::Il2CppObject* PlayerEquipSKillIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_PLAYEREQUIPSKILLIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_PLAYEREQUIPSKILLIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ComputeAssignDicePreviewAsync = ::Il2CppObject* (*)(void*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_ComputeAssignDicePreviewAsync { static constexpr ::std::uintptr_t rva = 0xE84CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeAssignDicePreviewAsync"; using Fn = Fn_ComputeAssignDicePreviewAsync; };
    ::Il2CppObject* ComputeAssignDicePreviewAsync(::System::Int32 a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_COMPUTEASSIGNDICEPREVIEWASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_COMPUTEASSIGNDICEPREVIEWASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PlayerEquipMiracleIDList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PlayerEquipMiracleIDList { static constexpr ::std::uintptr_t rva = 0xE84CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayerEquipMiracleIDList"; using Fn = Fn_PlayerEquipMiracleIDList; };
    ::Il2CppObject* PlayerEquipMiracleIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_PLAYEREQUIPMIRACLEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_PLAYEREQUIPMIRACLEIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInit = ::System::Void (*)(void*, ::IAJLHKIHBFB*, const ::MethodInfo*);
    struct Hook_m_OnInit { static constexpr ::std::uintptr_t rva = 0xE84CF40u; static constexpr int slot = 37; static constexpr ::std::string_view name = "_OnInit"; using Fn = Fn_m_OnInit; };
    ::System::Void m_OnInit(::IAJLHKIHBFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAJLHKIHBFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_ONINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInit(::IAJLHKIHBFB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_m_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStart { static constexpr ::std::uintptr_t rva = 0xE84D9A0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "_OnStart"; using Fn = Fn_m_OnStart; };
    ::System::Void m_OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xE84DCE0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_m_OnStop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStop { static constexpr ::std::uintptr_t rva = 0xE84DD70u; static constexpr int slot = 42; static constexpr ::std::string_view name = "_OnStop"; using Fn = Fn_m_OnStop; };
    ::System::Void m_OnStop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_ONSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_ONSTOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_m_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnClear { static constexpr ::std::uintptr_t rva = 0xE84E000u; static constexpr int slot = 43; static constexpr ::std::string_view name = "_OnClear"; using Fn = Fn_m_OnClear; };
    ::System::Void m_OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_m_OnStartFailed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStartFailed { static constexpr ::std::uintptr_t rva = 0xE84E320u; static constexpr int slot = 41; static constexpr ::std::string_view name = "_OnStartFailed"; using Fn = Fn_m_OnStartFailed; };
    ::System::Void m_OnStartFailed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_ONSTARTFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_ONSTARTFAILED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStartFailed() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_m_OnInitFailed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitFailed { static constexpr ::std::uintptr_t rva = 0xE84E3D0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "_OnInitFailed"; using Fn = Fn_m_OnInitFailed; };
    ::System::Void m_OnInitFailed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_ONINITFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_ONINITFAILED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitFailed() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_m_CreateGameContext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateGameContext { static constexpr ::std::uintptr_t rva = 0xE84D3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateGameContext"; using Fn = Fn_m_CreateGameContext; };
    ::System::Void m_CreateGameContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_CREATEGAMECONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_CREATEGAMECONTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateServices = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateServices { static constexpr ::std::uintptr_t rva = 0xE84D450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateServices"; using Fn = Fn_m_CreateServices; };
    ::System::Void m_CreateServices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_CREATESERVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_CREATESERVICES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateUpdateSystems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateUpdateSystems { static constexpr ::std::uintptr_t rva = 0xE84D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateUpdateSystems"; using Fn = Fn_m_CreateUpdateSystems; };
    ::System::Void m_CreateUpdateSystems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_CREATEUPDATESYSTEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_CREATEUPDATESYSTEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitializeProgress = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitializeProgress { static constexpr ::std::uintptr_t rva = 0xE84D4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitializeProgress"; using Fn = Fn_m_InitializeProgress; };
    ::System::Void m_InitializeProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_INITIALIZEPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_INITIALIZEPROGRESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FindNodeOrder = ::System::Int32 (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_FindNodeOrder { static constexpr ::std::uintptr_t rva = 0xE84E420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindNodeOrder"; using Fn = Fn_m_FindNodeOrder; };
    static ::System::Int32 m_FindNodeOrder(::Il2CppObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_FINDNODEORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_FINDNODEORDER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CreateInitialEntities = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateInitialEntities { static constexpr ::std::uintptr_t rva = 0xE84D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateInitialEntities"; using Fn = Fn_m_CreateInitialEntities; };
    ::System::Void m_CreateInitialEntities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_CREATEINITIALENTITIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_CREATEINITIALENTITIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateRoundStatisticsCollector = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateRoundStatisticsCollector { static constexpr ::std::uintptr_t rva = 0xE84D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateRoundStatisticsCollector"; using Fn = Fn_m_CreateRoundStatisticsCollector; };
    ::System::Void m_CreateRoundStatisticsCollector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_CREATEROUNDSTATISTICSCOLLECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_CREATEROUNDSTATISTICSCOLLECTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BindLifecycleToExecutor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BindLifecycleToExecutor { static constexpr ::std::uintptr_t rva = 0xE84D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindLifecycleToExecutor"; using Fn = Fn_m_BindLifecycleToExecutor; };
    ::System::Void m_BindLifecycleToExecutor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_BINDLIFECYCLETOEXECUTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_BINDLIFECYCLETOEXECUTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequireInitialized = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequireInitialized { static constexpr ::std::uintptr_t rva = 0xE84E6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RequireInitialized"; using Fn = Fn_m_RequireInitialized; };
    ::System::Void m_RequireInitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_REQUIREINITIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_REQUIREINITIALIZED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsCancelled = ::System::Boolean (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_m_IsCancelled { static constexpr ::std::uintptr_t rva = 0xE84E770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCancelled"; using Fn = Fn_m_IsCancelled; };
    ::System::Boolean m_IsCancelled(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_ISCANCELLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_ISCANCELLED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ReleaseRuntime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseRuntime { static constexpr ::std::uintptr_t rva = 0xE84E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseRuntime"; using Fn = Fn_m_ReleaseRuntime; };
    ::System::Void m_ReleaseRuntime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_RELEASERUNTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_RELEASERUNTIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StopBattleBGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StopBattleBGM { static constexpr ::std::uintptr_t rva = 0xE84DF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StopBattleBGM"; using Fn = Fn_m_StopBattleBGM; };
    ::System::Void m_StopBattleBGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_STOPBATTLEBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_STOPBATTLEBGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateBattleSeed = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_m_CreateBattleSeed { static constexpr ::std::uintptr_t rva = 0xE84D320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateBattleSeed"; using Fn = Fn_m_CreateBattleSeed; };
    static ::System::Int32 m_CreateBattleSeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_CREATEBATTLESEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_CREATEBATTLESEED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_CancelLifecycleToken = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CancelLifecycleToken { static constexpr ::std::uintptr_t rva = 0xE84DF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CancelLifecycleToken"; using Fn = Fn_m_CancelLifecycleToken; };
    ::System::Void m_CancelLifecycleToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_CANCELLIFECYCLETOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_CANCELLIFECYCLETOKEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OpenBattlePage = ::FJPPKJLNPAM* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_OpenBattlePage { static constexpr ::std::uintptr_t rva = 0xE84E890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OpenBattlePage"; using Fn = Fn_m_OpenBattlePage; };
    static ::FJPPKJLNPAM* m_OpenBattlePage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_OPENBATTLEPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FJPPKJLNPAM* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_OPENBATTLEPAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_CurrentNodeOrder = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentNodeOrder { static constexpr ::std::uintptr_t rva = 0xE84E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentNodeOrder"; using Fn = Fn_get_CurrentNodeOrder; };
    ::System::Int32 get_CurrentNodeOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GET_CURRENTNODEORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GET_CURRENTNODEORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentLevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentLevelID { static constexpr ::std::uintptr_t rva = 0xE84E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentLevelID"; using Fn = Fn_get_CurrentLevelID; };
    ::System::UInt32 get_CurrentLevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GET_CURRENTLEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GET_CURRENTLEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentNodeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentNodeID { static constexpr ::std::uintptr_t rva = 0xE84E9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentNodeID"; using Fn = Fn_get_CurrentNodeID; };
    ::System::UInt32 get_CurrentNodeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GET_CURRENTNODEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GET_CURRENTNODEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShouldSubmitSettlement = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldSubmitSettlement { static constexpr ::std::uintptr_t rva = 0xE84E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldSubmitSettlement"; using Fn = Fn_get_ShouldSubmitSettlement; };
    ::System::Boolean get_ShouldSubmitSettlement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GET_SHOULDSUBMITSETTLEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GET_SHOULDSUBMITSETTLEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalNodeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalNodeCount { static constexpr ::std::uintptr_t rva = 0xE84EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalNodeCount"; using Fn = Fn_get_TotalNodeCount; };
    ::System::Int32 get_TotalNodeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GET_TOTALNODECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GET_TOTALNODECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsChallengeLevel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsChallengeLevel { static constexpr ::std::uintptr_t rva = 0xE84EA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsChallengeLevel"; using Fn = Fn_get_IsChallengeLevel; };
    ::System::Boolean get_IsChallengeLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GET_ISCHALLENGELEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_DICEYDUNGEON_DICEYDUNGEONGAMEINSTANCE_GET_ISCHALLENGELEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonGameInstance) == 0x118, "DiceyDungeonGameInstance size mismatch");
static_assert(offsetof(DiceyDungeonGameInstance, m_Contexts) == 0x80, "DiceyDungeonGameInstance.m_Contexts offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance, m_PreviewStandby) == 0x88, "DiceyDungeonGameInstance.m_PreviewStandby offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance, m_PreviewService) == 0x90, "DiceyDungeonGameInstance.m_PreviewService offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance, m_Services) == 0x98, "DiceyDungeonGameInstance.m_Services offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance, m_LifecycleTokenSource) == 0xA0, "DiceyDungeonGameInstance.m_LifecycleTokenSource offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance, m_SkillHitCacheServices) == 0xA8, "DiceyDungeonGameInstance.m_SkillHitCacheServices offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance, m_AssignPreviewCache) == 0xB0, "DiceyDungeonGameInstance.m_AssignPreviewCache offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance, m_BattleInitRecord) == 0xB8, "DiceyDungeonGameInstance.m_BattleInitRecord offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance, m_UpdateSystems) == 0xC0, "DiceyDungeonGameInstance.m_UpdateSystems offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance, m_BattleAudioManager) == 0xC8, "DiceyDungeonGameInstance.m_BattleAudioManager offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance, m_SkillHitCacheInitParams) == 0xD0, "DiceyDungeonGameInstance.m_SkillHitCacheInitParams offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance, m_InitParams) == 0xD8, "DiceyDungeonGameInstance.m_InitParams offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance, m_SkillHitPreviewCache) == 0xE0, "DiceyDungeonGameInstance.m_SkillHitPreviewCache offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance, m_RoundStatisticsCollector) == 0xE8, "DiceyDungeonGameInstance.m_RoundStatisticsCollector offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance, m_BattlePageLifecycle) == 0xF0, "DiceyDungeonGameInstance.m_BattlePageLifecycle offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance, m_TotalNodeCount) == 0xF8, "DiceyDungeonGameInstance.m_TotalNodeCount offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance, m_AssignPreviewStateVersion) == 0xFC, "DiceyDungeonGameInstance.m_AssignPreviewStateVersion offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance, m_CurrentNodeOrder) == 0x100, "DiceyDungeonGameInstance.m_CurrentNodeOrder offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance, m_Seed) == 0x104, "DiceyDungeonGameInstance.m_Seed offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance, m_IsChallengeLevel) == 0x108, "DiceyDungeonGameInstance.m_IsChallengeLevel offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance, m_CurrentNodeID) == 0x10C, "DiceyDungeonGameInstance.m_CurrentNodeID offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance, m_SkillHitCacheHistoryCount) == 0x110, "DiceyDungeonGameInstance.m_SkillHitCacheHistoryCount offset mismatch");
static_assert(offsetof(DiceyDungeonGameInstance, m_SkillHitCacheStateVersion) == 0x114, "DiceyDungeonGameInstance.m_SkillHitCacheStateVersion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::DiceyDungeon
