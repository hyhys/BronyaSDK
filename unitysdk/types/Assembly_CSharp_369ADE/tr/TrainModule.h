#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_TRAINMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF728A50)
#define RPG_CLIENT_TRAINMODULE_CCTOR_OFFSET UNITYSDK_OFFSET(0xF728CC0)
#define RPG_CLIENT_TRAINMODULE_PASSENGERINIT_OFFSET UNITYSDK_OFFSET(0xF723670)
#define RPG_CLIENT_TRAINMODULE_PASSENGERUNINIT_OFFSET UNITYSDK_OFFSET(0xF7238A0)
#define RPG_CLIENT_TRAINMODULE_PASSENGERDISPOSE_OFFSET UNITYSDK_OFFSET(0xF723940)
#define RPG_CLIENT_TRAINMODULE_FINDTRAINPASSENGER_OFFSET UNITYSDK_OFFSET(0xF7239E0)
#define RPG_CLIENT_TRAINMODULE_PASSENGERREFRESH_OFFSET UNITYSDK_OFFSET(0xF723E50)
#define RPG_CLIENT_TRAINMODULE_CHECKPASSENGER_OFFSET UNITYSDK_OFFSET(0xF723BB0)
#define RPG_CLIENT_TRAINMODULE_VISITORINIT_OFFSET UNITYSDK_OFFSET(0xF724030)
#define RPG_CLIENT_TRAINMODULE_VISITORUNINIT_OFFSET UNITYSDK_OFFSET(0xF7242B0)
#define RPG_CLIENT_TRAINMODULE_VISITORDISPOSE_OFFSET UNITYSDK_OFFSET(0xF724450)
#define RPG_CLIENT_TRAINMODULE_VISITORADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF7244F0)
#define RPG_CLIENT_TRAINMODULE_VISITORADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF7247B0)
#define RPG_CLIENT_TRAINMODULE_ONCMDTRAINVISITORBEHAVIORFINISHSCRSP_OFFSET UNITYSDK_OFFSET(0xF724910)
#define RPG_CLIENT_TRAINMODULE_ONCMDSCENEINFO_OFFSET UNITYSDK_OFFSET(0xF7249B0)
#define RPG_CLIENT_TRAINMODULE_ONTRAINVISITORREWARDSENDNOTIFY_OFFSET UNITYSDK_OFFSET(0xF7254E0)
#define RPG_CLIENT_TRAINMODULE_ONGETTRAINVISITORREGISTERSCRSP_OFFSET UNITYSDK_OFFSET(0xF725DC0)
#define RPG_CLIENT_TRAINMODULE_ONTAKETRAINVISITORBEHAVIORREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xF726E30)
#define RPG_CLIENT_TRAINMODULE_ONMAPCREATED_OFFSET UNITYSDK_OFFSET(0xF726F90)
#define RPG_CLIENT_TRAINMODULE_ONNOTIFYFINISHEDMAINMISSION_OFFSET UNITYSDK_OFFSET(0xF7270D0)
#define RPG_CLIENT_TRAINMODULE_FINDTRAINVISITORBYGROUP_OFFSET UNITYSDK_OFFSET(0xF727350)
#define RPG_CLIENT_TRAINMODULE_FINDTRAINVISITOR_OFFSET UNITYSDK_OFFSET(0xF7274F0)
#define RPG_CLIENT_TRAINMODULE_ISVISITORONTRAIN_OFFSET UNITYSDK_OFFSET(0xF7276D0)
#define RPG_CLIENT_TRAINMODULE_VISITORCONDITIONPREPARED_OFFSET UNITYSDK_OFFSET(0xF727900)
#define RPG_CLIENT_TRAINMODULE_CANVISITORONTRAIN_OFFSET UNITYSDK_OFFSET(0xF7279E0)
#define RPG_CLIENT_TRAINMODULE_CANVISITORONTRAIN_OFFSET_2 UNITYSDK_OFFSET(0xF727A50)
#define RPG_CLIENT_TRAINMODULE_GETMISSIONUNLOCKEDVISITORAVATARIDS_OFFSET UNITYSDK_OFFSET(0xF727B90)
#define RPG_CLIENT_TRAINMODULE_GETTRAINVISITORINFO_OFFSET UNITYSDK_OFFSET(0xF725680)
#define RPG_CLIENT_TRAINMODULE_GETTRAINVISITORIDLIST_OFFSET UNITYSDK_OFFSET(0xF727DA0)
#define RPG_CLIENT_TRAINMODULE_GETALLTRAINVISITORINFOS_OFFSET UNITYSDK_OFFSET(0xF727F00)
#define RPG_CLIENT_TRAINMODULE_SENDGETTRAINVISITORREGISTERCSREQ_OFFSET UNITYSDK_OFFSET(0xF727230)
#define RPG_CLIENT_TRAINMODULE_SENDNEWSUPPLEMENTVISITORCSREQ_OFFSET UNITYSDK_OFFSET(0xF728030)
#define RPG_CLIENT_TRAINMODULE_TAKETRAINVISITORREWARD_OFFSET UNITYSDK_OFFSET(0xF728100)
#define RPG_CLIENT_TRAINMODULE_HASUNCLAIMEDCOMPENSATIONREWARD_OFFSET UNITYSDK_OFFSET(0xF728200)
#define RPG_CLIENT_TRAINMODULE_ISVISITORSEENINREGISTER_OFFSET UNITYSDK_OFFSET(0xF728260)
#define RPG_CLIENT_TRAINMODULE_RECORDVISITORINREGISTERSEEN_OFFSET UNITYSDK_OFFSET(0xF728330)
#define RPG_CLIENT_TRAINMODULE_GETUNSEENVISITORIDLIST_OFFSET UNITYSDK_OFFSET(0xF728450)
#define RPG_CLIENT_TRAINMODULE_REFRESHNEWVISITORREDDOT_OFFSET UNITYSDK_OFFSET(0xF726830)
#define RPG_CLIENT_TRAINMODULE_REFRESHREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xF725710)
#define RPG_CLIENT_TRAINMODULE_ADDTRAINVISITOR_OFFSET UNITYSDK_OFFSET(0xF725180)
#define RPG_CLIENT_TRAINMODULE_INITVISITORBEHAVIORCOUNT_OFFSET UNITYSDK_OFFSET(0xF724080)
#define RPG_CLIENT_TRAINMODULE_GET_TRAINVISITORINFODICT_OFFSET UNITYSDK_OFFSET(0xF728700)
#define RPG_CLIENT_TRAINMODULE_SET_TRAINVISITORINFODICT_OFFSET UNITYSDK_OFFSET(0xF728710)
#define RPG_CLIENT_TRAINMODULE_GET_NEWVISITORIDLIST_OFFSET UNITYSDK_OFFSET(0xF728720)
#define RPG_CLIENT_TRAINMODULE_SET_NEWVISITORIDLIST_OFFSET UNITYSDK_OFFSET(0xF728730)
#define RPG_CLIENT_TRAINMODULE_GET_VISITORBEHAVIORCOUNT_OFFSET UNITYSDK_OFFSET(0xF728740)
#define RPG_CLIENT_TRAINMODULE_SET_VISITORBEHAVIORCOUNT_OFFSET UNITYSDK_OFFSET(0xF728750)
#define RPG_CLIENT_TRAINMODULE_GET_NEWREDDOTVISITORIDLIST_OFFSET UNITYSDK_OFFSET(0xF728760)
#define RPG_CLIENT_TRAINMODULE_SET_NEWREDDOTVISITORIDLIST_OFFSET UNITYSDK_OFFSET(0xF728770)
#define RPG_CLIENT_TRAINMODULE_GET_REWARDREDDOTVISITORIDLIST_OFFSET UNITYSDK_OFFSET(0xF728780)
#define RPG_CLIENT_TRAINMODULE_SET_REWARDREDDOTVISITORIDLIST_OFFSET UNITYSDK_OFFSET(0xF728790)
#define RPG_CLIENT_TRAINMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xF7287A0)
#define RPG_CLIENT_TRAINMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF728820)
#define RPG_CLIENT_TRAINMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF728880)
#define RPG_CLIENT_TRAINMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF7288D0)
#define RPG_CLIENT_TRAINMODULE_ONCMDTRAINREFRESHTIMENOTIFY_OFFSET UNITYSDK_OFFSET(0xF7289C0)
#define RPG_CLIENT_TRAINMODULE_GET_RANDOMSEED_OFFSET UNITYSDK_OFFSET(0xF723F80)
#define RPG_CLIENT_TRAINMODULE_GETUNSEENVISITORIDLIST_B_36_0_OFFSET UNITYSDK_OFFSET(0xF728ED0)
#define RPG_CLIENT_TRAINMODULE_REFRESHNEWVISITORREDDOT_B_37_0_OFFSET UNITYSDK_OFFSET(0xF728EF0)

namespace RPG::Client {
namespace offsets {
struct TrainModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71301u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TrainVisitorInfoDict_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TrainPassengers = 0x18u;
    static constexpr ::std::size_t kField_m_NewVisitorIDList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RewardRedDotVisitorIDList_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TrainVisitors = 0x30u;
    static constexpr ::std::size_t kField_m_NewRedDotVisitorIDList_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_VisitorBehaviorCount_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_TimeStampRawSeed = 0x48u;
    static constexpr ::std::size_t kField_m_TrainRefreshTime = 0x50u;
    static constexpr ::std::uint32_t kStatic_VISITOR_BUBBLE_TALKSENTENCE_ID_DS_KEY = 0x9680u;
    static constexpr ::std::uint32_t kStatic_VISITOR_PERFORMANCE_ID_DS_KEY = 0x9684u;
    static constexpr ::std::uint32_t kStatic_VISITOR_BUBBLE_SEQ_ID_DS_KEY = 0x9688u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF728A50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF728CC0u;
    static constexpr ::std::uintptr_t kRva_m_PassengerInit = 0xF723670u;
    static constexpr ::std::uintptr_t kRva_m_PassengerUnInit = 0xF7238A0u;
    static constexpr ::std::uintptr_t kRva_m_PassengerDispose = 0xF723940u;
    static constexpr ::std::uintptr_t kRva_FindTrainPassenger = 0xF7239E0u;
    static constexpr ::std::uintptr_t kRva_m_PassengerRefresh = 0xF723E50u;
    static constexpr ::std::uintptr_t kRva_m_CheckPassenger = 0xF723BB0u;
    static constexpr ::std::uintptr_t kRva_m_VisitorInit = 0xF724030u;
    static constexpr ::std::uintptr_t kRva_m_VisitorUnInit = 0xF7242B0u;
    static constexpr ::std::uintptr_t kRva_m_VisitorDispose = 0xF724450u;
    static constexpr ::std::uintptr_t kRva_m_VisitorAddPacketHandlers = 0xF7244F0u;
    static constexpr ::std::uintptr_t kRva_m_VisitorAddNotifyHandlers = 0xF7247B0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdTrainVisitorBehaviorFinishScRsp = 0xF724910u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdSceneInfo = 0xF7249B0u;
    static constexpr ::std::uintptr_t kRva_m_OnTrainVisitorRewardSendNotify = 0xF7254E0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetTrainVisitorRegisterScRsp = 0xF725DC0u;
    static constexpr ::std::uintptr_t kRva_m_OnTakeTrainVisitorBehaviorRewardScRsp = 0xF726E30u;
    static constexpr ::std::uintptr_t kRva_m_OnMapCreated = 0xF726F90u;
    static constexpr ::std::uintptr_t kRva_m_OnNotifyFinishedMainMission = 0xF7270D0u;
    static constexpr ::std::uintptr_t kRva_FindTrainVisitorByGroup = 0xF727350u;
    static constexpr ::std::uintptr_t kRva_FindTrainVisitor = 0xF7274F0u;
    static constexpr ::std::uintptr_t kRva_IsVisitorOnTrain = 0xF7276D0u;
    static constexpr ::std::uintptr_t kRva_VisitorConditionPrepared = 0xF727900u;
    static constexpr ::std::uintptr_t kRva_CanVisitorOnTrain = 0xF7279E0u;
    static constexpr ::std::uintptr_t kRva_CanVisitorOnTrain_2 = 0xF727A50u;
    static constexpr ::std::uintptr_t kRva_GetMissionUnlockedVisitorAvatarIDs = 0xF727B90u;
    static constexpr ::std::uintptr_t kRva_GetTrainVisitorInfo = 0xF725680u;
    static constexpr ::std::uintptr_t kRva_GetTrainVisitorIDList = 0xF727DA0u;
    static constexpr ::std::uintptr_t kRva_GetAllTrainVisitorInfos = 0xF727F00u;
    static constexpr ::std::uintptr_t kRva_SendGetTrainVisitorRegisterCsReq = 0xF727230u;
    static constexpr ::std::uintptr_t kRva_SendNewSupplementVisitorCsReq = 0xF728030u;
    static constexpr ::std::uintptr_t kRva_TakeTrainVisitorReward = 0xF728100u;
    static constexpr ::std::uintptr_t kRva_HasUnclaimedCompensationReward = 0xF728200u;
    static constexpr ::std::uintptr_t kRva_IsVisitorSeenInRegister = 0xF728260u;
    static constexpr ::std::uintptr_t kRva_RecordVisitorInRegisterSeen = 0xF728330u;
    static constexpr ::std::uintptr_t kRva_GetUnseenVisitorIDList = 0xF728450u;
    static constexpr ::std::uintptr_t kRva_RefreshNewVisitorRedDot = 0xF726830u;
    static constexpr ::std::uintptr_t kRva_RefreshRewardRedDot = 0xF725710u;
    static constexpr ::std::uintptr_t kRva_m_AddTrainVisitor = 0xF725180u;
    static constexpr ::std::uintptr_t kRva_m_InitVisitorBehaviorCount = 0xF724080u;
    static constexpr ::std::uintptr_t kRva_get_TrainVisitorInfoDict = 0xF728700u;
    static constexpr ::std::uintptr_t kRva_set_TrainVisitorInfoDict = 0xF728710u;
    static constexpr ::std::uintptr_t kRva_get_NewVisitorIDList = 0xF728720u;
    static constexpr ::std::uintptr_t kRva_set_NewVisitorIDList = 0xF728730u;
    static constexpr ::std::uintptr_t kRva_get_VisitorBehaviorCount = 0xF728740u;
    static constexpr ::std::uintptr_t kRva_set_VisitorBehaviorCount = 0xF728750u;
    static constexpr ::std::uintptr_t kRva_get_NewRedDotVisitorIDList = 0xF728760u;
    static constexpr ::std::uintptr_t kRva_set_NewRedDotVisitorIDList = 0xF728770u;
    static constexpr ::std::uintptr_t kRva_get_RewardRedDotVisitorIDList = 0xF728780u;
    static constexpr ::std::uintptr_t kRva_set_RewardRedDotVisitorIDList = 0xF728790u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF7287A0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF728820u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xF728880u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xF7288D0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnCmdTrainRefreshTimeNotify = 0xF7289C0u;
    static constexpr ::std::uintptr_t kRva_get_u_RandomSeed = 0xF723F80u;
    static constexpr ::std::uintptr_t kRva_m_GetUnseenVisitorIDList_b_u_36_0 = 0xF728ED0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshNewVisitorRedDot_b_u_37_0 = 0xF728EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainModule_TypeDefinitionIndex = 71301u;
#pragma pack(push, 1)
class TrainModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::TrainModule__u_u_c;
    using u_u_c_u_DisplayClass20_0 = ::RPG::Client::TrainModule__u_u_c_u_DisplayClass20_0;
    using u_u_c_u_DisplayClass21_0 = ::RPG::Client::TrainModule__u_u_c_u_DisplayClass21_0;
    using u_u_c_u_DisplayClass39_0 = ::RPG::Client::TrainModule__u_u_c_u_DisplayClass39_0;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::TrainModule__u_u_c_u_DisplayClass3_0;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainVisitorInfo*>* m_TrainVisitorInfoDict_k_u_BackingField; // 0x10
    ::Il2CppList<::LFMNBJEMDIK*>* m_TrainPassengers; // 0x18
    ::Il2CppList<::System::UInt32>* m_NewVisitorIDList_k_u_BackingField; // 0x20
    ::Il2CppList<::System::UInt32>* m_RewardRedDotVisitorIDList_k_u_BackingField; // 0x28
    ::Il2CppList<::NHECDKIDHDB*>* m_TrainVisitors; // 0x30
    ::Il2CppList<::System::UInt32>* m_NewRedDotVisitorIDList_k_u_BackingField; // 0x38
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_VisitorBehaviorCount_k_u_BackingField; // 0x40
    ::System::Int32 m_TimeStampRawSeed; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::System::UInt64 m_TrainRefreshTime; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_VISITOR_BUBBLE_TALKSENTENCE_ID_DS_KEY() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(TrainModule_TypeDefinitionIndex, 0x9680u));
    }
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_VISITOR_PERFORMANCE_ID_DS_KEY() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(TrainModule_TypeDefinitionIndex, 0x9684u));
    }
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_VISITOR_BUBBLE_SEQ_ID_DS_KEY() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(TrainModule_TypeDefinitionIndex, 0x9688u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF728A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF728CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_PassengerInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PassengerInit { static constexpr ::std::uintptr_t rva = 0xF723670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PassengerInit"; using Fn = Fn_m_PassengerInit; };
    ::System::Void m_PassengerInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_PASSENGERINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_PASSENGERINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PassengerUnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PassengerUnInit { static constexpr ::std::uintptr_t rva = 0xF7238A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PassengerUnInit"; using Fn = Fn_m_PassengerUnInit; };
    ::System::Void m_PassengerUnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_PASSENGERUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_PASSENGERUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PassengerDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PassengerDispose { static constexpr ::std::uintptr_t rva = 0xF723940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PassengerDispose"; using Fn = Fn_m_PassengerDispose; };
    ::System::Void m_PassengerDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_PASSENGERDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_PASSENGERDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FindTrainPassenger = ::LFMNBJEMDIK* (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_FindTrainPassenger { static constexpr ::std::uintptr_t rva = 0xF7239E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindTrainPassenger"; using Fn = Fn_FindTrainPassenger; };
    ::LFMNBJEMDIK* FindTrainPassenger(::RPG::Client::MapNpcDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_FINDTRAINPASSENGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LFMNBJEMDIK* (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_FINDTRAINPASSENGER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PassengerRefresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PassengerRefresh { static constexpr ::std::uintptr_t rva = 0xF723E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PassengerRefresh"; using Fn = Fn_m_PassengerRefresh; };
    ::System::Void m_PassengerRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_PASSENGERREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_PASSENGERREFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckPassenger = ::System::Boolean (*)(void*, ::LFMNBJEMDIK*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_m_CheckPassenger { static constexpr ::std::uintptr_t rva = 0xF723BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckPassenger"; using Fn = Fn_m_CheckPassenger; };
    ::System::Boolean m_CheckPassenger(::LFMNBJEMDIK* a1, ::RPG::Client::MapNpcDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_CHECKPASSENGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LFMNBJEMDIK*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_CHECKPASSENGER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_VisitorInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_VisitorInit { static constexpr ::std::uintptr_t rva = 0xF724030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_VisitorInit"; using Fn = Fn_m_VisitorInit; };
    ::System::Void m_VisitorInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_VISITORINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_VISITORINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_VisitorUnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_VisitorUnInit { static constexpr ::std::uintptr_t rva = 0xF7242B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_VisitorUnInit"; using Fn = Fn_m_VisitorUnInit; };
    ::System::Void m_VisitorUnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_VISITORUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_VISITORUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_VisitorDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_VisitorDispose { static constexpr ::std::uintptr_t rva = 0xF724450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_VisitorDispose"; using Fn = Fn_m_VisitorDispose; };
    ::System::Void m_VisitorDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_VISITORDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_VISITORDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_VisitorAddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_VisitorAddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF7244F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_VisitorAddPacketHandlers"; using Fn = Fn_m_VisitorAddPacketHandlers; };
    ::System::Void m_VisitorAddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_VISITORADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_VISITORADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_VisitorAddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_VisitorAddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF7247B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_VisitorAddNotifyHandlers"; using Fn = Fn_m_VisitorAddNotifyHandlers; };
    ::System::Void m_VisitorAddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_VISITORADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_VISITORADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCmdTrainVisitorBehaviorFinishScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdTrainVisitorBehaviorFinishScRsp { static constexpr ::std::uintptr_t rva = 0xF724910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdTrainVisitorBehaviorFinishScRsp"; using Fn = Fn_m_OnCmdTrainVisitorBehaviorFinishScRsp; };
    ::System::Void m_OnCmdTrainVisitorBehaviorFinishScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_ONCMDTRAINVISITORBEHAVIORFINISHSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_ONCMDTRAINVISITORBEHAVIORFINISHSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdSceneInfo = ::System::Void (*)(void*, ::KHNBFDNKLHE*, const ::MethodInfo*);
    struct Hook_m_OnCmdSceneInfo { static constexpr ::std::uintptr_t rva = 0xF7249B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdSceneInfo"; using Fn = Fn_m_OnCmdSceneInfo; };
    ::System::Void m_OnCmdSceneInfo(::KHNBFDNKLHE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_ONCMDSCENEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHNBFDNKLHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_ONCMDSCENEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTrainVisitorRewardSendNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTrainVisitorRewardSendNotify { static constexpr ::std::uintptr_t rva = 0xF7254E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTrainVisitorRewardSendNotify"; using Fn = Fn_m_OnTrainVisitorRewardSendNotify; };
    ::System::Void m_OnTrainVisitorRewardSendNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_ONTRAINVISITORREWARDSENDNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_ONTRAINVISITORREWARDSENDNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetTrainVisitorRegisterScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetTrainVisitorRegisterScRsp { static constexpr ::std::uintptr_t rva = 0xF725DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetTrainVisitorRegisterScRsp"; using Fn = Fn_m_OnGetTrainVisitorRegisterScRsp; };
    ::System::Void m_OnGetTrainVisitorRegisterScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_ONGETTRAINVISITORREGISTERSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_ONGETTRAINVISITORREGISTERSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTakeTrainVisitorBehaviorRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTakeTrainVisitorBehaviorRewardScRsp { static constexpr ::std::uintptr_t rva = 0xF726E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTakeTrainVisitorBehaviorRewardScRsp"; using Fn = Fn_m_OnTakeTrainVisitorBehaviorRewardScRsp; };
    ::System::Void m_OnTakeTrainVisitorBehaviorRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_ONTAKETRAINVISITORBEHAVIORREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_ONTAKETRAINVISITORBEHAVIORREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnMapCreated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMapCreated { static constexpr ::std::uintptr_t rva = 0xF726F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMapCreated"; using Fn = Fn_m_OnMapCreated; };
    ::System::Void m_OnMapCreated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_ONMAPCREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_ONMAPCREATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNotifyFinishedMainMission = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNotifyFinishedMainMission { static constexpr ::std::uintptr_t rva = 0xF7270D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNotifyFinishedMainMission"; using Fn = Fn_m_OnNotifyFinishedMainMission; };
    ::System::Void m_OnNotifyFinishedMainMission(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_ONNOTIFYFINISHEDMAINMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_ONNOTIFYFINISHEDMAINMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindTrainVisitorByGroup = ::NHECDKIDHDB* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FindTrainVisitorByGroup { static constexpr ::std::uintptr_t rva = 0xF727350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindTrainVisitorByGroup"; using Fn = Fn_FindTrainVisitorByGroup; };
    ::NHECDKIDHDB* FindTrainVisitorByGroup(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_FINDTRAINVISITORBYGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NHECDKIDHDB* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_FINDTRAINVISITORBYGROUP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FindTrainVisitor = ::NHECDKIDHDB* (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_FindTrainVisitor { static constexpr ::std::uintptr_t rva = 0xF7274F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindTrainVisitor"; using Fn = Fn_FindTrainVisitor; };
    ::NHECDKIDHDB* FindTrainVisitor(::RPG::Client::MapNpcDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_FINDTRAINVISITOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NHECDKIDHDB* (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_FINDTRAINVISITOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsVisitorOnTrain = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsVisitorOnTrain { static constexpr ::std::uintptr_t rva = 0xF7276D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsVisitorOnTrain"; using Fn = Fn_IsVisitorOnTrain; };
    ::System::Boolean IsVisitorOnTrain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_ISVISITORONTRAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_ISVISITORONTRAIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_VisitorConditionPrepared = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_VisitorConditionPrepared { static constexpr ::std::uintptr_t rva = 0xF727900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VisitorConditionPrepared"; using Fn = Fn_VisitorConditionPrepared; };
    ::RPG::Client::Promises::IPromise* VisitorConditionPrepared(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_VISITORCONDITIONPREPARED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_VISITORCONDITIONPREPARED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanVisitorOnTrain = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CanVisitorOnTrain { static constexpr ::std::uintptr_t rva = 0xF7279E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanVisitorOnTrain"; using Fn = Fn_CanVisitorOnTrain; };
    ::System::Boolean CanVisitorOnTrain(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_CANVISITORONTRAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_CANVISITORONTRAIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanVisitorOnTrain_2 = ::System::Boolean (*)(void*, ::RPG::GameCore::TrainVisitorConfigRow*, const ::MethodInfo*);
    struct Hook_CanVisitorOnTrain_2 { static constexpr ::std::uintptr_t rva = 0xF727A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanVisitorOnTrain"; using Fn = Fn_CanVisitorOnTrain_2; };
    ::System::Boolean CanVisitorOnTrain_2(::RPG::GameCore::TrainVisitorConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_CANVISITORONTRAIN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TrainVisitorConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_CANVISITORONTRAIN_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMissionUnlockedVisitorAvatarIDs = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMissionUnlockedVisitorAvatarIDs { static constexpr ::std::uintptr_t rva = 0xF727B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMissionUnlockedVisitorAvatarIDs"; using Fn = Fn_GetMissionUnlockedVisitorAvatarIDs; };
    ::Il2CppList<::System::UInt32>* GetMissionUnlockedVisitorAvatarIDs(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_GETMISSIONUNLOCKEDVISITORAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_GETMISSIONUNLOCKEDVISITORAVATARIDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTrainVisitorInfo = ::RPG::Client::TrainVisitorInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTrainVisitorInfo { static constexpr ::std::uintptr_t rva = 0xF725680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrainVisitorInfo"; using Fn = Fn_GetTrainVisitorInfo; };
    ::RPG::Client::TrainVisitorInfo* GetTrainVisitorInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_GETTRAINVISITORINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainVisitorInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_GETTRAINVISITORINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTrainVisitorIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTrainVisitorIDList { static constexpr ::std::uintptr_t rva = 0xF727DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrainVisitorIDList"; using Fn = Fn_GetTrainVisitorIDList; };
    ::Il2CppList<::System::UInt32>* GetTrainVisitorIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_GETTRAINVISITORIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_GETTRAINVISITORIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllTrainVisitorInfos = ::Il2CppList<::RPG::Client::TrainVisitorInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllTrainVisitorInfos { static constexpr ::std::uintptr_t rva = 0xF727F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllTrainVisitorInfos"; using Fn = Fn_GetAllTrainVisitorInfos; };
    ::Il2CppList<::RPG::Client::TrainVisitorInfo*>* GetAllTrainVisitorInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_GETALLTRAINVISITORINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TrainVisitorInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_GETALLTRAINVISITORINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SendGetTrainVisitorRegisterCsReq = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SendGetTrainVisitorRegisterCsReq { static constexpr ::std::uintptr_t rva = 0xF727230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendGetTrainVisitorRegisterCsReq"; using Fn = Fn_SendGetTrainVisitorRegisterCsReq; };
    ::System::Void SendGetTrainVisitorRegisterCsReq(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_SENDGETTRAINVISITORREGISTERCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_SENDGETTRAINVISITORREGISTERCSREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendNewSupplementVisitorCsReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendNewSupplementVisitorCsReq { static constexpr ::std::uintptr_t rva = 0xF728030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendNewSupplementVisitorCsReq"; using Fn = Fn_SendNewSupplementVisitorCsReq; };
    ::System::Void SendNewSupplementVisitorCsReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_SENDNEWSUPPLEMENTVISITORCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_SENDNEWSUPPLEMENTVISITORCSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TakeTrainVisitorReward = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TakeTrainVisitorReward { static constexpr ::std::uintptr_t rva = 0xF728100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeTrainVisitorReward"; using Fn = Fn_TakeTrainVisitorReward; };
    ::System::Void TakeTrainVisitorReward(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_TAKETRAINVISITORREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_TAKETRAINVISITORREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasUnclaimedCompensationReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasUnclaimedCompensationReward { static constexpr ::std::uintptr_t rva = 0xF728200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasUnclaimedCompensationReward"; using Fn = Fn_HasUnclaimedCompensationReward; };
    ::System::Boolean HasUnclaimedCompensationReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_HASUNCLAIMEDCOMPENSATIONREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_HASUNCLAIMEDCOMPENSATIONREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsVisitorSeenInRegister = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsVisitorSeenInRegister { static constexpr ::std::uintptr_t rva = 0xF728260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsVisitorSeenInRegister"; using Fn = Fn_IsVisitorSeenInRegister; };
    ::System::Boolean IsVisitorSeenInRegister(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_ISVISITORSEENINREGISTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_ISVISITORSEENINREGISTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecordVisitorInRegisterSeen = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RecordVisitorInRegisterSeen { static constexpr ::std::uintptr_t rva = 0xF728330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordVisitorInRegisterSeen"; using Fn = Fn_RecordVisitorInRegisterSeen; };
    ::System::Void RecordVisitorInRegisterSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_RECORDVISITORINREGISTERSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_RECORDVISITORINREGISTERSEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUnseenVisitorIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnseenVisitorIDList { static constexpr ::std::uintptr_t rva = 0xF728450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnseenVisitorIDList"; using Fn = Fn_GetUnseenVisitorIDList; };
    ::Il2CppList<::System::UInt32>* GetUnseenVisitorIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_GETUNSEENVISITORIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_GETUNSEENVISITORIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshNewVisitorRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshNewVisitorRedDot { static constexpr ::std::uintptr_t rva = 0xF726830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshNewVisitorRedDot"; using Fn = Fn_RefreshNewVisitorRedDot; };
    ::System::Void RefreshNewVisitorRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_REFRESHNEWVISITORREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_REFRESHNEWVISITORREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshRewardRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshRewardRedDot { static constexpr ::std::uintptr_t rva = 0xF725710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshRewardRedDot"; using Fn = Fn_RefreshRewardRedDot; };
    ::System::Void RefreshRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_REFRESHREWARDREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_REFRESHREWARDREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddTrainVisitor = ::System::Void (*)(void*, ::Proto::SceneEntityInfo*, const ::MethodInfo*);
    struct Hook_m_AddTrainVisitor { static constexpr ::std::uintptr_t rva = 0xF725180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddTrainVisitor"; using Fn = Fn_m_AddTrainVisitor; };
    ::System::Void m_AddTrainVisitor(::Proto::SceneEntityInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_ADDTRAINVISITOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::SceneEntityInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_ADDTRAINVISITOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitVisitorBehaviorCount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVisitorBehaviorCount { static constexpr ::std::uintptr_t rva = 0xF724080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitVisitorBehaviorCount"; using Fn = Fn_m_InitVisitorBehaviorCount; };
    ::System::Void m_InitVisitorBehaviorCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_INITVISITORBEHAVIORCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_INITVISITORBEHAVIORCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TrainVisitorInfoDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainVisitorInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrainVisitorInfoDict { static constexpr ::std::uintptr_t rva = 0xF728700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrainVisitorInfoDict"; using Fn = Fn_get_TrainVisitorInfoDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainVisitorInfo*>* get_TrainVisitorInfoDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_GET_TRAINVISITORINFODICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainVisitorInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_GET_TRAINVISITORINFODICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrainVisitorInfoDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainVisitorInfo*>*, const ::MethodInfo*);
    struct Hook_set_TrainVisitorInfoDict { static constexpr ::std::uintptr_t rva = 0xF728710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrainVisitorInfoDict"; using Fn = Fn_set_TrainVisitorInfoDict; };
    ::System::Void set_TrainVisitorInfoDict(::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainVisitorInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_SET_TRAINVISITORINFODICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TrainVisitorInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_SET_TRAINVISITORINFODICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewVisitorIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewVisitorIDList { static constexpr ::std::uintptr_t rva = 0xF728720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewVisitorIDList"; using Fn = Fn_get_NewVisitorIDList; };
    ::Il2CppList<::System::UInt32>* get_NewVisitorIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_GET_NEWVISITORIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_GET_NEWVISITORIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewVisitorIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_NewVisitorIDList { static constexpr ::std::uintptr_t rva = 0xF728730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewVisitorIDList"; using Fn = Fn_set_NewVisitorIDList; };
    ::System::Void set_NewVisitorIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_SET_NEWVISITORIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_SET_NEWVISITORIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VisitorBehaviorCount = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VisitorBehaviorCount { static constexpr ::std::uintptr_t rva = 0xF728740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VisitorBehaviorCount"; using Fn = Fn_get_VisitorBehaviorCount; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_VisitorBehaviorCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_GET_VISITORBEHAVIORCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_GET_VISITORBEHAVIORCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VisitorBehaviorCount = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_VisitorBehaviorCount { static constexpr ::std::uintptr_t rva = 0xF728750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VisitorBehaviorCount"; using Fn = Fn_set_VisitorBehaviorCount; };
    ::System::Void set_VisitorBehaviorCount(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_SET_VISITORBEHAVIORCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_SET_VISITORBEHAVIORCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewRedDotVisitorIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewRedDotVisitorIDList { static constexpr ::std::uintptr_t rva = 0xF728760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewRedDotVisitorIDList"; using Fn = Fn_get_NewRedDotVisitorIDList; };
    ::Il2CppList<::System::UInt32>* get_NewRedDotVisitorIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_GET_NEWREDDOTVISITORIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_GET_NEWREDDOTVISITORIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewRedDotVisitorIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_NewRedDotVisitorIDList { static constexpr ::std::uintptr_t rva = 0xF728770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewRedDotVisitorIDList"; using Fn = Fn_set_NewRedDotVisitorIDList; };
    ::System::Void set_NewRedDotVisitorIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_SET_NEWREDDOTVISITORIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_SET_NEWREDDOTVISITORIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardRedDotVisitorIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardRedDotVisitorIDList { static constexpr ::std::uintptr_t rva = 0xF728780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardRedDotVisitorIDList"; using Fn = Fn_get_RewardRedDotVisitorIDList; };
    ::Il2CppList<::System::UInt32>* get_RewardRedDotVisitorIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_GET_REWARDREDDOTVISITORIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_GET_REWARDREDDOTVISITORIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardRedDotVisitorIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_RewardRedDotVisitorIDList { static constexpr ::std::uintptr_t rva = 0xF728790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardRedDotVisitorIDList"; using Fn = Fn_set_RewardRedDotVisitorIDList; };
    ::System::Void set_RewardRedDotVisitorIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_SET_REWARDREDDOTVISITORIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_SET_REWARDREDDOTVISITORIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF7287A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF728820u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF728880u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF7288D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnCmdTrainRefreshTimeNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdTrainRefreshTimeNotify { static constexpr ::std::uintptr_t rva = 0xF7289C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdTrainRefreshTimeNotify"; using Fn = Fn_m_OnCmdTrainRefreshTimeNotify; };
    ::System::Void m_OnCmdTrainRefreshTimeNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_ONCMDTRAINREFRESHTIMENOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_ONCMDTRAINREFRESHTIMENOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_u_RandomSeed = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_RandomSeed { static constexpr ::std::uintptr_t rva = 0xF723F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__RandomSeed"; using Fn = Fn_get_u_RandomSeed; };
    ::System::Int32 get_u_RandomSeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_GET_RANDOMSEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_GET_RANDOMSEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetUnseenVisitorIDList_b_u_36_0 = ::System::Boolean (*)(void*, ::RPG::Client::TrainVisitorInfo*, const ::MethodInfo*);
    struct Hook_m_GetUnseenVisitorIDList_b_u_36_0 { static constexpr ::std::uintptr_t rva = 0xF728ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetUnseenVisitorIDList>b__36_0"; using Fn = Fn_m_GetUnseenVisitorIDList_b_u_36_0; };
    ::System::Boolean m_GetUnseenVisitorIDList_b_u_36_0(::RPG::Client::TrainVisitorInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_GETUNSEENVISITORIDLIST_B_36_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TrainVisitorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_GETUNSEENVISITORIDLIST_B_36_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshNewVisitorRedDot_b_u_37_0 = ::System::Boolean (*)(void*, ::RPG::Client::TrainVisitorInfo*, const ::MethodInfo*);
    struct Hook_m_RefreshNewVisitorRedDot_b_u_37_0 { static constexpr ::std::uintptr_t rva = 0xF728EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RefreshNewVisitorRedDot>b__37_0"; using Fn = Fn_m_RefreshNewVisitorRedDot_b_u_37_0; };
    ::System::Boolean m_RefreshNewVisitorRedDot_b_u_37_0(::RPG::Client::TrainVisitorInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_REFRESHNEWVISITORREDDOT_B_37_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TrainVisitorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_REFRESHNEWVISITORREDDOT_B_37_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainModule) == 0x58, "TrainModule size mismatch");
static_assert(offsetof(TrainModule, m_TrainVisitorInfoDict_k_u_BackingField) == 0x10, "TrainModule.m_TrainVisitorInfoDict_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainModule, m_TrainPassengers) == 0x18, "TrainModule.m_TrainPassengers offset mismatch");
static_assert(offsetof(TrainModule, m_NewVisitorIDList_k_u_BackingField) == 0x20, "TrainModule.m_NewVisitorIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainModule, m_RewardRedDotVisitorIDList_k_u_BackingField) == 0x28, "TrainModule.m_RewardRedDotVisitorIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainModule, m_TrainVisitors) == 0x30, "TrainModule.m_TrainVisitors offset mismatch");
static_assert(offsetof(TrainModule, m_NewRedDotVisitorIDList_k_u_BackingField) == 0x38, "TrainModule.m_NewRedDotVisitorIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainModule, m_VisitorBehaviorCount_k_u_BackingField) == 0x40, "TrainModule.m_VisitorBehaviorCount_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainModule, m_TimeStampRawSeed) == 0x48, "TrainModule.m_TimeStampRawSeed offset mismatch");
static_assert(offsetof(TrainModule, m_TrainRefreshTime) == 0x50, "TrainModule.m_TrainRefreshTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
