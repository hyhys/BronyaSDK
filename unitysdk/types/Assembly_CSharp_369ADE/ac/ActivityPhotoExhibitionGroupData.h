#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD75E440)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD75E040)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GETCURINPROGRESSDETAILDATA_OFFSET UNITYSDK_OFFSET(0xD75E530)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_RECORDSEENUNLOCK_OFFSET UNITYSDK_OFFSET(0xD75E890)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xD75EB60)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0xD75EB70)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_GROUPINDEX_OFFSET UNITYSDK_OFFSET(0xD75EB80)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_SCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xD75EC50)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_ISINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xD75EDB0)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_ISPREGROUPFINISH_OFFSET UNITYSDK_OFFSET(0xD75EE90)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xD75EFA0)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xD75DB40)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xD75E700)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_ISANYDETAILFINISHED_OFFSET UNITYSDK_OFFSET(0xD75F040)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_ISLASTDAY_OFFSET UNITYSDK_OFFSET(0xD75D720)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_ISLASTDAYFINISHED_OFFSET UNITYSDK_OFFSET(0xD75EFF0)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_ISSEENUNLOCK_OFFSET UNITYSDK_OFFSET(0xD75EA50)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_HASREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xD75F190)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_ACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0xD75ED60)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_PHOTOID_OFFSET UNITYSDK_OFFSET(0xD75D890)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_QUESTID_OFFSET UNITYSDK_OFFSET(0xD75F270)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_DAILY_OFFSET UNITYSDK_OFFSET(0xD75F2C0)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_TAB_OFFSET UNITYSDK_OFFSET(0xD75F330)
#define RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_COMMENTLIST_OFFSET UNITYSDK_OFFSET(0xD75E4E0)

namespace RPG::Client {
namespace offsets {
struct ActivityPhotoExhibitionGroupData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64311u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DetailDatas = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::size_t kField_CommentDatas = 0x20u;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD75E440u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD75E040u;
    static constexpr ::std::uintptr_t kRva_GetCurInProgressDetailData = 0xD75E530u;
    static constexpr ::std::uintptr_t kRva_RecordSeenUnlock = 0xD75E890u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xD75EB60u;
    static constexpr ::std::uintptr_t kRva_set_GroupID = 0xD75EB70u;
    static constexpr ::std::uintptr_t kRva_get_GroupIndex = 0xD75EB80u;
    static constexpr ::std::uintptr_t kRva_get_ScheduleData = 0xD75EC50u;
    static constexpr ::std::uintptr_t kRva_get_IsInSchedule = 0xD75EDB0u;
    static constexpr ::std::uintptr_t kRva_get_IsPreGroupFinish = 0xD75EE90u;
    static constexpr ::std::uintptr_t kRva_get_IsVisible = 0xD75EFA0u;
    static constexpr ::std::uintptr_t kRva_get_IsAvailable = 0xD75DB40u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xD75E700u;
    static constexpr ::std::uintptr_t kRva_get_IsAnyDetailFinished = 0xD75F040u;
    static constexpr ::std::uintptr_t kRva_get_IsLastDay = 0xD75D720u;
    static constexpr ::std::uintptr_t kRva_get_IsLastDayFinished = 0xD75EFF0u;
    static constexpr ::std::uintptr_t kRva_get_IsSeenUnlock = 0xD75EA50u;
    static constexpr ::std::uintptr_t kRva_get_HasRewardCanTake = 0xD75F190u;
    static constexpr ::std::uintptr_t kRva_get_ActivityModuleID = 0xD75ED60u;
    static constexpr ::std::uintptr_t kRva_get_PhotoID = 0xD75D890u;
    static constexpr ::std::uintptr_t kRva_get_QuestID = 0xD75F270u;
    static constexpr ::std::uintptr_t kRva_get_Daily = 0xD75F2C0u;
    static constexpr ::std::uintptr_t kRva_get_Tab = 0xD75F330u;
    static constexpr ::std::uintptr_t kRva_get_CommentList = 0xD75E4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityPhotoExhibitionGroupData_TypeDefinitionIndex = 64311u;
#pragma pack(push, 1)
class ActivityPhotoExhibitionGroupData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityPhotoExhibitionGroupData__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityPhotoExhibitionDetailData*>* DetailDatas; // 0x10
    ::RPG::GameCore::ActivityPhotoExhibitionRow* m_Row; // 0x18
    ::Il2CppList<::RPG::Client::ActivityPhotoExhibitionCommentData*>* CommentDatas; // 0x20
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD75E440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityPhotoExhibitionGroupData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD75E040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityPhotoExhibitionGroupData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityPhotoExhibitionGroupData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCurInProgressDetailData = ::RPG::Client::ActivityPhotoExhibitionDetailData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurInProgressDetailData { static constexpr ::std::uintptr_t rva = 0xD75E530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurInProgressDetailData"; using Fn = Fn_GetCurInProgressDetailData; };
    ::RPG::Client::ActivityPhotoExhibitionDetailData* GetCurInProgressDetailData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GETCURINPROGRESSDETAILDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityPhotoExhibitionDetailData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GETCURINPROGRESSDETAILDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RecordSeenUnlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecordSeenUnlock { static constexpr ::std::uintptr_t rva = 0xD75E890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordSeenUnlock"; using Fn = Fn_RecordSeenUnlock; };
    ::System::Void RecordSeenUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_RECORDSEENUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_RECORDSEENUNLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xD75EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupID { static constexpr ::std::uintptr_t rva = 0xD75EB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupID"; using Fn = Fn_set_GroupID; };
    ::System::Void set_GroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_SET_GROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_SET_GROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupIndex { static constexpr ::std::uintptr_t rva = 0xD75EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupIndex"; using Fn = Fn_get_GroupIndex; };
    ::System::Int32 get_GroupIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_GROUPINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_GROUPINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScheduleData { static constexpr ::std::uintptr_t rva = 0xD75EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScheduleData"; using Fn = Fn_get_ScheduleData; };
    ::RPG::Client::ScheduleData* get_ScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_SCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_SCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInSchedule { static constexpr ::std::uintptr_t rva = 0xD75EDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInSchedule"; using Fn = Fn_get_IsInSchedule; };
    ::System::Boolean get_IsInSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_ISINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_ISINSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPreGroupFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPreGroupFinish { static constexpr ::std::uintptr_t rva = 0xD75EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPreGroupFinish"; using Fn = Fn_get_IsPreGroupFinish; };
    ::System::Boolean get_IsPreGroupFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_ISPREGROUPFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_ISPREGROUPFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisible { static constexpr ::std::uintptr_t rva = 0xD75EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVisible"; using Fn = Fn_get_IsVisible; };
    ::System::Boolean get_IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAvailable { static constexpr ::std::uintptr_t rva = 0xD75DB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAvailable"; using Fn = Fn_get_IsAvailable; };
    ::System::Boolean get_IsAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_ISAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_ISAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xD75E700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAnyDetailFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAnyDetailFinished { static constexpr ::std::uintptr_t rva = 0xD75F040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAnyDetailFinished"; using Fn = Fn_get_IsAnyDetailFinished; };
    ::System::Boolean get_IsAnyDetailFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_ISANYDETAILFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_ISANYDETAILFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLastDay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLastDay { static constexpr ::std::uintptr_t rva = 0xD75D720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLastDay"; using Fn = Fn_get_IsLastDay; };
    ::System::Boolean get_IsLastDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_ISLASTDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_ISLASTDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLastDayFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLastDayFinished { static constexpr ::std::uintptr_t rva = 0xD75EFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLastDayFinished"; using Fn = Fn_get_IsLastDayFinished; };
    ::System::Boolean get_IsLastDayFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_ISLASTDAYFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_ISLASTDAYFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSeenUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSeenUnlock { static constexpr ::std::uintptr_t rva = 0xD75EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSeenUnlock"; using Fn = Fn_get_IsSeenUnlock; };
    ::System::Boolean get_IsSeenUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_ISSEENUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_ISSEENUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRewardCanTake { static constexpr ::std::uintptr_t rva = 0xD75F190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRewardCanTake"; using Fn = Fn_get_HasRewardCanTake; };
    ::System::Boolean get_HasRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_HASREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_HASREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityModuleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityModuleID { static constexpr ::std::uintptr_t rva = 0xD75ED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityModuleID"; using Fn = Fn_get_ActivityModuleID; };
    ::System::UInt32 get_ActivityModuleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_ACTIVITYMODULEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_ACTIVITYMODULEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PhotoID = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhotoID { static constexpr ::std::uintptr_t rva = 0xD75D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhotoID"; using Fn = Fn_get_PhotoID; };
    ::Il2CppArray<::System::UInt32>* get_PhotoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_PHOTOID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_PHOTOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestID { static constexpr ::std::uintptr_t rva = 0xD75F270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestID"; using Fn = Fn_get_QuestID; };
    ::System::UInt32 get_QuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_QUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_QUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Daily = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Daily { static constexpr ::std::uintptr_t rva = 0xD75F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Daily"; using Fn = Fn_get_Daily; };
    ::RPG::Client::TextID get_Daily(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_DAILY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_DAILY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tab = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tab { static constexpr ::std::uintptr_t rva = 0xD75F330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tab"; using Fn = Fn_get_Tab; };
    ::RPG::Client::TextID get_Tab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_TAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_TAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CommentList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CommentList { static constexpr ::std::uintptr_t rva = 0xD75E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CommentList"; using Fn = Fn_get_CommentList; };
    ::Il2CppArray<::System::UInt32>* get_CommentList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_COMMENTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPHOTOEXHIBITIONGROUPDATA_GET_COMMENTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityPhotoExhibitionGroupData) == 0x30, "ActivityPhotoExhibitionGroupData size mismatch");
static_assert(offsetof(ActivityPhotoExhibitionGroupData, DetailDatas) == 0x10, "ActivityPhotoExhibitionGroupData.DetailDatas offset mismatch");
static_assert(offsetof(ActivityPhotoExhibitionGroupData, m_Row) == 0x18, "ActivityPhotoExhibitionGroupData.m_Row offset mismatch");
static_assert(offsetof(ActivityPhotoExhibitionGroupData, CommentDatas) == 0x20, "ActivityPhotoExhibitionGroupData.CommentDatas offset mismatch");
static_assert(offsetof(ActivityPhotoExhibitionGroupData, m_GroupID_k_u_BackingField) == 0x28, "ActivityPhotoExhibitionGroupData.m_GroupID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
