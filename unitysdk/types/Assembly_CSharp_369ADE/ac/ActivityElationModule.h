#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_ACTIVITYELATIONMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xD608010)
#define RPG_CLIENT_ACTIVITYELATIONMODULE_GET_CURRENTSTAGEID_OFFSET UNITYSDK_OFFSET(0xD605AC0)
#define RPG_CLIENT_ACTIVITYELATIONMODULE_GET_ONGOINGBATTLEINFO_OFFSET UNITYSDK_OFFSET(0xD605B30)
#define RPG_CLIENT_ACTIVITYELATIONMODULE_GET_ACTIVITYREWARDID_OFFSET UNITYSDK_OFFSET(0xD605B70)
#define RPG_CLIENT_ACTIVITYELATIONMODULE_SET_ACTIVITYREWARDID_OFFSET UNITYSDK_OFFSET(0xD605B80)
#define RPG_CLIENT_ACTIVITYELATIONMODULE_GET_GUIDEMISSIONID_OFFSET UNITYSDK_OFFSET(0xD605B90)
#define RPG_CLIENT_ACTIVITYELATIONMODULE_SET_GUIDEMISSIONID_OFFSET UNITYSDK_OFFSET(0xD605BA0)
#define RPG_CLIENT_ACTIVITYELATIONMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xD605BB0)
#define RPG_CLIENT_ACTIVITYELATIONMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xD605FF0)
#define RPG_CLIENT_ACTIVITYELATIONMODULE_GETACTIVITYELATIONSTAGEBYID_OFFSET UNITYSDK_OFFSET(0xD6058E0)
#define RPG_CLIENT_ACTIVITYELATIONMODULE_GETALLSORTEDSTAGES_OFFSET UNITYSDK_OFFSET(0xD606270)
#define RPG_CLIENT_ACTIVITYELATIONMODULE_TRYSHOWLEVELRESULTDIALOG_OFFSET UNITYSDK_OFFSET(0xD606300)
#define RPG_CLIENT_ACTIVITYELATIONMODULE_STARTACTIVITYELATIONSTAGE_OFFSET UNITYSDK_OFFSET(0xD606430)
#define RPG_CLIENT_ACTIVITYELATIONMODULE_RESTARTBATTLE_OFFSET UNITYSDK_OFFSET(0xD606840)
#define RPG_CLIENT_ACTIVITYELATIONMODULE_TRYAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xD6069E0)
#define RPG_CLIENT_ACTIVITYELATIONMODULE_SETAUTOSHOWSTAGEID_OFFSET UNITYSDK_OFFSET(0xD606B10)
#define RPG_CLIENT_ACTIVITYELATIONMODULE_HASANYNEWSTAGE_OFFSET UNITYSDK_OFFSET(0xD606B70)
#define RPG_CLIENT_ACTIVITYELATIONMODULE_GETNEWSTAGEIDS_OFFSET UNITYSDK_OFFSET(0xD606DA0)
#define RPG_CLIENT_ACTIVITYELATIONMODULE_CHECKREWARDHASSEEN_OFFSET UNITYSDK_OFFSET(0xD606F50)
#define RPG_CLIENT_ACTIVITYELATIONMODULE_MARKREWARDHASSEEN_OFFSET UNITYSDK_OFFSET(0xD606FB0)
#define RPG_CLIENT_ACTIVITYELATIONMODULE_ONGETELATIONACTIVITYDATASCRSP_OFFSET UNITYSDK_OFFSET(0xD607010)
#define RPG_CLIENT_ACTIVITYELATIONMODULE_ONENTERELATIONACTIVITYSTAGESCRSP_OFFSET UNITYSDK_OFFSET(0xD607570)
#define RPG_CLIENT_ACTIVITYELATIONMODULE_ONELATIONACTIVITYBATTLEENDSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xD607660)
#define RPG_CLIENT_ACTIVITYELATIONMODULE_ONADVENTUREPHASEENTERED_OFFSET UNITYSDK_OFFSET(0xD607770)
#define RPG_CLIENT_ACTIVITYELATIONMODULE_INITREQ_OFFSET UNITYSDK_OFFSET(0xD6078D0)
#define RPG_CLIENT_ACTIVITYELATIONMODULE_INITSTAGES_OFFSET UNITYSDK_OFFSET(0xD605CA0)
#define RPG_CLIENT_ACTIVITYELATIONMODULE_INITCONSTVALUES_OFFSET UNITYSDK_OFFSET(0xD605E90)
#define RPG_CLIENT_ACTIVITYELATIONMODULE_SETSTAGERESULT_OFFSET UNITYSDK_OFFSET(0xD607440)
#define RPG_CLIENT_ACTIVITYELATIONMODULE_STARTELATIONBATTLE_OFFSET UNITYSDK_OFFSET(0xD606700)
#define RPG_CLIENT_ACTIVITYELATIONMODULE_GETELATIONAVATARLISTFROMIDLIST_OFFSET UNITYSDK_OFFSET(0xD606500)
#define RPG_CLIENT_ACTIVITYELATIONMODULE_GETELATIONACTIVITYAVATAR_OFFSET UNITYSDK_OFFSET(0xD607F10)
#define RPG_CLIENT_ACTIVITYELATIONMODULE_CLEARBATTLEINFO_OFFSET UNITYSDK_OFFSET(0xD607880)
#define RPG_CLIENT_ACTIVITYELATIONMODULE_INIT_B_16_0_OFFSET UNITYSDK_OFFSET(0xD608060)

namespace RPG::Client {
namespace offsets {
struct ActivityElationModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64069u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BattleResult = 0x10u;
    static constexpr ::std::size_t kField_m_Stages = 0x18u;
    static constexpr ::std::size_t kField_m_OnGoingBattleInfo = 0x20u;
    static constexpr ::std::size_t kField_m_AutoShowStageID = 0x28u;
    static constexpr ::std::size_t kField_m_ActivityRewardID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_GuideMissionID_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD608010u;
    static constexpr ::std::uintptr_t kRva_get_CurrentStageID = 0xD605AC0u;
    static constexpr ::std::uintptr_t kRva_get_OnGoingBattleInfo = 0xD605B30u;
    static constexpr ::std::uintptr_t kRva_get_ActivityRewardID = 0xD605B70u;
    static constexpr ::std::uintptr_t kRva_set_ActivityRewardID = 0xD605B80u;
    static constexpr ::std::uintptr_t kRva_get_GuideMissionID = 0xD605B90u;
    static constexpr ::std::uintptr_t kRva_set_GuideMissionID = 0xD605BA0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD605BB0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xD605FF0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_GetActivityElationStageByID = 0xD6058E0u;
    static constexpr ::std::uintptr_t kRva_GetAllSortedStages = 0xD606270u;
    static constexpr ::std::uintptr_t kRva_TryShowLevelResultDialog = 0xD606300u;
    static constexpr ::std::uintptr_t kRva_StartActivityElationStage = 0xD606430u;
    static constexpr ::std::uintptr_t kRva_RestartBattle = 0xD606840u;
    static constexpr ::std::uintptr_t kRva_TryAutoShow = 0xD6069E0u;
    static constexpr ::std::uintptr_t kRva_SetAutoShowStageID = 0xD606B10u;
    static constexpr ::std::uintptr_t kRva_HasAnyNewStage = 0xD606B70u;
    static constexpr ::std::uintptr_t kRva_GetNewStageIDs = 0xD606DA0u;
    static constexpr ::std::uintptr_t kRva_CheckRewardHasSeen = 0xD606F50u;
    static constexpr ::std::uintptr_t kRva_MarkRewardHasSeen = 0xD606FB0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetElationActivityDataScRsp = 0xD607010u;
    static constexpr ::std::uintptr_t kRva_m_OnEnterElationActivityStageScRsp = 0xD607570u;
    static constexpr ::std::uintptr_t kRva_m_OnElationActivityBattleEndScNotify = 0xD607660u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEntered = 0xD607770u;
    static constexpr ::std::uintptr_t kRva_m_InitReq = 0xD6078D0u;
    static constexpr ::std::uintptr_t kRva_m_InitStages = 0xD605CA0u;
    static constexpr ::std::uintptr_t kRva_m_InitConstValues = 0xD605E90u;
    static constexpr ::std::uintptr_t kRva_m_SetStageResult = 0xD607440u;
    static constexpr ::std::uintptr_t kRva_m_StartElationBattle = 0xD606700u;
    static constexpr ::std::uintptr_t kRva_m_GetElationAvatarListFromIDList = 0xD606500u;
    static constexpr ::std::uintptr_t kRva_m_GetElationActivityAvatar = 0xD607F10u;
    static constexpr ::std::uintptr_t kRva_m_ClearBattleInfo = 0xD607880u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_16_0 = 0xD608060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityElationModule_TypeDefinitionIndex = 64069u;
#pragma pack(push, 1)
class ActivityElationModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::ActivityElationModule__u_u_c;
    using u_u_c_u_DisplayClass36_0 = ::RPG::Client::ActivityElationModule__u_u_c_u_DisplayClass36_0;
    ::RPG::Client::ActivityElationBattleResult* m_BattleResult; // 0x10
    ::Il2CppList<::RPG::Client::ActivityElationStage*>* m_Stages; // 0x18
    ::RPG::Client::ActivityElationBattleInfo* m_OnGoingBattleInfo; // 0x20
    ::std::uint8_t m_AutoShowStageID[0x8]; // 0x28 (opaque: System.Nullable<System.UInt32>)
    ::System::UInt32 m_ActivityRewardID_k_u_BackingField; // 0x30
    ::System::UInt32 m_GuideMissionID_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD608010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentStageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentStageID { static constexpr ::std::uintptr_t rva = 0xD605AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentStageID"; using Fn = Fn_get_CurrentStageID; };
    ::System::UInt32 get_CurrentStageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONMODULE_GET_CURRENTSTAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONMODULE_GET_CURRENTSTAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnGoingBattleInfo = ::RPG::Client::ActivityElationBattleInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnGoingBattleInfo { static constexpr ::std::uintptr_t rva = 0xD605B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnGoingBattleInfo"; using Fn = Fn_get_OnGoingBattleInfo; };
    ::RPG::Client::ActivityElationBattleInfo* get_OnGoingBattleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONMODULE_GET_ONGOINGBATTLEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityElationBattleInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONMODULE_GET_ONGOINGBATTLEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityRewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityRewardID { static constexpr ::std::uintptr_t rva = 0xD605B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityRewardID"; using Fn = Fn_get_ActivityRewardID; };
    ::System::UInt32 get_ActivityRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONMODULE_GET_ACTIVITYREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONMODULE_GET_ACTIVITYREWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivityRewardID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActivityRewardID { static constexpr ::std::uintptr_t rva = 0xD605B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivityRewardID"; using Fn = Fn_set_ActivityRewardID; };
    ::System::Void set_ActivityRewardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONMODULE_SET_ACTIVITYREWARDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONMODULE_SET_ACTIVITYREWARDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GuideMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GuideMissionID { static constexpr ::std::uintptr_t rva = 0xD605B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GuideMissionID"; using Fn = Fn_get_GuideMissionID; };
    ::System::UInt32 get_GuideMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONMODULE_GET_GUIDEMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONMODULE_GET_GUIDEMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GuideMissionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GuideMissionID { static constexpr ::std::uintptr_t rva = 0xD605BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GuideMissionID"; using Fn = Fn_set_GuideMissionID; };
    ::System::Void set_GuideMissionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONMODULE_SET_GUIDEMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONMODULE_SET_GUIDEMISSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD605BB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xD605FF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetActivityElationStageByID = ::RPG::Client::ActivityElationStage* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetActivityElationStageByID { static constexpr ::std::uintptr_t rva = 0xD6058E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityElationStageByID"; using Fn = Fn_GetActivityElationStageByID; };
    ::RPG::Client::ActivityElationStage* GetActivityElationStageByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONMODULE_GETACTIVITYELATIONSTAGEBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityElationStage* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONMODULE_GETACTIVITYELATIONSTAGEBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllSortedStages = ::Il2CppList<::RPG::Client::ActivityElationStage*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllSortedStages { static constexpr ::std::uintptr_t rva = 0xD606270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllSortedStages"; using Fn = Fn_GetAllSortedStages; };
    ::Il2CppList<::RPG::Client::ActivityElationStage*>* GetAllSortedStages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONMODULE_GETALLSORTEDSTAGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityElationStage*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONMODULE_GETALLSORTEDSTAGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryShowLevelResultDialog = ::System::Boolean (*)(void*, ::RPG::Client::LuaUIController**, const ::MethodInfo*);
    struct Hook_TryShowLevelResultDialog { static constexpr ::std::uintptr_t rva = 0xD606300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryShowLevelResultDialog"; using Fn = Fn_TryShowLevelResultDialog; };
    ::System::Boolean TryShowLevelResultDialog(::RPG::Client::LuaUIController** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONMODULE_TRYSHOWLEVELRESULTDIALOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LuaUIController**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONMODULE_TRYSHOWLEVELRESULTDIALOG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartActivityElationStage = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_StartActivityElationStage { static constexpr ::std::uintptr_t rva = 0xD606430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartActivityElationStage"; using Fn = Fn_StartActivityElationStage; };
    ::System::Void StartActivityElationStage(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, ::Il2CppList<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONMODULE_STARTACTIVITYELATIONSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONMODULE_STARTACTIVITYELATIONSTAGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RestartBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RestartBattle { static constexpr ::std::uintptr_t rva = 0xD606840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestartBattle"; using Fn = Fn_RestartBattle; };
    ::System::Void RestartBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONMODULE_RESTARTBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONMODULE_RESTARTBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryAutoShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryAutoShow { static constexpr ::std::uintptr_t rva = 0xD6069E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoShow"; using Fn = Fn_TryAutoShow; };
    ::System::Void TryAutoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONMODULE_TRYAUTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONMODULE_TRYAUTOSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAutoShowStageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetAutoShowStageID { static constexpr ::std::uintptr_t rva = 0xD606B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAutoShowStageID"; using Fn = Fn_SetAutoShowStageID; };
    ::System::Void SetAutoShowStageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONMODULE_SETAUTOSHOWSTAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONMODULE_SETAUTOSHOWSTAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasAnyNewStage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAnyNewStage { static constexpr ::std::uintptr_t rva = 0xD606B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyNewStage"; using Fn = Fn_HasAnyNewStage; };
    ::System::Boolean HasAnyNewStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONMODULE_HASANYNEWSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONMODULE_HASANYNEWSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNewStageIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNewStageIDs { static constexpr ::std::uintptr_t rva = 0xD606DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewStageIDs"; using Fn = Fn_GetNewStageIDs; };
    ::Il2CppList<::System::UInt32>* GetNewStageIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONMODULE_GETNEWSTAGEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONMODULE_GETNEWSTAGEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckRewardHasSeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckRewardHasSeen { static constexpr ::std::uintptr_t rva = 0xD606F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckRewardHasSeen"; using Fn = Fn_CheckRewardHasSeen; };
    ::System::Boolean CheckRewardHasSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONMODULE_CHECKREWARDHASSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONMODULE_CHECKREWARDHASSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkRewardHasSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkRewardHasSeen { static constexpr ::std::uintptr_t rva = 0xD606FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkRewardHasSeen"; using Fn = Fn_MarkRewardHasSeen; };
    ::System::Void MarkRewardHasSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONMODULE_MARKREWARDHASSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONMODULE_MARKREWARDHASSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetElationActivityDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetElationActivityDataScRsp { static constexpr ::std::uintptr_t rva = 0xD607010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetElationActivityDataScRsp"; using Fn = Fn_m_OnGetElationActivityDataScRsp; };
    ::System::Void m_OnGetElationActivityDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONMODULE_ONGETELATIONACTIVITYDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONMODULE_ONGETELATIONACTIVITYDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnEnterElationActivityStageScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnEnterElationActivityStageScRsp { static constexpr ::std::uintptr_t rva = 0xD607570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEnterElationActivityStageScRsp"; using Fn = Fn_m_OnEnterElationActivityStageScRsp; };
    ::System::Void m_OnEnterElationActivityStageScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONMODULE_ONENTERELATIONACTIVITYSTAGESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONMODULE_ONENTERELATIONACTIVITYSTAGESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnElationActivityBattleEndScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnElationActivityBattleEndScNotify { static constexpr ::std::uintptr_t rva = 0xD607660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnElationActivityBattleEndScNotify"; using Fn = Fn_m_OnElationActivityBattleEndScNotify; };
    ::System::Void m_OnElationActivityBattleEndScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONMODULE_ONELATIONACTIVITYBATTLEENDSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONMODULE_ONELATIONACTIVITYBATTLEENDSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnAdventurePhaseEntered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEntered { static constexpr ::std::uintptr_t rva = 0xD607770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEntered"; using Fn = Fn_m_OnAdventurePhaseEntered; };
    ::System::Void m_OnAdventurePhaseEntered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONMODULE_ONADVENTUREPHASEENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONMODULE_ONADVENTUREPHASEENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitReq { static constexpr ::std::uintptr_t rva = 0xD6078D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitReq"; using Fn = Fn_m_InitReq; };
    ::System::Void m_InitReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONMODULE_INITREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONMODULE_INITREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitStages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitStages { static constexpr ::std::uintptr_t rva = 0xD605CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitStages"; using Fn = Fn_m_InitStages; };
    ::System::Void m_InitStages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONMODULE_INITSTAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONMODULE_INITSTAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitConstValues = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitConstValues { static constexpr ::std::uintptr_t rva = 0xD605E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitConstValues"; using Fn = Fn_m_InitConstValues; };
    ::System::Void m_InitConstValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONMODULE_INITCONSTVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONMODULE_INITCONSTVALUES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetStageResult = ::System::Void (*)(void*, ::DABIJNBDBBA*, const ::MethodInfo*);
    struct Hook_m_SetStageResult { static constexpr ::std::uintptr_t rva = 0xD607440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetStageResult"; using Fn = Fn_m_SetStageResult; };
    ::System::Void m_SetStageResult(::DABIJNBDBBA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONMODULE_SETSTAGERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DABIJNBDBBA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONMODULE_SETSTAGERESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartElationBattle = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::DBDOIJGPJJG*>*, ::Il2CppList<::DBDOIJGPJJG*>*, const ::MethodInfo*);
    struct Hook_m_StartElationBattle { static constexpr ::std::uintptr_t rva = 0xD606700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartElationBattle"; using Fn = Fn_m_StartElationBattle; };
    ::System::Void m_StartElationBattle(::System::UInt32 a1, ::Il2CppList<::DBDOIJGPJJG*>* a2, ::Il2CppList<::DBDOIJGPJJG*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONMODULE_STARTELATIONBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::DBDOIJGPJJG*>*, ::Il2CppList<::DBDOIJGPJJG*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONMODULE_STARTELATIONBATTLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetElationAvatarListFromIDList = ::Il2CppList<::DBDOIJGPJJG*>* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_GetElationAvatarListFromIDList { static constexpr ::std::uintptr_t rva = 0xD606500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetElationAvatarListFromIDList"; using Fn = Fn_m_GetElationAvatarListFromIDList; };
    ::Il2CppList<::DBDOIJGPJJG*>* m_GetElationAvatarListFromIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONMODULE_GETELATIONAVATARLISTFROMIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::DBDOIJGPJJG*>* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONMODULE_GETELATIONAVATARLISTFROMIDLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetElationActivityAvatar = ::DBDOIJGPJJG* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetElationActivityAvatar { static constexpr ::std::uintptr_t rva = 0xD607F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetElationActivityAvatar"; using Fn = Fn_m_GetElationActivityAvatar; };
    ::DBDOIJGPJJG* m_GetElationActivityAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONMODULE_GETELATIONACTIVITYAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DBDOIJGPJJG* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONMODULE_GETELATIONACTIVITYAVATAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearBattleInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearBattleInfo { static constexpr ::std::uintptr_t rva = 0xD607880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearBattleInfo"; using Fn = Fn_m_ClearBattleInfo; };
    ::System::Void m_ClearBattleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONMODULE_CLEARBATTLEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONMODULE_CLEARBATTLEINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init_b_u_16_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0xD608060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__16_0"; using Fn = Fn_m_Init_b_u_16_0; };
    ::System::Void m_Init_b_u_16_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONMODULE_INIT_B_16_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONMODULE_INIT_B_16_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityElationModule) == 0x38, "ActivityElationModule size mismatch");
static_assert(offsetof(ActivityElationModule, m_BattleResult) == 0x10, "ActivityElationModule.m_BattleResult offset mismatch");
static_assert(offsetof(ActivityElationModule, m_Stages) == 0x18, "ActivityElationModule.m_Stages offset mismatch");
static_assert(offsetof(ActivityElationModule, m_OnGoingBattleInfo) == 0x20, "ActivityElationModule.m_OnGoingBattleInfo offset mismatch");
static_assert(offsetof(ActivityElationModule, m_AutoShowStageID) == 0x28, "ActivityElationModule.m_AutoShowStageID offset mismatch");
static_assert(offsetof(ActivityElationModule, m_ActivityRewardID_k_u_BackingField) == 0x30, "ActivityElationModule.m_ActivityRewardID_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityElationModule, m_GuideMissionID_k_u_BackingField) == 0x34, "ActivityElationModule.m_GuideMissionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
