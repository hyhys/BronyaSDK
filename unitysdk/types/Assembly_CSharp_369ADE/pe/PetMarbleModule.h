#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetMarbleGameAreaUsage.h"

#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xEEED520)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xEEED540)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEEED800)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xEEED8E0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xEEED950)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xEEEDCA0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ACTIVECAMERA_OFFSET UNITYSDK_OFFSET(0xEEEDE00)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_DEACTIVECAMERA_OFFSET UNITYSDK_OFFSET(0xEEEDE90)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_OPENCHOOSEPETPAGE_OFFSET UNITYSDK_OFFSET(0xEEEDF10)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_LOADGAMEAREA_OFFSET UNITYSDK_OFFSET(0xEEEE1B0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_REMOVEGAMEAREAUSAGE_OFFSET UNITYSDK_OFFSET(0xEEEE2C0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ISINGAMEAREA_OFFSET UNITYSDK_OFFSET(0xEEEE3A0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_FORCEUNLOADGAMEAREA_OFFSET UNITYSDK_OFFSET(0xEEEE420)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_GETAREAGROUPID_OFFSET UNITYSDK_OFFSET(0xEEEE4F0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_GETPETMARBLEARCHIVEINITLIST_OFFSET UNITYSDK_OFFSET(0xEEEE600)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_HASPETMARBLEREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xEEEE8C0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_HASSEENPETMARBLERESIDENTREWARD_OFFSET UNITYSDK_OFFSET(0xEEEEAD0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_SETSEENPETMARBLERESIDENTREWARD_OFFSET UNITYSDK_OFFSET(0xEEEEB30)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_HASSEENPETMARBLEARCHIVE_OFFSET UNITYSDK_OFFSET(0xEEEEB90)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_SETSEENPETMARBLEARCHIVE_OFFSET UNITYSDK_OFFSET(0xEEEEBF0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_GETLEVELMODE_OFFSET UNITYSDK_OFFSET(0xEEEEC50)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_GETBALL_OFFSET UNITYSDK_OFFSET(0xEEEED50)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_EXITMARBLEMATCH_OFFSET UNITYSDK_OFFSET(0xEEEF050)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_REFRESHTIMELIMITEDTRIALPETMARBLES_OFFSET UNITYSDK_OFFSET(0xEEEF140)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ONOPENBATTLEPAGE_OFFSET UNITYSDK_OFFSET(0xEEEF460)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_STARTMARBLECOOPBOSSGAME_OFFSET UNITYSDK_OFFSET(0xEEEF6C0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_STARTMARBLECOOPBOSSPVEGAME_OFFSET UNITYSDK_OFFSET(0xEEF0160)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_TRYSTARTTUTORIALLEVEL_OFFSET UNITYSDK_OFFSET(0xEEF1430)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_RESOLVEPVEENEMYID_OFFSET UNITYSDK_OFFSET(0xEEF0A20)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_STARTMARBLECOOPBOSSPVEGAME_OFFSET_2 UNITYSDK_OFFSET(0xEEF0F90)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_CREATELAUNCHCONTEXT_OFFSET UNITYSDK_OFFSET(0xEEEFEE0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ENSUREPVEMATCHCONTEXT_OFFSET UNITYSDK_OFFSET(0xEEF0D30)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ONPETMARBLEGETDATASCRSP_OFFSET UNITYSDK_OFFSET(0xEEF1710)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ONPETMARBLESYNCDATASCNOTIFY_OFFSET UNITYSDK_OFFSET(0xEEF2490)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ONPETMARBLELEVELBEGINSCRSP_OFFSET UNITYSDK_OFFSET(0xEEF2520)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ONPETMARBLELEVELENDSCRSP_OFFSET UNITYSDK_OFFSET(0xEEF25D0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ONPETMARBLEGETCYCLETRIALPETSSCRSP_OFFSET UNITYSDK_OFFSET(0xEEF2620)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ONPETMARBLEPVELEVELBEGINSTAT_OFFSET UNITYSDK_OFFSET(0xEEF26E0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ONPETMARBLEPVELEVELENDSTAT_OFFSET UNITYSDK_OFFSET(0xEEF2A20)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_INITLEVELMODES_OFFSET UNITYSDK_OFFSET(0xEEED6D0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_SYNCLEVELMODES_OFFSET UNITYSDK_OFFSET(0xEEF17B0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_GET_LEVELMODES_OFFSET UNITYSDK_OFFSET(0xEEF2B20)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_GET_ISOWNMASTERTITLE_OFFSET UNITYSDK_OFFSET(0xEEF2B60)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_GET_PETMARBLEMGR_OFFSET UNITYSDK_OFFSET(0xEEF2C60)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_SET_PETMARBLEMGR_OFFSET UNITYSDK_OFFSET(0xEEF2C70)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_RPG_CLIENT_IMARBLECOOPBOSSCLIENTAPI_GET_PETMARBLEMANAGER_OFFSET UNITYSDK_OFFSET(0xEEF2C80)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_GET_PVPMGR_OFFSET UNITYSDK_OFFSET(0xEEF2CC0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_GET_ISTUTORIALLEVELFINISHED_OFFSET UNITYSDK_OFFSET(0xEEF2D00)

namespace RPG::Client::PetMarble {
namespace offsets {
struct PetMarbleModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78111u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LevelModes = 0x10u;
    static constexpr ::std::size_t kField_m_CoopBossPVPMgr = 0x18u;
    static constexpr ::std::size_t kField_m_RefreshTimeLimitedTrialPetMarblesPromise = 0x20u;
    static constexpr ::std::size_t kField_m_GameArea = 0x28u;
    static constexpr ::std::size_t kField_m_PetMarbleMgr_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_PveLevelBeginReqPromise = 0x38u;
    static constexpr ::std::size_t kField_m_IsTutorialLevelFinished = 0x40u;
    static constexpr ::std::size_t kField_m_GameAreaUsage = 0x44u;
    static constexpr ::std::size_t kField_m_NextTrialRefreshTime = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEED520u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEEED540u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEEED800u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xEEED8E0u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xEEED950u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xEEEDCA0u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_ActiveCamera = 0xEEEDE00u;
    static constexpr int kSlot_ActiveCamera = 13;
    static constexpr ::std::uintptr_t kRva_DeactiveCamera = 0xEEEDE90u;
    static constexpr int kSlot_DeactiveCamera = 14;
    static constexpr ::std::uintptr_t kRva_OpenChoosePetPage = 0xEEEDF10u;
    static constexpr int kSlot_OpenChoosePetPage = 12;
    static constexpr ::std::uintptr_t kRva_LoadGameArea = 0xEEEE1B0u;
    static constexpr ::std::uintptr_t kRva_RemoveGameAreaUsage = 0xEEEE2C0u;
    static constexpr ::std::uintptr_t kRva_IsInGameArea = 0xEEEE3A0u;
    static constexpr ::std::uintptr_t kRva_ForceUnloadGameArea = 0xEEEE420u;
    static constexpr ::std::uintptr_t kRva_GetAreaGroupID = 0xEEEE4F0u;
    static constexpr ::std::uintptr_t kRva_GetPetMarbleArchiveInitList = 0xEEEE600u;
    static constexpr ::std::uintptr_t kRva_HasPetMarbleRewardCanTake = 0xEEEE8C0u;
    static constexpr ::std::uintptr_t kRva_HasSeenPetMarbleResidentReward = 0xEEEEAD0u;
    static constexpr ::std::uintptr_t kRva_SetSeenPetMarbleResidentReward = 0xEEEEB30u;
    static constexpr ::std::uintptr_t kRva_HasSeenPetMarbleArchive = 0xEEEEB90u;
    static constexpr ::std::uintptr_t kRva_SetSeenPetMarbleArchive = 0xEEEEBF0u;
    static constexpr ::std::uintptr_t kRva_GetLevelMode = 0xEEEEC50u;
    static constexpr ::std::uintptr_t kRva_GetBall = 0xEEEED50u;
    static constexpr ::std::uintptr_t kRva_ExitMarbleMatch = 0xEEEF050u;
    static constexpr ::std::uintptr_t kRva_RefreshTimeLimitedTrialPetMarbles = 0xEEEF140u;
    static constexpr ::std::uintptr_t kRva_OnOpenBattlePage = 0xEEEF460u;
    static constexpr ::std::uintptr_t kRva_StartMarbleCoopBossGame = 0xEEEF6C0u;
    static constexpr ::std::uintptr_t kRva_StartMarbleCoopBossPveGame = 0xEEF0160u;
    static constexpr ::std::uintptr_t kRva_TryStartTutorialLevel = 0xEEF1430u;
    static constexpr ::std::uintptr_t kRva_m_ResolvePveEnemyId = 0xEEF0A20u;
    static constexpr ::std::uintptr_t kRva_m_StartMarbleCoopBossPveGame = 0xEEF0F90u;
    static constexpr ::std::uintptr_t kRva_m_CreateLaunchContext = 0xEEEFEE0u;
    static constexpr ::std::uintptr_t kRva_m_EnsurePveMatchContext = 0xEEF0D30u;
    static constexpr ::std::uintptr_t kRva_m_OnPetMarbleGetDataScRsp = 0xEEF1710u;
    static constexpr ::std::uintptr_t kRva_m_OnPetMarbleSyncDataScNotify = 0xEEF2490u;
    static constexpr ::std::uintptr_t kRva_m_OnPetMarbleLevelBeginScRsp = 0xEEF2520u;
    static constexpr ::std::uintptr_t kRva_m_OnPetMarbleLevelEndScRsp = 0xEEF25D0u;
    static constexpr ::std::uintptr_t kRva_m_OnPetMarbleGetCycleTrialPetsScRsp = 0xEEF2620u;
    static constexpr ::std::uintptr_t kRva_m_OnPetMarblePveLevelBeginStat = 0xEEF26E0u;
    static constexpr ::std::uintptr_t kRva_m_OnPetMarblePveLevelEndStat = 0xEEF2A20u;
    static constexpr ::std::uintptr_t kRva_m_InitLevelModes = 0xEEED6D0u;
    static constexpr ::std::uintptr_t kRva_m_SyncLevelModes = 0xEEF17B0u;
    static constexpr ::std::uintptr_t kRva_get_LevelModes = 0xEEF2B20u;
    static constexpr ::std::uintptr_t kRva_get_IsOwnMasterTitle = 0xEEF2B60u;
    static constexpr ::std::uintptr_t kRva_get_PetMarbleMgr = 0xEEF2C60u;
    static constexpr ::std::uintptr_t kRva_set_PetMarbleMgr = 0xEEF2C70u;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IMarbleCoopBossClientApi_get_PetMarbleManager = 0xEEF2C80u;
    static constexpr int kSlot_RPG_Client_IMarbleCoopBossClientApi_get_PetMarbleManager = 11;
    static constexpr ::std::uintptr_t kRva_get_PVPMgr = 0xEEF2CC0u;
    static constexpr ::std::uintptr_t kRva_get_IsTutorialLevelFinished = 0xEEF2D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetMarbleModule_TypeDefinitionIndex = 78111u;
#pragma pack(push, 1)
class PetMarbleModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::PetMarble::PetMarbleModule__u_u_c;
    using u_u_c_u_DisplayClass37_0 = ::RPG::Client::PetMarble::PetMarbleModule__u_u_c_u_DisplayClass37_0;
    ::RPG::Client::PetMarble::Level::PetMarbleLevelModeRepository* m_LevelModes; // 0x10
    ::RPG::Client::ActivityMarble::MarbleCoopBossPVPManager* m_CoopBossPVPMgr; // 0x18
    ::RPG::Client::Promises::Promise* m_RefreshTimeLimitedTrialPetMarblesPromise; // 0x20
    ::BEJEBLAKKNN* m_GameArea; // 0x28
    ::RPG::Client::PetMarble::PetMarbleManager* m_PetMarbleMgr_k_u_BackingField; // 0x30
    ::Il2CppObject* m_PveLevelBeginReqPromise; // 0x38
    ::System::Boolean m_IsTutorialLevelFinished; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::RPG::Client::PetMarble::PetMarbleGameAreaUsage m_GameAreaUsage; // 0x44
    ::System::UInt64 m_NextTrialRefreshTime; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEED520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEEED540u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEEED800u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xEEED8E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xEEED950u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xEEEDCA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ActiveCamera = ::System::Void (*)(void*, ::RPG::GameCore::LevelAreaManager*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ActiveCamera { static constexpr ::std::uintptr_t rva = 0xEEEDE00u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ActiveCamera"; using Fn = Fn_ActiveCamera; };
    ::System::Void ActiveCamera(::RPG::GameCore::LevelAreaManager* a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ACTIVECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelAreaManager*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ACTIVECAMERA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_ActiveCamera(::RPG::GameCore::LevelAreaManager* a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2, a3, a4);
    }
    using Fn_DeactiveCamera = ::System::Void (*)(void*, ::RPG::GameCore::LevelAreaManager*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_DeactiveCamera { static constexpr ::std::uintptr_t rva = 0xEEEDE90u; static constexpr int slot = 14; static constexpr ::std::string_view name = "DeactiveCamera"; using Fn = Fn_DeactiveCamera; };
    ::System::Void DeactiveCamera(::RPG::GameCore::LevelAreaManager* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_DEACTIVECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelAreaManager*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_DEACTIVECAMERA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_DeactiveCamera(::RPG::GameCore::LevelAreaManager* a1, ::System::String* a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3);
    }
    using Fn_OpenChoosePetPage = ::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarbleTeamEditController*, const ::MethodInfo*);
    struct Hook_OpenChoosePetPage { static constexpr ::std::uintptr_t rva = 0xEEEDF10u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OpenChoosePetPage"; using Fn = Fn_OpenChoosePetPage; };
    ::System::Void OpenChoosePetPage(::RPG::Client::PetMarble::PetMarbleTeamEditController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_OPENCHOOSEPETPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarbleTeamEditController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_OPENCHOOSEPETPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OpenChoosePetPage(::RPG::Client::PetMarble::PetMarbleTeamEditController* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_LoadGameArea = ::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarbleGameAreaUsage, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadGameArea { static constexpr ::std::uintptr_t rva = 0xEEEE1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadGameArea"; using Fn = Fn_LoadGameArea; };
    ::System::Void LoadGameArea(::RPG::Client::PetMarble::PetMarbleGameAreaUsage a1, ::System::Action* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_LOADGAMEAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarbleGameAreaUsage, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_LOADGAMEAREA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveGameAreaUsage = ::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarbleGameAreaUsage, const ::MethodInfo*);
    struct Hook_RemoveGameAreaUsage { static constexpr ::std::uintptr_t rva = 0xEEEE2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveGameAreaUsage"; using Fn = Fn_RemoveGameAreaUsage; };
    ::System::Void RemoveGameAreaUsage(::RPG::Client::PetMarble::PetMarbleGameAreaUsage a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_REMOVEGAMEAREAUSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarbleGameAreaUsage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_REMOVEGAMEAREAUSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInGameArea = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInGameArea { static constexpr ::std::uintptr_t rva = 0xEEEE3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInGameArea"; using Fn = Fn_IsInGameArea; };
    ::System::Boolean IsInGameArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ISINGAMEAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ISINGAMEAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceUnloadGameArea = ::System::Void (*)(void*, ::System::Action*, ::System::String*, const ::MethodInfo*);
    struct Hook_ForceUnloadGameArea { static constexpr ::std::uintptr_t rva = 0xEEEE420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceUnloadGameArea"; using Fn = Fn_ForceUnloadGameArea; };
    ::System::Void ForceUnloadGameArea(::System::Action* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_FORCEUNLOADGAMEAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_FORCEUNLOADGAMEAREA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAreaGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAreaGroupID { static constexpr ::std::uintptr_t rva = 0xEEEE4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAreaGroupID"; using Fn = Fn_GetAreaGroupID; };
    ::System::UInt32 GetAreaGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_GETAREAGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_GETAREAGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPetMarbleArchiveInitList = ::Il2CppList<::RPG::Client::PetMarble::IPetMarbleData*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetPetMarbleArchiveInitList { static constexpr ::std::uintptr_t rva = 0xEEEE600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPetMarbleArchiveInitList"; using Fn = Fn_GetPetMarbleArchiveInitList; };
    ::Il2CppList<::RPG::Client::PetMarble::IPetMarbleData*>* GetPetMarbleArchiveInitList(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_GETPETMARBLEARCHIVEINITLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PetMarble::IPetMarbleData*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_GETPETMARBLEARCHIVEINITLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasPetMarbleRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasPetMarbleRewardCanTake { static constexpr ::std::uintptr_t rva = 0xEEEE8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasPetMarbleRewardCanTake"; using Fn = Fn_HasPetMarbleRewardCanTake; };
    ::System::Boolean HasPetMarbleRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_HASPETMARBLEREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_HASPETMARBLEREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasSeenPetMarbleResidentReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasSeenPetMarbleResidentReward { static constexpr ::std::uintptr_t rva = 0xEEEEAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSeenPetMarbleResidentReward"; using Fn = Fn_HasSeenPetMarbleResidentReward; };
    ::System::Boolean HasSeenPetMarbleResidentReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_HASSEENPETMARBLERESIDENTREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_HASSEENPETMARBLERESIDENTREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSeenPetMarbleResidentReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetSeenPetMarbleResidentReward { static constexpr ::std::uintptr_t rva = 0xEEEEB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSeenPetMarbleResidentReward"; using Fn = Fn_SetSeenPetMarbleResidentReward; };
    ::System::Void SetSeenPetMarbleResidentReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_SETSEENPETMARBLERESIDENTREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_SETSEENPETMARBLERESIDENTREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasSeenPetMarbleArchive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasSeenPetMarbleArchive { static constexpr ::std::uintptr_t rva = 0xEEEEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSeenPetMarbleArchive"; using Fn = Fn_HasSeenPetMarbleArchive; };
    ::System::Boolean HasSeenPetMarbleArchive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_HASSEENPETMARBLEARCHIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_HASSEENPETMARBLEARCHIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSeenPetMarbleArchive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetSeenPetMarbleArchive { static constexpr ::std::uintptr_t rva = 0xEEEEBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSeenPetMarbleArchive"; using Fn = Fn_SetSeenPetMarbleArchive; };
    ::System::Void SetSeenPetMarbleArchive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_SETSEENPETMARBLEARCHIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_SETSEENPETMARBLEARCHIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLevelMode = ::RPG::Client::PetMarble::Level::IPetMarbleLevelMode* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLevelMode { static constexpr ::std::uintptr_t rva = 0xEEEEC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelMode"; using Fn = Fn_GetLevelMode; };
    ::RPG::Client::PetMarble::Level::IPetMarbleLevelMode* GetLevelMode(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_GETLEVELMODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::Level::IPetMarbleLevelMode* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_GETLEVELMODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBall = ::RPG::Client::MarbleBall* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBall { static constexpr ::std::uintptr_t rva = 0xEEEED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBall"; using Fn = Fn_GetBall; };
    ::RPG::Client::MarbleBall* GetBall(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_GETBALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MarbleBall* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_GETBALL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ExitMarbleMatch = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ExitMarbleMatch { static constexpr ::std::uintptr_t rva = 0xEEEF050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitMarbleMatch"; using Fn = Fn_ExitMarbleMatch; };
    ::System::Void ExitMarbleMatch(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_EXITMARBLEMATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_EXITMARBLEMATCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshTimeLimitedTrialPetMarbles = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshTimeLimitedTrialPetMarbles { static constexpr ::std::uintptr_t rva = 0xEEEF140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshTimeLimitedTrialPetMarbles"; using Fn = Fn_RefreshTimeLimitedTrialPetMarbles; };
    ::RPG::Client::Promises::Promise* RefreshTimeLimitedTrialPetMarbles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_REFRESHTIMELIMITEDTRIALPETMARBLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_REFRESHTIMELIMITEDTRIALPETMARBLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnOpenBattlePage = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnOpenBattlePage { static constexpr ::std::uintptr_t rva = 0xEEEF460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnOpenBattlePage"; using Fn = Fn_OnOpenBattlePage; };
    ::System::Void OnOpenBattlePage(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ONOPENBATTLEPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ONOPENBATTLEPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartMarbleCoopBossGame = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_StartMarbleCoopBossGame { static constexpr ::std::uintptr_t rva = 0xEEEF6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartMarbleCoopBossGame"; using Fn = Fn_StartMarbleCoopBossGame; };
    ::System::Void StartMarbleCoopBossGame(::Il2CppList<::System::UInt32>* a1, ::Il2CppList<::System::UInt32>* a2, ::System::UInt32 a3, ::System::Boolean a4, ::System::UInt32 a5, ::System::UInt32 a6, ::System::UInt32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_STARTMARBLECOOPBOSSGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_STARTMARBLECOOPBOSSGAME_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_StartMarbleCoopBossPveGame = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::PetMarbleLevelMode, const ::MethodInfo*);
    struct Hook_StartMarbleCoopBossPveGame { static constexpr ::std::uintptr_t rva = 0xEEF0160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartMarbleCoopBossPveGame"; using Fn = Fn_StartMarbleCoopBossPveGame; };
    ::System::Boolean StartMarbleCoopBossPveGame(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::UInt32 a4, ::System::UInt32 a5, ::RPG::GameCore::PetMarbleLevelMode a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_STARTMARBLECOOPBOSSPVEGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::PetMarbleLevelMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_STARTMARBLECOOPBOSSPVEGAME_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_TryStartTutorialLevel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryStartTutorialLevel { static constexpr ::std::uintptr_t rva = 0xEEF1430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryStartTutorialLevel"; using Fn = Fn_TryStartTutorialLevel; };
    ::System::Boolean TryStartTutorialLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_TRYSTARTTUTORIALLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_TRYSTARTTUTORIALLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResolvePveEnemyId = ::System::UInt32 (*)(::RPG::GameCore::PetMarbleLevelMode, const ::MethodInfo*);
    struct Hook_m_ResolvePveEnemyId { static constexpr ::std::uintptr_t rva = 0xEEF0A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResolvePveEnemyId"; using Fn = Fn_m_ResolvePveEnemyId; };
    static ::System::UInt32 m_ResolvePveEnemyId(::RPG::GameCore::PetMarbleLevelMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_RESOLVEPVEENEMYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::PetMarbleLevelMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_RESOLVEPVEENEMYID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_StartMarbleCoopBossPveGame = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::PetMarbleLevelMode, const ::MethodInfo*);
    struct Hook_m_StartMarbleCoopBossPveGame { static constexpr ::std::uintptr_t rva = 0xEEF0F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartMarbleCoopBossPveGame"; using Fn = Fn_m_StartMarbleCoopBossPveGame; };
    ::System::Void m_StartMarbleCoopBossPveGame(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Boolean a4, ::System::UInt32 a5, ::System::UInt32 a6, ::RPG::GameCore::PetMarbleLevelMode a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_STARTMARBLECOOPBOSSPVEGAME_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::PetMarbleLevelMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_STARTMARBLECOOPBOSSPVEGAME_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_m_CreateLaunchContext = ::JLKJMEMOLFD* (*)(::GFHCKBHCNDF*, ::RPG::GameCore::PetMarbleLevelMode, const ::MethodInfo*);
    struct Hook_m_CreateLaunchContext { static constexpr ::std::uintptr_t rva = 0xEEEFEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateLaunchContext"; using Fn = Fn_m_CreateLaunchContext; };
    static ::JLKJMEMOLFD* m_CreateLaunchContext(::GFHCKBHCNDF* a1, ::RPG::GameCore::PetMarbleLevelMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_CREATELAUNCHCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JLKJMEMOLFD* (*)(::GFHCKBHCNDF*, ::RPG::GameCore::PetMarbleLevelMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_CREATELAUNCHCONTEXT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_EnsurePveMatchContext = ::System::Void (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::RPG::GameCore::PetMarbleLevelMode, const ::MethodInfo*);
    struct Hook_m_EnsurePveMatchContext { static constexpr ::std::uintptr_t rva = 0xEEF0D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsurePveMatchContext"; using Fn = Fn_m_EnsurePveMatchContext; };
    static ::System::Void m_EnsurePveMatchContext(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Boolean a4, ::System::UInt32 a5, ::RPG::GameCore::PetMarbleLevelMode a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ENSUREPVEMATCHCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::RPG::GameCore::PetMarbleLevelMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ENSUREPVEMATCHCONTEXT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_OnPetMarbleGetDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPetMarbleGetDataScRsp { static constexpr ::std::uintptr_t rva = 0xEEF1710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPetMarbleGetDataScRsp"; using Fn = Fn_m_OnPetMarbleGetDataScRsp; };
    ::System::Void m_OnPetMarbleGetDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ONPETMARBLEGETDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ONPETMARBLEGETDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnPetMarbleSyncDataScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPetMarbleSyncDataScNotify { static constexpr ::std::uintptr_t rva = 0xEEF2490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPetMarbleSyncDataScNotify"; using Fn = Fn_m_OnPetMarbleSyncDataScNotify; };
    ::System::Void m_OnPetMarbleSyncDataScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ONPETMARBLESYNCDATASCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ONPETMARBLESYNCDATASCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnPetMarbleLevelBeginScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPetMarbleLevelBeginScRsp { static constexpr ::std::uintptr_t rva = 0xEEF2520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPetMarbleLevelBeginScRsp"; using Fn = Fn_m_OnPetMarbleLevelBeginScRsp; };
    ::System::Void m_OnPetMarbleLevelBeginScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ONPETMARBLELEVELBEGINSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ONPETMARBLELEVELBEGINSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnPetMarbleLevelEndScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPetMarbleLevelEndScRsp { static constexpr ::std::uintptr_t rva = 0xEEF25D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPetMarbleLevelEndScRsp"; using Fn = Fn_m_OnPetMarbleLevelEndScRsp; };
    ::System::Void m_OnPetMarbleLevelEndScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ONPETMARBLELEVELENDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ONPETMARBLELEVELENDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnPetMarbleGetCycleTrialPetsScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPetMarbleGetCycleTrialPetsScRsp { static constexpr ::std::uintptr_t rva = 0xEEF2620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPetMarbleGetCycleTrialPetsScRsp"; using Fn = Fn_m_OnPetMarbleGetCycleTrialPetsScRsp; };
    ::System::Void m_OnPetMarbleGetCycleTrialPetsScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ONPETMARBLEGETCYCLETRIALPETSSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ONPETMARBLEGETCYCLETRIALPETSSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnPetMarblePveLevelBeginStat = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPetMarblePveLevelBeginStat { static constexpr ::std::uintptr_t rva = 0xEEF26E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPetMarblePveLevelBeginStat"; using Fn = Fn_m_OnPetMarblePveLevelBeginStat; };
    ::System::Void m_OnPetMarblePveLevelBeginStat(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ONPETMARBLEPVELEVELBEGINSTAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ONPETMARBLEPVELEVELBEGINSTAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPetMarblePveLevelEndStat = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPetMarblePveLevelEndStat { static constexpr ::std::uintptr_t rva = 0xEEF2A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPetMarblePveLevelEndStat"; using Fn = Fn_m_OnPetMarblePveLevelEndStat; };
    ::System::Void m_OnPetMarblePveLevelEndStat(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ONPETMARBLEPVELEVELENDSTAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_ONPETMARBLEPVELEVELENDSTAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitLevelModes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitLevelModes { static constexpr ::std::uintptr_t rva = 0xEEED6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitLevelModes"; using Fn = Fn_m_InitLevelModes; };
    ::System::Void m_InitLevelModes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_INITLEVELMODES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_INITLEVELMODES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncLevelModes = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SyncLevelModes { static constexpr ::std::uintptr_t rva = 0xEEF17B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncLevelModes"; using Fn = Fn_m_SyncLevelModes; };
    ::System::Void m_SyncLevelModes(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_SYNCLEVELMODES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_SYNCLEVELMODES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_LevelModes = ::RPG::Client::PetMarble::Level::IPetMarbleLevelModeRepository* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelModes { static constexpr ::std::uintptr_t rva = 0xEEF2B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelModes"; using Fn = Fn_get_LevelModes; };
    ::RPG::Client::PetMarble::Level::IPetMarbleLevelModeRepository* get_LevelModes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_GET_LEVELMODES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::Level::IPetMarbleLevelModeRepository* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_GET_LEVELMODES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOwnMasterTitle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOwnMasterTitle { static constexpr ::std::uintptr_t rva = 0xEEF2B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOwnMasterTitle"; using Fn = Fn_get_IsOwnMasterTitle; };
    ::System::Boolean get_IsOwnMasterTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_GET_ISOWNMASTERTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_GET_ISOWNMASTERTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PetMarbleMgr = ::RPG::Client::PetMarble::PetMarbleManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PetMarbleMgr { static constexpr ::std::uintptr_t rva = 0xEEF2C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PetMarbleMgr"; using Fn = Fn_get_PetMarbleMgr; };
    ::RPG::Client::PetMarble::PetMarbleManager* get_PetMarbleMgr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_GET_PETMARBLEMGR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarbleManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_GET_PETMARBLEMGR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PetMarbleMgr = ::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarbleManager*, const ::MethodInfo*);
    struct Hook_set_PetMarbleMgr { static constexpr ::std::uintptr_t rva = 0xEEF2C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PetMarbleMgr"; using Fn = Fn_set_PetMarbleMgr; };
    ::System::Void set_PetMarbleMgr(::RPG::Client::PetMarble::PetMarbleManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_SET_PETMARBLEMGR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarbleManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_SET_PETMARBLEMGR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RPG_Client_IMarbleCoopBossClientApi_get_PetMarbleManager = ::RPG::Client::ActivityMarble::IMarbleManager* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IMarbleCoopBossClientApi_get_PetMarbleManager { static constexpr ::std::uintptr_t rva = 0xEEF2C80u; static constexpr int slot = 11; static constexpr ::std::string_view name = "RPG.Client.IMarbleCoopBossClientApi.get_PetMarbleManager"; using Fn = Fn_RPG_Client_IMarbleCoopBossClientApi_get_PetMarbleManager; };
    ::RPG::Client::ActivityMarble::IMarbleManager* RPG_Client_IMarbleCoopBossClientApi_get_PetMarbleManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_RPG_CLIENT_IMARBLECOOPBOSSCLIENTAPI_GET_PETMARBLEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::IMarbleManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_RPG_CLIENT_IMARBLECOOPBOSSCLIENTAPI_GET_PETMARBLEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityMarble::IMarbleManager* CallVirtual_RPG_Client_IMarbleCoopBossClientApi_get_PetMarbleManager() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityMarble::IMarbleManager*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_PVPMgr = ::RPG::Client::ActivityMarble::MarbleCoopBossPVPManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PVPMgr { static constexpr ::std::uintptr_t rva = 0xEEF2CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PVPMgr"; using Fn = Fn_get_PVPMgr; };
    ::RPG::Client::ActivityMarble::MarbleCoopBossPVPManager* get_PVPMgr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_GET_PVPMGR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarbleCoopBossPVPManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_GET_PVPMGR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTutorialLevelFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTutorialLevelFinished { static constexpr ::std::uintptr_t rva = 0xEEF2D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTutorialLevelFinished"; using Fn = Fn_get_IsTutorialLevelFinished; };
    ::System::Boolean get_IsTutorialLevelFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_GET_ISTUTORIALLEVELFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_GET_ISTUTORIALLEVELFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetMarbleModule) == 0x50, "PetMarbleModule size mismatch");
static_assert(offsetof(PetMarbleModule, m_LevelModes) == 0x10, "PetMarbleModule.m_LevelModes offset mismatch");
static_assert(offsetof(PetMarbleModule, m_CoopBossPVPMgr) == 0x18, "PetMarbleModule.m_CoopBossPVPMgr offset mismatch");
static_assert(offsetof(PetMarbleModule, m_RefreshTimeLimitedTrialPetMarblesPromise) == 0x20, "PetMarbleModule.m_RefreshTimeLimitedTrialPetMarblesPromise offset mismatch");
static_assert(offsetof(PetMarbleModule, m_GameArea) == 0x28, "PetMarbleModule.m_GameArea offset mismatch");
static_assert(offsetof(PetMarbleModule, m_PetMarbleMgr_k_u_BackingField) == 0x30, "PetMarbleModule.m_PetMarbleMgr_k_u_BackingField offset mismatch");
static_assert(offsetof(PetMarbleModule, m_PveLevelBeginReqPromise) == 0x38, "PetMarbleModule.m_PveLevelBeginReqPromise offset mismatch");
static_assert(offsetof(PetMarbleModule, m_IsTutorialLevelFinished) == 0x40, "PetMarbleModule.m_IsTutorialLevelFinished offset mismatch");
static_assert(offsetof(PetMarbleModule, m_GameAreaUsage) == 0x44, "PetMarbleModule.m_GameAreaUsage offset mismatch");
static_assert(offsetof(PetMarbleModule, m_NextTrialRefreshTime) == 0x48, "PetMarbleModule.m_NextTrialRefreshTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetMarble
