#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD80AEA0)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_SETPREVSTAGEDATA_OFFSET UNITYSDK_OFFSET(0xD80AEE0)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xD80AF30)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_SYNCMAXSCORE_OFFSET UNITYSDK_OFFSET(0xD80B4E0)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xD80A240)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_ISAVAILABLEFORNEWCONTENT_OFFSET UNITYSDK_OFFSET(0xD80A510)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_SETFINISHEDONCE_OFFSET UNITYSDK_OFFSET(0xD80AFC0)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xD80B850)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_SET_STAGEID_OFFSET UNITYSDK_OFFSET(0xD80B860)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_MAXSCORE_OFFSET UNITYSDK_OFFSET(0xD80B870)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_SET_MAXSCORE_OFFSET UNITYSDK_OFFSET(0xD80B880)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_SCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xD80B890)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_ISINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xD80B630)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_PREVSTAGEDATA_OFFSET UNITYSDK_OFFSET(0xD80B9F0)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_SET_PREVSTAGEDATA_OFFSET UNITYSDK_OFFSET(0xD80BA00)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_ISFINISHEDONCE_OFFSET UNITYSDK_OFFSET(0xD80BA10)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_SET_ISFINISHEDONCE_OFFSET UNITYSDK_OFFSET(0xD80BA20)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_ISPREVSTAGEFINISH_OFFSET UNITYSDK_OFFSET(0xD80B7F0)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_ISSEENUNLOCK_OFFSET UNITYSDK_OFFSET(0xD80A2D0)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_CANAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xD80BA30)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_ISUNLOCKSUBMISSIONFINISH_OFFSET UNITYSDK_OFFSET(0xD80B690)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xD80BB70)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_SET_ROW_OFFSET UNITYSDK_OFFSET(0xD80BB80)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_ACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0xD80B9A0)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_RAIDID_OFFSET UNITYSDK_OFFSET(0xD809B30)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_TOTALSCORE_OFFSET UNITYSDK_OFFSET(0xD80BB90)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_STARLIST_OFFSET UNITYSDK_OFFSET(0xD80BBE0)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_STAGENAME_OFFSET UNITYSDK_OFFSET(0xD80BC30)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_STAGELOCATION_OFFSET UNITYSDK_OFFSET(0xD80BCA0)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_STAGEDESC_OFFSET UNITYSDK_OFFSET(0xD80BD10)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_JUNKNUMLIST_OFFSET UNITYSDK_OFFSET(0xD80BD80)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xD80BDD0)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_TOTALTRASHCANNUM_OFFSET UNITYSDK_OFFSET(0xD80BE20)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_TRACKMOVESPEED_OFFSET UNITYSDK_OFFSET(0xD80BE70)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_AUTOSHOWMISSIONID_OFFSET UNITYSDK_OFFSET(0xD80BB20)
#define RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_UNLOCKSUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xD80B530)

namespace RPG::Client {
namespace offsets {
struct ActivityTrackPhotoStageData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64594u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PrevStageData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_StageID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsFinishedOnce_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_MaxScore_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD80AEA0u;
    static constexpr ::std::uintptr_t kRva_SetPrevStageData = 0xD80AEE0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xD80AF30u;
    static constexpr ::std::uintptr_t kRva_SyncMaxScore = 0xD80B4E0u;
    static constexpr ::std::uintptr_t kRva_IsAvailable = 0xD80A240u;
    static constexpr ::std::uintptr_t kRva_IsAvailableForNewContent = 0xD80A510u;
    static constexpr ::std::uintptr_t kRva_SetFinishedOnce = 0xD80AFC0u;
    static constexpr ::std::uintptr_t kRva_get_StageID = 0xD80B850u;
    static constexpr ::std::uintptr_t kRva_set_StageID = 0xD80B860u;
    static constexpr ::std::uintptr_t kRva_get_MaxScore = 0xD80B870u;
    static constexpr ::std::uintptr_t kRva_set_MaxScore = 0xD80B880u;
    static constexpr ::std::uintptr_t kRva_get_ScheduleData = 0xD80B890u;
    static constexpr ::std::uintptr_t kRva_get_IsInSchedule = 0xD80B630u;
    static constexpr ::std::uintptr_t kRva_get_PrevStageData = 0xD80B9F0u;
    static constexpr ::std::uintptr_t kRva_set_PrevStageData = 0xD80BA00u;
    static constexpr ::std::uintptr_t kRva_get_IsFinishedOnce = 0xD80BA10u;
    static constexpr ::std::uintptr_t kRva_set_IsFinishedOnce = 0xD80BA20u;
    static constexpr ::std::uintptr_t kRva_get_IsPrevStageFinish = 0xD80B7F0u;
    static constexpr ::std::uintptr_t kRva_get_IsSeenUnlock = 0xD80A2D0u;
    static constexpr ::std::uintptr_t kRva_get_CanAutoShow = 0xD80BA30u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlockSubMissionFinish = 0xD80B690u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xD80BB70u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xD80BB80u;
    static constexpr ::std::uintptr_t kRva_get_ActivityModuleID = 0xD80B9A0u;
    static constexpr ::std::uintptr_t kRva_get_RaidID = 0xD809B30u;
    static constexpr ::std::uintptr_t kRva_get_TotalScore = 0xD80BB90u;
    static constexpr ::std::uintptr_t kRva_get_StarList = 0xD80BBE0u;
    static constexpr ::std::uintptr_t kRva_get_StageName = 0xD80BC30u;
    static constexpr ::std::uintptr_t kRva_get_StageLocation = 0xD80BCA0u;
    static constexpr ::std::uintptr_t kRva_get_StageDesc = 0xD80BD10u;
    static constexpr ::std::uintptr_t kRva_get_JunkNumList = 0xD80BD80u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xD80BDD0u;
    static constexpr ::std::uintptr_t kRva_get_TotalTrashCanNum = 0xD80BE20u;
    static constexpr ::std::uintptr_t kRva_get_TrackMoveSpeed = 0xD80BE70u;
    static constexpr ::std::uintptr_t kRva_get_AutoShowMissionID = 0xD80BB20u;
    static constexpr ::std::uintptr_t kRva_get_UnlockSubMissionID = 0xD80B530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityTrackPhotoStageData_TypeDefinitionIndex = 64594u;
#pragma pack(push, 1)
class ActivityTrackPhotoStageData : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityTrackPhotoStageData* m_PrevStageData_k_u_BackingField; // 0x10
    ::RPG::GameCore::TrackPhotoStageRow* m_Row_k_u_BackingField; // 0x18
    ::System::UInt32 m_StageID_k_u_BackingField; // 0x20
    ::System::Boolean m_IsFinishedOnce_k_u_BackingField; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::UInt32 m_MaxScore_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD80AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPrevStageData = ::System::Void (*)(void*, ::RPG::Client::ActivityTrackPhotoStageData*, const ::MethodInfo*);
    struct Hook_SetPrevStageData { static constexpr ::std::uintptr_t rva = 0xD80AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPrevStageData"; using Fn = Fn_SetPrevStageData; };
    ::System::Void SetPrevStageData(::RPG::Client::ActivityTrackPhotoStageData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_SETPREVSTAGEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityTrackPhotoStageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_SETPREVSTAGEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::IFBJJJOBGHB*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xD80AF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::IFBJJJOBGHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBJJJOBGHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncMaxScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncMaxScore { static constexpr ::std::uintptr_t rva = 0xD80B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncMaxScore"; using Fn = Fn_SyncMaxScore; };
    ::System::Void SyncMaxScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_SYNCMAXSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_SYNCMAXSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAvailable { static constexpr ::std::uintptr_t rva = 0xD80A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAvailable"; using Fn = Fn_IsAvailable; };
    ::System::Boolean IsAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_ISAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_ISAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAvailableForNewContent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAvailableForNewContent { static constexpr ::std::uintptr_t rva = 0xD80A510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAvailableForNewContent"; using Fn = Fn_IsAvailableForNewContent; };
    ::System::Boolean IsAvailableForNewContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_ISAVAILABLEFORNEWCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_ISAVAILABLEFORNEWCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFinishedOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetFinishedOnce { static constexpr ::std::uintptr_t rva = 0xD80AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFinishedOnce"; using Fn = Fn_SetFinishedOnce; };
    ::System::Void SetFinishedOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_SETFINISHEDONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_SETFINISHEDONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageID { static constexpr ::std::uintptr_t rva = 0xD80B850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageID"; using Fn = Fn_get_StageID; };
    ::System::UInt32 get_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StageID { static constexpr ::std::uintptr_t rva = 0xD80B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageID"; using Fn = Fn_set_StageID; };
    ::System::Void set_StageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_SET_STAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_SET_STAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxScore { static constexpr ::std::uintptr_t rva = 0xD80B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxScore"; using Fn = Fn_get_MaxScore; };
    ::System::UInt32 get_MaxScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_MAXSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_MAXSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxScore { static constexpr ::std::uintptr_t rva = 0xD80B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxScore"; using Fn = Fn_set_MaxScore; };
    ::System::Void set_MaxScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_SET_MAXSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_SET_MAXSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScheduleData { static constexpr ::std::uintptr_t rva = 0xD80B890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScheduleData"; using Fn = Fn_get_ScheduleData; };
    ::RPG::Client::ScheduleData* get_ScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_SCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_SCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInSchedule { static constexpr ::std::uintptr_t rva = 0xD80B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInSchedule"; using Fn = Fn_get_IsInSchedule; };
    ::System::Boolean get_IsInSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_ISINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_ISINSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrevStageData = ::RPG::Client::ActivityTrackPhotoStageData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrevStageData { static constexpr ::std::uintptr_t rva = 0xD80B9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrevStageData"; using Fn = Fn_get_PrevStageData; };
    ::RPG::Client::ActivityTrackPhotoStageData* get_PrevStageData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_PREVSTAGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityTrackPhotoStageData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_PREVSTAGEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrevStageData = ::System::Void (*)(void*, ::RPG::Client::ActivityTrackPhotoStageData*, const ::MethodInfo*);
    struct Hook_set_PrevStageData { static constexpr ::std::uintptr_t rva = 0xD80BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrevStageData"; using Fn = Fn_set_PrevStageData; };
    ::System::Void set_PrevStageData(::RPG::Client::ActivityTrackPhotoStageData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_SET_PREVSTAGEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityTrackPhotoStageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_SET_PREVSTAGEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinishedOnce = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinishedOnce { static constexpr ::std::uintptr_t rva = 0xD80BA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinishedOnce"; using Fn = Fn_get_IsFinishedOnce; };
    ::System::Boolean get_IsFinishedOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_ISFINISHEDONCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_ISFINISHEDONCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinishedOnce = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinishedOnce { static constexpr ::std::uintptr_t rva = 0xD80BA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinishedOnce"; using Fn = Fn_set_IsFinishedOnce; };
    ::System::Void set_IsFinishedOnce(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_SET_ISFINISHEDONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_SET_ISFINISHEDONCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPrevStageFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPrevStageFinish { static constexpr ::std::uintptr_t rva = 0xD80B7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPrevStageFinish"; using Fn = Fn_get_IsPrevStageFinish; };
    ::System::Boolean get_IsPrevStageFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_ISPREVSTAGEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_ISPREVSTAGEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSeenUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSeenUnlock { static constexpr ::std::uintptr_t rva = 0xD80A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSeenUnlock"; using Fn = Fn_get_IsSeenUnlock; };
    ::System::Boolean get_IsSeenUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_ISSEENUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_ISSEENUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanAutoShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanAutoShow { static constexpr ::std::uintptr_t rva = 0xD80BA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanAutoShow"; using Fn = Fn_get_CanAutoShow; };
    ::System::Boolean get_CanAutoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_CANAUTOSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_CANAUTOSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlockSubMissionFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlockSubMissionFinish { static constexpr ::std::uintptr_t rva = 0xD80B690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlockSubMissionFinish"; using Fn = Fn_get_IsUnlockSubMissionFinish; };
    ::System::Boolean get_IsUnlockSubMissionFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_ISUNLOCKSUBMISSIONFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_ISUNLOCKSUBMISSIONFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::TrackPhotoStageRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xD80BB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::TrackPhotoStageRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TrackPhotoStageRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::TrackPhotoStageRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xD80BB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::TrackPhotoStageRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TrackPhotoStageRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivityModuleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityModuleID { static constexpr ::std::uintptr_t rva = 0xD80B9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityModuleID"; using Fn = Fn_get_ActivityModuleID; };
    ::System::UInt32 get_ActivityModuleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_ACTIVITYMODULEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_ACTIVITYMODULEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RaidID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RaidID { static constexpr ::std::uintptr_t rva = 0xD809B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RaidID"; using Fn = Fn_get_RaidID; };
    ::System::UInt32 get_RaidID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_RAIDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_RAIDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalScore { static constexpr ::std::uintptr_t rva = 0xD80BB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalScore"; using Fn = Fn_get_TotalScore; };
    ::System::UInt32 get_TotalScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_TOTALSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_TOTALSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StarList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StarList { static constexpr ::std::uintptr_t rva = 0xD80BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StarList"; using Fn = Fn_get_StarList; };
    ::Il2CppArray<::System::UInt32>* get_StarList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_STARLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_STARLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageName { static constexpr ::std::uintptr_t rva = 0xD80BC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageName"; using Fn = Fn_get_StageName; };
    ::RPG::Client::TextID get_StageName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_STAGENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_STAGENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageLocation = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageLocation { static constexpr ::std::uintptr_t rva = 0xD80BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageLocation"; using Fn = Fn_get_StageLocation; };
    ::RPG::Client::TextID get_StageLocation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_STAGELOCATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_STAGELOCATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageDesc { static constexpr ::std::uintptr_t rva = 0xD80BD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageDesc"; using Fn = Fn_get_StageDesc; };
    ::RPG::Client::TextID get_StageDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_STAGEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_STAGEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_JunkNumList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_JunkNumList { static constexpr ::std::uintptr_t rva = 0xD80BD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JunkNumList"; using Fn = Fn_get_JunkNumList; };
    ::Il2CppArray<::System::UInt32>* get_JunkNumList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_JUNKNUMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_JUNKNUMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xD80BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalTrashCanNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalTrashCanNum { static constexpr ::std::uintptr_t rva = 0xD80BE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalTrashCanNum"; using Fn = Fn_get_TotalTrashCanNum; };
    ::System::UInt32 get_TotalTrashCanNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_TOTALTRASHCANNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_TOTALTRASHCANNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TrackMoveSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackMoveSpeed { static constexpr ::std::uintptr_t rva = 0xD80BE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrackMoveSpeed"; using Fn = Fn_get_TrackMoveSpeed; };
    ::System::Single get_TrackMoveSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_TRACKMOVESPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_TRACKMOVESPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AutoShowMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoShowMissionID { static constexpr ::std::uintptr_t rva = 0xD80BB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoShowMissionID"; using Fn = Fn_get_AutoShowMissionID; };
    ::System::UInt32 get_AutoShowMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_AUTOSHOWMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_AUTOSHOWMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockSubMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockSubMissionID { static constexpr ::std::uintptr_t rva = 0xD80B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockSubMissionID"; using Fn = Fn_get_UnlockSubMissionID; };
    ::System::UInt32 get_UnlockSubMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_UNLOCKSUBMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTRACKPHOTOSTAGEDATA_GET_UNLOCKSUBMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityTrackPhotoStageData) == 0x30, "ActivityTrackPhotoStageData size mismatch");
static_assert(offsetof(ActivityTrackPhotoStageData, m_PrevStageData_k_u_BackingField) == 0x10, "ActivityTrackPhotoStageData.m_PrevStageData_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityTrackPhotoStageData, m_Row_k_u_BackingField) == 0x18, "ActivityTrackPhotoStageData.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityTrackPhotoStageData, m_StageID_k_u_BackingField) == 0x20, "ActivityTrackPhotoStageData.m_StageID_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityTrackPhotoStageData, m_IsFinishedOnce_k_u_BackingField) == 0x24, "ActivityTrackPhotoStageData.m_IsFinishedOnce_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityTrackPhotoStageData, m_MaxScore_k_u_BackingField) == 0x28, "ActivityTrackPhotoStageData.m_MaxScore_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
