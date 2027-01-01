#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_ACTIVITYPARKOURMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xD75C070)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_GET_ACTIVITYREWARDID_OFFSET UNITYSDK_OFFSET(0xD7586D0)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_GET_COUNTOFLEVELGROUP_OFFSET UNITYSDK_OFFSET(0xD758720)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_GET_MISSIONENTRANCEID_OFFSET UNITYSDK_OFFSET(0xD758770)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_GET_FRIENDRANKLEVELS_OFFSET UNITYSDK_OFFSET(0xD758870)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_GET_FLOORID_OFFSET UNITYSDK_OFFSET(0xD7588B0)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xD758970)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xD7592A0)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xD759560)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_SENDINITREQUEST_OFFSET UNITYSDK_OFFSET(0xD7595A0)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_ONSCHEDULEOPEN_OFFSET UNITYSDK_OFFSET(0xD759970)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_ONSCHEDULECLOSE_OFFSET UNITYSDK_OFFSET(0xD7599C0)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_GETLEVELGROUPBYINDEX_OFFSET UNITYSDK_OFFSET(0xD759A20)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_GETLEVELGROUPBYID_OFFSET UNITYSDK_OFFSET(0xD759AB0)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_GETLEVELGROUPBYLEVELID_OFFSET UNITYSDK_OFFSET(0xD759BB0)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_ISFINALGROUPLEVEL_OFFSET UNITYSDK_OFFSET(0xD759CB0)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_GETLEVELBYID_OFFSET UNITYSDK_OFFSET(0xD759D10)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_ISFINISHEDALLLEVEL_OFFSET UNITYSDK_OFFSET(0xD759DA0)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_GETBALLIDS_OFFSET UNITYSDK_OFFSET(0xD759EB0)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_GETBALLBYID_OFFSET UNITYSDK_OFFSET(0xD75A4E0)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_GETPARKOURRANK_OFFSET UNITYSDK_OFFSET(0xD75A620)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_STARTLEVEL_OFFSET UNITYSDK_OFFSET(0xD75A6D0)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_ENDLEVEL_OFFSET UNITYSDK_OFFSET(0xD75A740)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_ASYNCGETRANKINGWITHPROMISE_OFFSET UNITYSDK_OFFSET(0xD75A7A0)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_CHECKISPARKOURFLOOR_OFFSET UNITYSDK_OFFSET(0xD75A820)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_PREPARESUBMISSION_OFFSET UNITYSDK_OFFSET(0xD75A880)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_CHECKHASUNFINISHEDLEVEL_OFFSET UNITYSDK_OFFSET(0xD75AEB0)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_CHECKREWARDHASSEEN_OFFSET UNITYSDK_OFFSET(0xD75B010)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_MARKREWARDHASSEEN_OFFSET UNITYSDK_OFFSET(0xD75B070)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_CHECKRANKHASSEEN_OFFSET UNITYSDK_OFFSET(0xD75B100)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_MARKRANKHASSEEN_OFFSET UNITYSDK_OFFSET(0xD75B160)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_CHECKHASREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xD75B1F0)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_ONPARKOURGETDATASCRSP_OFFSET UNITYSDK_OFFSET(0xD75B340)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_ONPARKOURSTARTLEVELSCRSP_OFFSET UNITYSDK_OFFSET(0xD75B470)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_ONPARKOURENDLEVELSCRSP_OFFSET UNITYSDK_OFFSET(0xD75B590)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_ONPARKOURGETRANKINGINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xD75B6E0)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_INITLEVELS_OFFSET UNITYSDK_OFFSET(0xD758D10)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_INITLEVELGROUPS_OFFSET UNITYSDK_OFFSET(0xD759000)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_INITBALLS_OFFSET UNITYSDK_OFFSET(0xD758A60)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_GETLEVELS_OFFSET UNITYSDK_OFFSET(0xD75BE60)
#define RPG_CLIENT_ACTIVITYPARKOURMODULE_CREATEPARKOURRANKS_OFFSET UNITYSDK_OFFSET(0xD75BAD0)

namespace RPG::Client {
namespace offsets {
struct ActivityParkourModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64412u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GetRankingPromise = 0x10u;
    static constexpr ::std::size_t kField_m_Levels = 0x18u;
    static constexpr ::std::size_t kField_m_UpgradeBallIDs = 0x20u;
    static constexpr ::std::size_t kField_m_WaitOpenScheduleTask = 0x28u;
    static constexpr ::std::size_t kField_m_LevelGroups = 0x30u;
    static constexpr ::std::size_t kField_m_FriendRankLevels = 0x38u;
    static constexpr ::std::size_t kField_m_Balls = 0x40u;
    static constexpr ::std::size_t kField_m_WaitCloseScheduleTask = 0x48u;
    static constexpr ::std::size_t kField_m_ServerAgent = 0x50u;
    static constexpr ::std::size_t kField_m_Ranks = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD75C070u;
    static constexpr ::std::uintptr_t kRva_get_ActivityRewardID = 0xD7586D0u;
    static constexpr ::std::uintptr_t kRva_get_CountOfLevelGroup = 0xD758720u;
    static constexpr ::std::uintptr_t kRva_get_MissionEntranceID = 0xD758770u;
    static constexpr ::std::uintptr_t kRva_get_FriendRankLevels = 0xD758870u;
    static constexpr ::std::uintptr_t kRva_get_FloorID = 0xD7588B0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD758970u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xD7592A0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xD759560u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_SendInitRequest = 0xD7595A0u;
    static constexpr ::std::uintptr_t kRva_m_OnScheduleOpen = 0xD759970u;
    static constexpr ::std::uintptr_t kRva_m_OnScheduleClose = 0xD7599C0u;
    static constexpr ::std::uintptr_t kRva_GetLevelGroupByIndex = 0xD759A20u;
    static constexpr ::std::uintptr_t kRva_GetLevelGroupByID = 0xD759AB0u;
    static constexpr ::std::uintptr_t kRva_GetLevelGroupByLevelID = 0xD759BB0u;
    static constexpr ::std::uintptr_t kRva_IsFinalGroupLevel = 0xD759CB0u;
    static constexpr ::std::uintptr_t kRva_GetLevelByID = 0xD759D10u;
    static constexpr ::std::uintptr_t kRva_IsFinishedAllLevel = 0xD759DA0u;
    static constexpr ::std::uintptr_t kRva_GetBallIDs = 0xD759EB0u;
    static constexpr ::std::uintptr_t kRva_GetBallByID = 0xD75A4E0u;
    static constexpr ::std::uintptr_t kRva_GetParkourRank = 0xD75A620u;
    static constexpr ::std::uintptr_t kRva_StartLevel = 0xD75A6D0u;
    static constexpr ::std::uintptr_t kRva_EndLevel = 0xD75A740u;
    static constexpr ::std::uintptr_t kRva_AsyncGetRankingWithPromise = 0xD75A7A0u;
    static constexpr ::std::uintptr_t kRva_CheckIsParkourFloor = 0xD75A820u;
    static constexpr ::std::uintptr_t kRva_PrepareSubmission = 0xD75A880u;
    static constexpr ::std::uintptr_t kRva_CheckHasUnfinishedLevel = 0xD75AEB0u;
    static constexpr ::std::uintptr_t kRva_CheckRewardHasSeen = 0xD75B010u;
    static constexpr ::std::uintptr_t kRva_MarkRewardHasSeen = 0xD75B070u;
    static constexpr ::std::uintptr_t kRva_CheckRankHasSeen = 0xD75B100u;
    static constexpr ::std::uintptr_t kRva_MarkRankHasSeen = 0xD75B160u;
    static constexpr ::std::uintptr_t kRva_CheckHasRewardCanTake = 0xD75B1F0u;
    static constexpr ::std::uintptr_t kRva_m_OnParkourGetDataScRsp = 0xD75B340u;
    static constexpr ::std::uintptr_t kRva_m_OnParkourStartLevelScRsp = 0xD75B470u;
    static constexpr ::std::uintptr_t kRva_m_OnParkourEndLevelScRsp = 0xD75B590u;
    static constexpr ::std::uintptr_t kRva_m_OnParkourGetRankingInfoScRsp = 0xD75B6E0u;
    static constexpr ::std::uintptr_t kRva_m_InitLevels = 0xD758D10u;
    static constexpr ::std::uintptr_t kRva_m_InitLevelGroups = 0xD759000u;
    static constexpr ::std::uintptr_t kRva_m_InitBalls = 0xD758A60u;
    static constexpr ::std::uintptr_t kRva_m_GetLevels = 0xD75BE60u;
    static constexpr ::std::uintptr_t kRva_m_CreateParkourRanks = 0xD75BAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityParkourModule_TypeDefinitionIndex = 64412u;
#pragma pack(push, 1)
class ActivityParkourModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c_u_DisplayClass27_0 = ::RPG::Client::ActivityParkourModule__u_u_c_u_DisplayClass27_0;
    using u_u_c_u_DisplayClass28_0 = ::RPG::Client::ActivityParkourModule__u_u_c_u_DisplayClass28_0;
    ::Il2CppObject* m_GetRankingPromise; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ParkourLevel*>* m_Levels; // 0x18
    ::Il2CppObject* m_UpgradeBallIDs; // 0x20
    ::RPG::Client::ScheduleTask* m_WaitOpenScheduleTask; // 0x28
    ::Il2CppList<::RPG::Client::ParkourLevelGroup*>* m_LevelGroups; // 0x30
    ::Il2CppList<::System::UInt32>* m_FriendRankLevels; // 0x38
    ::Il2CppObject* m_Balls; // 0x40
    ::RPG::Client::ScheduleTask* m_WaitCloseScheduleTask; // 0x48
    ::EHFGOPCDBHP* m_ServerAgent; // 0x50
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::ParkourRank*>*>* m_Ranks; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD75C070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityRewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityRewardID { static constexpr ::std::uintptr_t rva = 0xD7586D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityRewardID"; using Fn = Fn_get_ActivityRewardID; };
    ::System::UInt32 get_ActivityRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_GET_ACTIVITYREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_GET_ACTIVITYREWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CountOfLevelGroup = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CountOfLevelGroup { static constexpr ::std::uintptr_t rva = 0xD758720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CountOfLevelGroup"; using Fn = Fn_get_CountOfLevelGroup; };
    ::System::Int32 get_CountOfLevelGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_GET_COUNTOFLEVELGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_GET_COUNTOFLEVELGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MissionEntranceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MissionEntranceID { static constexpr ::std::uintptr_t rva = 0xD758770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MissionEntranceID"; using Fn = Fn_get_MissionEntranceID; };
    ::System::UInt32 get_MissionEntranceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_GET_MISSIONENTRANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_GET_MISSIONENTRANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FriendRankLevels = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FriendRankLevels { static constexpr ::std::uintptr_t rva = 0xD758870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FriendRankLevels"; using Fn = Fn_get_FriendRankLevels; };
    ::Il2CppList<::System::UInt32>* get_FriendRankLevels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_GET_FRIENDRANKLEVELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_GET_FRIENDRANKLEVELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FloorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloorID { static constexpr ::std::uintptr_t rva = 0xD7588B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FloorID"; using Fn = Fn_get_FloorID; };
    ::System::UInt32 get_FloorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_GET_FLOORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_GET_FLOORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD758970u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xD7592A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xD759560u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_SendInitRequest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SendInitRequest { static constexpr ::std::uintptr_t rva = 0xD7595A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendInitRequest"; using Fn = Fn_m_SendInitRequest; };
    ::System::Void m_SendInitRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_SENDINITREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_SENDINITREQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnScheduleOpen = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_m_OnScheduleOpen { static constexpr ::std::uintptr_t rva = 0xD759970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnScheduleOpen"; using Fn = Fn_m_OnScheduleOpen; };
    ::System::Void m_OnScheduleOpen(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_ONSCHEDULEOPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_ONSCHEDULEOPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnScheduleClose = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_m_OnScheduleClose { static constexpr ::std::uintptr_t rva = 0xD7599C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnScheduleClose"; using Fn = Fn_m_OnScheduleClose; };
    ::System::Void m_OnScheduleClose(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_ONSCHEDULECLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_ONSCHEDULECLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLevelGroupByIndex = ::RPG::Client::ParkourLevelGroup* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLevelGroupByIndex { static constexpr ::std::uintptr_t rva = 0xD759A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelGroupByIndex"; using Fn = Fn_GetLevelGroupByIndex; };
    ::RPG::Client::ParkourLevelGroup* GetLevelGroupByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_GETLEVELGROUPBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourLevelGroup* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_GETLEVELGROUPBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLevelGroupByID = ::RPG::Client::ParkourLevelGroup* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLevelGroupByID { static constexpr ::std::uintptr_t rva = 0xD759AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelGroupByID"; using Fn = Fn_GetLevelGroupByID; };
    ::RPG::Client::ParkourLevelGroup* GetLevelGroupByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_GETLEVELGROUPBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourLevelGroup* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_GETLEVELGROUPBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLevelGroupByLevelID = ::RPG::Client::ParkourLevelGroup* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLevelGroupByLevelID { static constexpr ::std::uintptr_t rva = 0xD759BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelGroupByLevelID"; using Fn = Fn_GetLevelGroupByLevelID; };
    ::RPG::Client::ParkourLevelGroup* GetLevelGroupByLevelID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_GETLEVELGROUPBYLEVELID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourLevelGroup* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_GETLEVELGROUPBYLEVELID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFinalGroupLevel = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFinalGroupLevel { static constexpr ::std::uintptr_t rva = 0xD759CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinalGroupLevel"; using Fn = Fn_IsFinalGroupLevel; };
    ::System::Boolean IsFinalGroupLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_ISFINALGROUPLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_ISFINALGROUPLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLevelByID = ::RPG::Client::ParkourLevel* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLevelByID { static constexpr ::std::uintptr_t rva = 0xD759D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelByID"; using Fn = Fn_GetLevelByID; };
    ::RPG::Client::ParkourLevel* GetLevelByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_GETLEVELBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourLevel* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_GETLEVELBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFinishedAllLevel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinishedAllLevel { static constexpr ::std::uintptr_t rva = 0xD759DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinishedAllLevel"; using Fn = Fn_IsFinishedAllLevel; };
    ::System::Boolean IsFinishedAllLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_ISFINISHEDALLLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_ISFINISHEDALLLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBallIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBallIDs { static constexpr ::std::uintptr_t rva = 0xD759EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBallIDs"; using Fn = Fn_GetBallIDs; };
    ::Il2CppList<::System::UInt32>* GetBallIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_GETBALLIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_GETBALLIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBallByID = ::RPG::Client::ParkourBall* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBallByID { static constexpr ::std::uintptr_t rva = 0xD75A4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBallByID"; using Fn = Fn_GetBallByID; };
    ::RPG::Client::ParkourBall* GetBallByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_GETBALLBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourBall* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_GETBALLBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetParkourRank = ::Il2CppList<::RPG::Client::ParkourRank*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetParkourRank { static constexpr ::std::uintptr_t rva = 0xD75A620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParkourRank"; using Fn = Fn_GetParkourRank; };
    ::Il2CppList<::RPG::Client::ParkourRank*>* GetParkourRank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_GETPARKOURRANK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ParkourRank*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_GETPARKOURRANK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartLevel = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_StartLevel { static constexpr ::std::uintptr_t rva = 0xD75A6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartLevel"; using Fn = Fn_StartLevel; };
    ::System::Void StartLevel(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_STARTLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_STARTLEVEL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EndLevel = ::System::Void (*)(void*, ::MFMOKFNLNNB*, const ::MethodInfo*);
    struct Hook_EndLevel { static constexpr ::std::uintptr_t rva = 0xD75A740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndLevel"; using Fn = Fn_EndLevel; };
    ::System::Void EndLevel(::MFMOKFNLNNB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_ENDLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MFMOKFNLNNB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_ENDLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AsyncGetRankingWithPromise = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AsyncGetRankingWithPromise { static constexpr ::std::uintptr_t rva = 0xD75A7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncGetRankingWithPromise"; using Fn = Fn_AsyncGetRankingWithPromise; };
    ::Il2CppObject* AsyncGetRankingWithPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_ASYNCGETRANKINGWITHPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_ASYNCGETRANKINGWITHPROMISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckIsParkourFloor = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckIsParkourFloor { static constexpr ::std::uintptr_t rva = 0xD75A820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsParkourFloor"; using Fn = Fn_CheckIsParkourFloor; };
    ::System::Boolean CheckIsParkourFloor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_CHECKISPARKOURFLOOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_CHECKISPARKOURFLOOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PrepareSubmission = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareSubmission { static constexpr ::std::uintptr_t rva = 0xD75A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareSubmission"; using Fn = Fn_PrepareSubmission; };
    ::RPG::Client::Promises::IPromise* PrepareSubmission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_PREPARESUBMISSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_PREPARESUBMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckHasUnfinishedLevel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckHasUnfinishedLevel { static constexpr ::std::uintptr_t rva = 0xD75AEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckHasUnfinishedLevel"; using Fn = Fn_CheckHasUnfinishedLevel; };
    ::System::Boolean CheckHasUnfinishedLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_CHECKHASUNFINISHEDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_CHECKHASUNFINISHEDLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckRewardHasSeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckRewardHasSeen { static constexpr ::std::uintptr_t rva = 0xD75B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckRewardHasSeen"; using Fn = Fn_CheckRewardHasSeen; };
    ::System::Boolean CheckRewardHasSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_CHECKREWARDHASSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_CHECKREWARDHASSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkRewardHasSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkRewardHasSeen { static constexpr ::std::uintptr_t rva = 0xD75B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkRewardHasSeen"; using Fn = Fn_MarkRewardHasSeen; };
    ::System::Void MarkRewardHasSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_MARKREWARDHASSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_MARKREWARDHASSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckRankHasSeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckRankHasSeen { static constexpr ::std::uintptr_t rva = 0xD75B100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckRankHasSeen"; using Fn = Fn_CheckRankHasSeen; };
    ::System::Boolean CheckRankHasSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_CHECKRANKHASSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_CHECKRANKHASSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkRankHasSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkRankHasSeen { static constexpr ::std::uintptr_t rva = 0xD75B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkRankHasSeen"; using Fn = Fn_MarkRankHasSeen; };
    ::System::Void MarkRankHasSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_MARKRANKHASSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_MARKRANKHASSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckHasRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckHasRewardCanTake { static constexpr ::std::uintptr_t rva = 0xD75B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckHasRewardCanTake"; using Fn = Fn_CheckHasRewardCanTake; };
    ::System::Boolean CheckHasRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_CHECKHASREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_CHECKHASREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnParkourGetDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnParkourGetDataScRsp { static constexpr ::std::uintptr_t rva = 0xD75B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnParkourGetDataScRsp"; using Fn = Fn_m_OnParkourGetDataScRsp; };
    ::System::Void m_OnParkourGetDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_ONPARKOURGETDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_ONPARKOURGETDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnParkourStartLevelScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnParkourStartLevelScRsp { static constexpr ::std::uintptr_t rva = 0xD75B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnParkourStartLevelScRsp"; using Fn = Fn_m_OnParkourStartLevelScRsp; };
    ::System::Void m_OnParkourStartLevelScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_ONPARKOURSTARTLEVELSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_ONPARKOURSTARTLEVELSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnParkourEndLevelScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnParkourEndLevelScRsp { static constexpr ::std::uintptr_t rva = 0xD75B590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnParkourEndLevelScRsp"; using Fn = Fn_m_OnParkourEndLevelScRsp; };
    ::System::Void m_OnParkourEndLevelScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_ONPARKOURENDLEVELSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_ONPARKOURENDLEVELSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnParkourGetRankingInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnParkourGetRankingInfoScRsp { static constexpr ::std::uintptr_t rva = 0xD75B6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnParkourGetRankingInfoScRsp"; using Fn = Fn_m_OnParkourGetRankingInfoScRsp; };
    ::System::Void m_OnParkourGetRankingInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_ONPARKOURGETRANKINGINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_ONPARKOURGETRANKINGINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitLevels = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitLevels { static constexpr ::std::uintptr_t rva = 0xD758D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitLevels"; using Fn = Fn_m_InitLevels; };
    ::System::Void m_InitLevels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_INITLEVELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_INITLEVELS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitLevelGroups = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitLevelGroups { static constexpr ::std::uintptr_t rva = 0xD759000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitLevelGroups"; using Fn = Fn_m_InitLevelGroups; };
    ::System::Void m_InitLevelGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_INITLEVELGROUPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_INITLEVELGROUPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitBalls = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitBalls { static constexpr ::std::uintptr_t rva = 0xD758A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitBalls"; using Fn = Fn_m_InitBalls; };
    ::System::Void m_InitBalls(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_INITBALLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_INITBALLS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetLevels = ::Il2CppList<::RPG::Client::ParkourLevel*>* (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_GetLevels { static constexpr ::std::uintptr_t rva = 0xD75BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLevels"; using Fn = Fn_m_GetLevels; };
    ::Il2CppList<::RPG::Client::ParkourLevel*>* m_GetLevels(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_GETLEVELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ParkourLevel*>* (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_GETLEVELS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateParkourRanks = ::Il2CppList<::RPG::Client::ParkourRank*>* (*)(void*, ::COIMBCBMNIE*, const ::MethodInfo*);
    struct Hook_m_CreateParkourRanks { static constexpr ::std::uintptr_t rva = 0xD75BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateParkourRanks"; using Fn = Fn_m_CreateParkourRanks; };
    ::Il2CppList<::RPG::Client::ParkourRank*>* m_CreateParkourRanks(::COIMBCBMNIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPARKOURMODULE_CREATEPARKOURRANKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ParkourRank*>* (*)(void*, ::COIMBCBMNIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPARKOURMODULE_CREATEPARKOURRANKS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityParkourModule) == 0x60, "ActivityParkourModule size mismatch");
static_assert(offsetof(ActivityParkourModule, m_GetRankingPromise) == 0x10, "ActivityParkourModule.m_GetRankingPromise offset mismatch");
static_assert(offsetof(ActivityParkourModule, m_Levels) == 0x18, "ActivityParkourModule.m_Levels offset mismatch");
static_assert(offsetof(ActivityParkourModule, m_UpgradeBallIDs) == 0x20, "ActivityParkourModule.m_UpgradeBallIDs offset mismatch");
static_assert(offsetof(ActivityParkourModule, m_WaitOpenScheduleTask) == 0x28, "ActivityParkourModule.m_WaitOpenScheduleTask offset mismatch");
static_assert(offsetof(ActivityParkourModule, m_LevelGroups) == 0x30, "ActivityParkourModule.m_LevelGroups offset mismatch");
static_assert(offsetof(ActivityParkourModule, m_FriendRankLevels) == 0x38, "ActivityParkourModule.m_FriendRankLevels offset mismatch");
static_assert(offsetof(ActivityParkourModule, m_Balls) == 0x40, "ActivityParkourModule.m_Balls offset mismatch");
static_assert(offsetof(ActivityParkourModule, m_WaitCloseScheduleTask) == 0x48, "ActivityParkourModule.m_WaitCloseScheduleTask offset mismatch");
static_assert(offsetof(ActivityParkourModule, m_ServerAgent) == 0x50, "ActivityParkourModule.m_ServerAgent offset mismatch");
static_assert(offsetof(ActivityParkourModule, m_Ranks) == 0x58, "ActivityParkourModule.m_Ranks offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
