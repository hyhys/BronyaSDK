#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_TRAINPARTYMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF768190)
#define RPG_CLIENT_TRAINPARTYMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xF7652F0)
#define RPG_CLIENT_TRAINPARTYMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF765340)
#define RPG_CLIENT_TRAINPARTYMODULE_SENDGETTRAINPARTYDATAREQ_OFFSET UNITYSDK_OFFSET(0xF765390)
#define RPG_CLIENT_TRAINPARTYMODULE_GETBUILDSTATUSBYSTATICID_OFFSET UNITYSDK_OFFSET(0xF7654A0)
#define RPG_CLIENT_TRAINPARTYMODULE_GETDIYITEMBYSLOTID_OFFSET UNITYSDK_OFFSET(0xF765540)
#define RPG_CLIENT_TRAINPARTYMODULE_ISAREAUNLOCK_OFFSET UNITYSDK_OFFSET(0xF7655B0)
#define RPG_CLIENT_TRAINPARTYMODULE_ONENTERGAMESCENE_OFFSET UNITYSDK_OFFSET(0xF765650)
#define RPG_CLIENT_TRAINPARTYMODULE_ENTERGAMEPLAYPAGE_OFFSET UNITYSDK_OFFSET(0xF7656B0)
#define RPG_CLIENT_TRAINPARTYMODULE_TRYSTARTGAMEPLAY_OFFSET UNITYSDK_OFFSET(0xF7659D0)
#define RPG_CLIENT_TRAINPARTYMODULE_ENTERGAMEPROMISE_OFFSET UNITYSDK_OFFSET(0xF765C40)
#define RPG_CLIENT_TRAINPARTYMODULE_LEAVEGAME_OFFSET UNITYSDK_OFFSET(0xF765F00)
#define RPG_CLIENT_TRAINPARTYMODULE_UNLOCKHEROROOM_OFFSET UNITYSDK_OFFSET(0xF766160)
#define RPG_CLIENT_TRAINPARTYMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF7661A0)
#define RPG_CLIENT_TRAINPARTYMODULE_ONUNLOCKDATANEEDEDMISSIONDATAREADY_OFFSET UNITYSDK_OFFSET(0xF766300)
#define RPG_CLIENT_TRAINPARTYMODULE_ONBADGEINFOUPDATED_OFFSET UNITYSDK_OFFSET(0xF766370)
#define RPG_CLIENT_TRAINPARTYMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF7664E0)
#define RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYGETDATASCRSP_OFFSET UNITYSDK_OFFSET(0xF766FB0)
#define RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYUSECARDSCRSP_OFFSET UNITYSDK_OFFSET(0xF7670C0)
#define RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYHANDLEPENDINGACTIONSCRSP_OFFSET UNITYSDK_OFFSET(0xF767200)
#define RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYMOVESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF767280)
#define RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYSETTLENOTIFY_OFFSET UNITYSDK_OFFSET(0xF767350)
#define RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYSYNCUPDATESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF7673D0)
#define RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYBUILDSTARTSTEPSCRSP_OFFSET UNITYSDK_OFFSET(0xF767880)
#define RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYBUILDDIYSCRSP_OFFSET UNITYSDK_OFFSET(0xF767920)
#define RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYBUILDINGUPDATENOTIFY_OFFSET UNITYSDK_OFFSET(0xF7679C0)
#define RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYENTERSCRSP_OFFSET UNITYSDK_OFFSET(0xF767A60)
#define RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYLEAVESCRSP_OFFSET UNITYSDK_OFFSET(0xF767AB0)
#define RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYGAMEPLAYSTARTSCRSP_OFFSET UNITYSDK_OFFSET(0xF767B10)
#define RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYGAMEPLAYSETTLENOTIFY_OFFSET UNITYSDK_OFFSET(0xF767B90)
#define RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYTAKEBUILDLEVELAWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xF767C10)
#define RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYBUILDROOMSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF767CA0)
#define RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYBUILDSELFDISPLAYAREADIYSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF767D30)
#define RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYBUILDSELFDISPLAYAREADIYSCRSP_OFFSET UNITYSDK_OFFSET(0xF767DE0)
#define RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYSETBADGEAUTOFILLSCRSP_OFFSET UNITYSDK_OFFSET(0xF767EC0)
#define RPG_CLIENT_TRAINPARTYMODULE_STARTGAMEPLAY_OFFSET UNITYSDK_OFFSET(0xF765BA0)
#define RPG_CLIENT_TRAINPARTYMODULE_GET_CURRENTGAME_OFFSET UNITYSDK_OFFSET(0xF767F60)
#define RPG_CLIENT_TRAINPARTYMODULE_SET_CURRENTGAME_OFFSET UNITYSDK_OFFSET(0xF767F70)
#define RPG_CLIENT_TRAINPARTYMODULE_GET_ISINGAMESCENE_OFFSET UNITYSDK_OFFSET(0xF765AF0)
#define RPG_CLIENT_TRAINPARTYMODULE_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xF767F80)
#define RPG_CLIENT_TRAINPARTYMODULE_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0xF767FD0)
#define RPG_CLIENT_TRAINPARTYMODULE_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET UNITYSDK_OFFSET(0xF768020)
#define RPG_CLIENT_TRAINPARTYMODULE_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xF768080)
#define RPG_CLIENT_TRAINPARTYMODULE_ISSHOWRESIDENTREDDOT_OFFSET UNITYSDK_OFFSET(0xF7680D0)

namespace RPG::Client {
namespace offsets {
struct TrainPartyModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71317u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentGame_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_GameplayPageName = 0x18u;
    static constexpr ::std::size_t kField_m_PendingPromise = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF768190u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF7652F0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF765340u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_SendGetTrainPartyDataReq = 0xF765390u;
    static constexpr ::std::uintptr_t kRva_GetBuildStatusByStaticID = 0xF7654A0u;
    static constexpr ::std::uintptr_t kRva_GetDIYItemBySlotID = 0xF765540u;
    static constexpr ::std::uintptr_t kRva_IsAreaUnlock = 0xF7655B0u;
    static constexpr ::std::uintptr_t kRva_OnEnterGameScene = 0xF765650u;
    static constexpr ::std::uintptr_t kRva_EnterGameplayPage = 0xF7656B0u;
    static constexpr ::std::uintptr_t kRva_TryStartGameplay = 0xF7659D0u;
    static constexpr ::std::uintptr_t kRva_EnterGamePromise = 0xF765C40u;
    static constexpr ::std::uintptr_t kRva_LeaveGame = 0xF765F00u;
    static constexpr ::std::uintptr_t kRva_UnlockHeroRoom = 0xF766160u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xF7661A0u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_OnUnlockDataNeededMissionDataReady = 0xF766300u;
    static constexpr ::std::uintptr_t kRva_m_OnBadgeInfoUpdated = 0xF766370u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xF7664E0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnTrainPartyGetDataScRsp = 0xF766FB0u;
    static constexpr ::std::uintptr_t kRva_m_OnTrainPartyUseCardScRsp = 0xF7670C0u;
    static constexpr ::std::uintptr_t kRva_m_OnTrainPartyHandlePendingActionScRsp = 0xF767200u;
    static constexpr ::std::uintptr_t kRva_m_OnTrainPartyMoveScNotify = 0xF767280u;
    static constexpr ::std::uintptr_t kRva_m_OnTrainPartySettleNotify = 0xF767350u;
    static constexpr ::std::uintptr_t kRva_m_OnTrainPartySyncUpdateScNotify = 0xF7673D0u;
    static constexpr ::std::uintptr_t kRva_m_OnTrainPartyBuildStartStepScRsp = 0xF767880u;
    static constexpr ::std::uintptr_t kRva_m_OnTrainPartyBuildDiyScRsp = 0xF767920u;
    static constexpr ::std::uintptr_t kRva_m_OnTrainPartyBuildingUpdateNotify = 0xF7679C0u;
    static constexpr ::std::uintptr_t kRva_m_OnTrainPartyEnterScRsp = 0xF767A60u;
    static constexpr ::std::uintptr_t kRva_m_OnTrainPartyLeaveScRsp = 0xF767AB0u;
    static constexpr ::std::uintptr_t kRva_m_OnTrainPartyGamePlayStartScRsp = 0xF767B10u;
    static constexpr ::std::uintptr_t kRva_m_OnTrainPartyGamePlaySettleNotify = 0xF767B90u;
    static constexpr ::std::uintptr_t kRva_m_OnTrainPartyTakeBuildLevelAwardScRsp = 0xF767C10u;
    static constexpr ::std::uintptr_t kRva_m_OnTrainPartyBuildRoomScNotify = 0xF767CA0u;
    static constexpr ::std::uintptr_t kRva_m_OnTrainPartyBuildSelfDisplayAreaDiyScNotify = 0xF767D30u;
    static constexpr ::std::uintptr_t kRva_m_OnTrainPartyBuildSelfDisplayAreaDiyScRsp = 0xF767DE0u;
    static constexpr ::std::uintptr_t kRva_m_OnTrainPartySetBadgeAutoFillScRsp = 0xF767EC0u;
    static constexpr ::std::uintptr_t kRva_m_StartGameplay = 0xF765BA0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentGame = 0xF767F60u;
    static constexpr ::std::uintptr_t kRva_set_CurrentGame = 0xF767F70u;
    static constexpr ::std::uintptr_t kRva_get_IsInGameScene = 0xF765AF0u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xF767F80u;
    static constexpr ::std::uintptr_t kRva_get_ActivityID = 0xF767FD0u;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoNewContentRedDot = 0xF768020u;
    static constexpr ::std::uintptr_t kRva_IsShowMappingInfoRewardRedDot = 0xF768080u;
    static constexpr ::std::uintptr_t kRva_IsShowResidentRedDot = 0xF7680D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyModule_TypeDefinitionIndex = 71317u;
#pragma pack(push, 1)
class TrainPartyModule : public ::RPG::Client::BaseModule {
public:
    ::RPG::Client::TrainParty::TrainPartyGameInstance* m_CurrentGame_k_u_BackingField; // 0x10
    ::System::String* m_GameplayPageName; // 0x18
    ::RPG::Client::Promises::Promise* m_PendingPromise; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF768190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF7652F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF765340u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_SendGetTrainPartyDataReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendGetTrainPartyDataReq { static constexpr ::std::uintptr_t rva = 0xF765390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendGetTrainPartyDataReq"; using Fn = Fn_SendGetTrainPartyDataReq; };
    ::System::Void SendGetTrainPartyDataReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_SENDGETTRAINPARTYDATAREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_SENDGETTRAINPARTYDATAREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBuildStatusByStaticID = ::JIIEHEBIBMO (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBuildStatusByStaticID { static constexpr ::std::uintptr_t rva = 0xF7654A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBuildStatusByStaticID"; using Fn = Fn_GetBuildStatusByStaticID; };
    ::JIIEHEBIBMO GetBuildStatusByStaticID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_GETBUILDSTATUSBYSTATICID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JIIEHEBIBMO (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_GETBUILDSTATUSBYSTATICID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDIYItemBySlotID = ::RPG::Client::TrainParty::TrainPartyBuildDIYItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDIYItemBySlotID { static constexpr ::std::uintptr_t rva = 0xF765540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDIYItemBySlotID"; using Fn = Fn_GetDIYItemBySlotID; };
    ::RPG::Client::TrainParty::TrainPartyBuildDIYItem* GetDIYItemBySlotID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_GETDIYITEMBYSLOTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyBuildDIYItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_GETDIYITEMBYSLOTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAreaUnlock = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsAreaUnlock { static constexpr ::std::uintptr_t rva = 0xF7655B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAreaUnlock"; using Fn = Fn_IsAreaUnlock; };
    ::System::Boolean IsAreaUnlock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_ISAREAUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_ISAREAUNLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnterGameScene = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnterGameScene { static constexpr ::std::uintptr_t rva = 0xF765650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnterGameScene"; using Fn = Fn_OnEnterGameScene; };
    ::System::Void OnEnterGameScene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_ONENTERGAMESCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_ONENTERGAMESCENE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterGameplayPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnterGameplayPage { static constexpr ::std::uintptr_t rva = 0xF7656B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterGameplayPage"; using Fn = Fn_EnterGameplayPage; };
    ::System::Void EnterGameplayPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_ENTERGAMEPLAYPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_ENTERGAMEPLAYPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryStartGameplay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryStartGameplay { static constexpr ::std::uintptr_t rva = 0xF7659D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryStartGameplay"; using Fn = Fn_TryStartGameplay; };
    ::System::Boolean TryStartGameplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_TRYSTARTGAMEPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_TRYSTARTGAMEPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterGamePromise = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_EnterGamePromise { static constexpr ::std::uintptr_t rva = 0xF765C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterGamePromise"; using Fn = Fn_EnterGamePromise; };
    ::RPG::Client::Promises::IPromise* EnterGamePromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_ENTERGAMEPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_ENTERGAMEPROMISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LeaveGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LeaveGame { static constexpr ::std::uintptr_t rva = 0xF765F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeaveGame"; using Fn = Fn_LeaveGame; };
    ::System::Void LeaveGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_LEAVEGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_LEAVEGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnlockHeroRoom = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnlockHeroRoom { static constexpr ::std::uintptr_t rva = 0xF766160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnlockHeroRoom"; using Fn = Fn_UnlockHeroRoom; };
    ::System::Void UnlockHeroRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_UNLOCKHEROROOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_UNLOCKHEROROOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF7661A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnUnlockDataNeededMissionDataReady = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUnlockDataNeededMissionDataReady { static constexpr ::std::uintptr_t rva = 0xF766300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUnlockDataNeededMissionDataReady"; using Fn = Fn_m_OnUnlockDataNeededMissionDataReady; };
    ::System::Void m_OnUnlockDataNeededMissionDataReady(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_ONUNLOCKDATANEEDEDMISSIONDATAREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_ONUNLOCKDATANEEDEDMISSIONDATAREADY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBadgeInfoUpdated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBadgeInfoUpdated { static constexpr ::std::uintptr_t rva = 0xF766370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBadgeInfoUpdated"; using Fn = Fn_m_OnBadgeInfoUpdated; };
    ::System::Void m_OnBadgeInfoUpdated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_ONBADGEINFOUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_ONBADGEINFOUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF7664E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnTrainPartyGetDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTrainPartyGetDataScRsp { static constexpr ::std::uintptr_t rva = 0xF766FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTrainPartyGetDataScRsp"; using Fn = Fn_m_OnTrainPartyGetDataScRsp; };
    ::System::Void m_OnTrainPartyGetDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYGETDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYGETDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTrainPartyUseCardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTrainPartyUseCardScRsp { static constexpr ::std::uintptr_t rva = 0xF7670C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTrainPartyUseCardScRsp"; using Fn = Fn_m_OnTrainPartyUseCardScRsp; };
    ::System::Void m_OnTrainPartyUseCardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYUSECARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYUSECARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTrainPartyHandlePendingActionScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTrainPartyHandlePendingActionScRsp { static constexpr ::std::uintptr_t rva = 0xF767200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTrainPartyHandlePendingActionScRsp"; using Fn = Fn_m_OnTrainPartyHandlePendingActionScRsp; };
    ::System::Void m_OnTrainPartyHandlePendingActionScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYHANDLEPENDINGACTIONSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYHANDLEPENDINGACTIONSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTrainPartyMoveScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTrainPartyMoveScNotify { static constexpr ::std::uintptr_t rva = 0xF767280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTrainPartyMoveScNotify"; using Fn = Fn_m_OnTrainPartyMoveScNotify; };
    ::System::Void m_OnTrainPartyMoveScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYMOVESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYMOVESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTrainPartySettleNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTrainPartySettleNotify { static constexpr ::std::uintptr_t rva = 0xF767350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTrainPartySettleNotify"; using Fn = Fn_m_OnTrainPartySettleNotify; };
    ::System::Void m_OnTrainPartySettleNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYSETTLENOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYSETTLENOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTrainPartySyncUpdateScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTrainPartySyncUpdateScNotify { static constexpr ::std::uintptr_t rva = 0xF7673D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTrainPartySyncUpdateScNotify"; using Fn = Fn_m_OnTrainPartySyncUpdateScNotify; };
    ::System::Void m_OnTrainPartySyncUpdateScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYSYNCUPDATESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYSYNCUPDATESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTrainPartyBuildStartStepScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTrainPartyBuildStartStepScRsp { static constexpr ::std::uintptr_t rva = 0xF767880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTrainPartyBuildStartStepScRsp"; using Fn = Fn_m_OnTrainPartyBuildStartStepScRsp; };
    ::System::Void m_OnTrainPartyBuildStartStepScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYBUILDSTARTSTEPSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYBUILDSTARTSTEPSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTrainPartyBuildDiyScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTrainPartyBuildDiyScRsp { static constexpr ::std::uintptr_t rva = 0xF767920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTrainPartyBuildDiyScRsp"; using Fn = Fn_m_OnTrainPartyBuildDiyScRsp; };
    ::System::Void m_OnTrainPartyBuildDiyScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYBUILDDIYSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYBUILDDIYSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTrainPartyBuildingUpdateNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTrainPartyBuildingUpdateNotify { static constexpr ::std::uintptr_t rva = 0xF7679C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTrainPartyBuildingUpdateNotify"; using Fn = Fn_m_OnTrainPartyBuildingUpdateNotify; };
    ::System::Void m_OnTrainPartyBuildingUpdateNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYBUILDINGUPDATENOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYBUILDINGUPDATENOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTrainPartyEnterScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTrainPartyEnterScRsp { static constexpr ::std::uintptr_t rva = 0xF767A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTrainPartyEnterScRsp"; using Fn = Fn_m_OnTrainPartyEnterScRsp; };
    ::System::Void m_OnTrainPartyEnterScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYENTERSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYENTERSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTrainPartyLeaveScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTrainPartyLeaveScRsp { static constexpr ::std::uintptr_t rva = 0xF767AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTrainPartyLeaveScRsp"; using Fn = Fn_m_OnTrainPartyLeaveScRsp; };
    ::System::Void m_OnTrainPartyLeaveScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYLEAVESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYLEAVESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTrainPartyGamePlayStartScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTrainPartyGamePlayStartScRsp { static constexpr ::std::uintptr_t rva = 0xF767B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTrainPartyGamePlayStartScRsp"; using Fn = Fn_m_OnTrainPartyGamePlayStartScRsp; };
    ::System::Void m_OnTrainPartyGamePlayStartScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYGAMEPLAYSTARTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYGAMEPLAYSTARTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTrainPartyGamePlaySettleNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTrainPartyGamePlaySettleNotify { static constexpr ::std::uintptr_t rva = 0xF767B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTrainPartyGamePlaySettleNotify"; using Fn = Fn_m_OnTrainPartyGamePlaySettleNotify; };
    ::System::Void m_OnTrainPartyGamePlaySettleNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYGAMEPLAYSETTLENOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYGAMEPLAYSETTLENOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTrainPartyTakeBuildLevelAwardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTrainPartyTakeBuildLevelAwardScRsp { static constexpr ::std::uintptr_t rva = 0xF767C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTrainPartyTakeBuildLevelAwardScRsp"; using Fn = Fn_m_OnTrainPartyTakeBuildLevelAwardScRsp; };
    ::System::Void m_OnTrainPartyTakeBuildLevelAwardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYTAKEBUILDLEVELAWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYTAKEBUILDLEVELAWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTrainPartyBuildRoomScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTrainPartyBuildRoomScNotify { static constexpr ::std::uintptr_t rva = 0xF767CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTrainPartyBuildRoomScNotify"; using Fn = Fn_m_OnTrainPartyBuildRoomScNotify; };
    ::System::Void m_OnTrainPartyBuildRoomScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYBUILDROOMSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYBUILDROOMSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTrainPartyBuildSelfDisplayAreaDiyScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTrainPartyBuildSelfDisplayAreaDiyScNotify { static constexpr ::std::uintptr_t rva = 0xF767D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTrainPartyBuildSelfDisplayAreaDiyScNotify"; using Fn = Fn_m_OnTrainPartyBuildSelfDisplayAreaDiyScNotify; };
    ::System::Void m_OnTrainPartyBuildSelfDisplayAreaDiyScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYBUILDSELFDISPLAYAREADIYSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYBUILDSELFDISPLAYAREADIYSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTrainPartyBuildSelfDisplayAreaDiyScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTrainPartyBuildSelfDisplayAreaDiyScRsp { static constexpr ::std::uintptr_t rva = 0xF767DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTrainPartyBuildSelfDisplayAreaDiyScRsp"; using Fn = Fn_m_OnTrainPartyBuildSelfDisplayAreaDiyScRsp; };
    ::System::Void m_OnTrainPartyBuildSelfDisplayAreaDiyScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYBUILDSELFDISPLAYAREADIYSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYBUILDSELFDISPLAYAREADIYSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTrainPartySetBadgeAutoFillScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTrainPartySetBadgeAutoFillScRsp { static constexpr ::std::uintptr_t rva = 0xF767EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTrainPartySetBadgeAutoFillScRsp"; using Fn = Fn_m_OnTrainPartySetBadgeAutoFillScRsp; };
    ::System::Void m_OnTrainPartySetBadgeAutoFillScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYSETBADGEAUTOFILLSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_ONTRAINPARTYSETBADGEAUTOFILLSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_StartGameplay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartGameplay { static constexpr ::std::uintptr_t rva = 0xF765BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartGameplay"; using Fn = Fn_m_StartGameplay; };
    ::System::Void m_StartGameplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_STARTGAMEPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_STARTGAMEPLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentGame = ::RPG::Client::TrainParty::TrainPartyGameInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentGame { static constexpr ::std::uintptr_t rva = 0xF767F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentGame"; using Fn = Fn_get_CurrentGame; };
    ::RPG::Client::TrainParty::TrainPartyGameInstance* get_CurrentGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_GET_CURRENTGAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyGameInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_GET_CURRENTGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentGame = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyGameInstance*, const ::MethodInfo*);
    struct Hook_set_CurrentGame { static constexpr ::std::uintptr_t rva = 0xF767F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentGame"; using Fn = Fn_set_CurrentGame; };
    ::System::Void set_CurrentGame(::RPG::Client::TrainParty::TrainPartyGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_SET_CURRENTGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_SET_CURRENTGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInGameScene = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInGameScene { static constexpr ::std::uintptr_t rva = 0xF765AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInGameScene"; using Fn = Fn_get_IsInGameScene; };
    ::System::Boolean get_IsInGameScene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_GET_ISINGAMESCENE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_GET_ISINGAMESCENE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xF767F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityID { static constexpr ::std::uintptr_t rva = 0xF767FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityID"; using Fn = Fn_get_ActivityID; };
    ::System::UInt32 get_ActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_GET_ACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_GET_ACTIVITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowMappingInfoNewContentRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoNewContentRedDot { static constexpr ::std::uintptr_t rva = 0xF768020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowMappingInfoNewContentRedDot"; using Fn = Fn_IsShowMappingInfoNewContentRedDot; };
    ::System::Boolean IsShowMappingInfoNewContentRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_ISSHOWMAPPINGINFONEWCONTENTREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowMappingInfoRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowMappingInfoRewardRedDot { static constexpr ::std::uintptr_t rva = 0xF768080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowMappingInfoRewardRedDot"; using Fn = Fn_IsShowMappingInfoRewardRedDot; };
    ::System::Boolean IsShowMappingInfoRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_ISSHOWMAPPINGINFOREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowResidentRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowResidentRedDot { static constexpr ::std::uintptr_t rva = 0xF7680D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowResidentRedDot"; using Fn = Fn_IsShowResidentRedDot; };
    ::System::Boolean IsShowResidentRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYMODULE_ISSHOWRESIDENTREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYMODULE_ISSHOWRESIDENTREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyModule) == 0x28, "TrainPartyModule size mismatch");
static_assert(offsetof(TrainPartyModule, m_CurrentGame_k_u_BackingField) == 0x10, "TrainPartyModule.m_CurrentGame_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyModule, m_GameplayPageName) == 0x18, "TrainPartyModule.m_GameplayPageName offset mismatch");
static_assert(offsetof(TrainPartyModule, m_PendingPromise) == 0x20, "TrainPartyModule.m_PendingPromise offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
