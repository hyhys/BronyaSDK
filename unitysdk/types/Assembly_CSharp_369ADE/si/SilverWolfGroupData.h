#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SILVERWOLFGROUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF4E8AB0)
#define RPG_CLIENT_SILVERWOLFGROUPDATA_GET_SCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xF4E9060)
#define RPG_CLIENT_SILVERWOLFGROUPDATA_GET_CONDITIONS_OFFSET UNITYSDK_OFFSET(0xF4E9140)
#define RPG_CLIENT_SILVERWOLFGROUPDATA_GET_SORTID_OFFSET UNITYSDK_OFFSET(0xF4E9190)
#define RPG_CLIENT_SILVERWOLFGROUPDATA_GET_ISGROUPFINISH_OFFSET UNITYSDK_OFFSET(0xF4E92D0)
#define RPG_CLIENT_SILVERWOLFGROUPDATA_GET_ISGROUPCLOSE_OFFSET UNITYSDK_OFFSET(0xF4E9360)
#define RPG_CLIENT_SILVERWOLFGROUPDATA_GET_ISGROUPSTART_OFFSET UNITYSDK_OFFSET(0xF4E9200)
#define RPG_CLIENT_SILVERWOLFGROUPDATA_GET_ISGROUPINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xF4E93F0)
#define RPG_CLIENT_SILVERWOLFGROUPDATA_GET_UNFINISHMISSION_OFFSET UNITYSDK_OFFSET(0xF4E9450)
#define RPG_CLIENT_SILVERWOLFGROUPDATA_GET_HASREWARDAVAIL_OFFSET UNITYSDK_OFFSET(0xF4E96B0)

namespace RPG::Client {
namespace offsets {
struct SilverWolfGroupData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71105u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExploreData = 0x10u;
    static constexpr ::std::size_t kField_RaidData = 0x18u;
    static constexpr ::std::size_t kField_GroupRow = 0x20u;
    static constexpr ::std::size_t kField_ShootData = 0x28u;
    static constexpr ::std::size_t kField_GroupId = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4E8AB0u;
    static constexpr ::std::uintptr_t kRva_get_ScheduleData = 0xF4E9060u;
    static constexpr ::std::uintptr_t kRva_get_Conditions = 0xF4E9140u;
    static constexpr ::std::uintptr_t kRva_get_SortID = 0xF4E9190u;
    static constexpr ::std::uintptr_t kRva_get_IsGroupFinish = 0xF4E92D0u;
    static constexpr ::std::uintptr_t kRva_get_IsGroupClose = 0xF4E9360u;
    static constexpr ::std::uintptr_t kRva_get_IsGroupStart = 0xF4E9200u;
    static constexpr ::std::uintptr_t kRva_get_IsGroupInSchedule = 0xF4E93F0u;
    static constexpr ::std::uintptr_t kRva_get_UnfinishMission = 0xF4E9450u;
    static constexpr ::std::uintptr_t kRva_get_HasRewardAvail = 0xF4E96B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SilverWolfGroupData_TypeDefinitionIndex = 71105u;
#pragma pack(push, 1)
class SilverWolfGroupData : public ::Il2CppObject {
public:
    ::RPG::Client::SilverWolfExploreData* ExploreData; // 0x10
    ::RPG::Client::SilverWolfRaidData* RaidData; // 0x18
    ::RPG::GameCore::SilverWolfTabGroupRow* GroupRow; // 0x20
    ::RPG::Client::SilverWolfShootData* ShootData; // 0x28
    ::System::UInt32 GroupId; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4E8AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFGROUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFGROUPDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScheduleData { static constexpr ::std::uintptr_t rva = 0xF4E9060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScheduleData"; using Fn = Fn_get_ScheduleData; };
    ::RPG::Client::ScheduleData* get_ScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFGROUPDATA_GET_SCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFGROUPDATA_GET_SCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Conditions = ::Il2CppArray<::RPG::GameCore::ConditionParam*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Conditions { static constexpr ::std::uintptr_t rva = 0xF4E9140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Conditions"; using Fn = Fn_get_Conditions; };
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* get_Conditions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFGROUPDATA_GET_CONDITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ConditionParam*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFGROUPDATA_GET_CONDITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SortID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortID { static constexpr ::std::uintptr_t rva = 0xF4E9190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortID"; using Fn = Fn_get_SortID; };
    ::System::UInt32 get_SortID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFGROUPDATA_GET_SORTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFGROUPDATA_GET_SORTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsGroupFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGroupFinish { static constexpr ::std::uintptr_t rva = 0xF4E92D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGroupFinish"; using Fn = Fn_get_IsGroupFinish; };
    ::System::Boolean get_IsGroupFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFGROUPDATA_GET_ISGROUPFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFGROUPDATA_GET_ISGROUPFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsGroupClose = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGroupClose { static constexpr ::std::uintptr_t rva = 0xF4E9360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGroupClose"; using Fn = Fn_get_IsGroupClose; };
    ::System::Boolean get_IsGroupClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFGROUPDATA_GET_ISGROUPCLOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFGROUPDATA_GET_ISGROUPCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsGroupStart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGroupStart { static constexpr ::std::uintptr_t rva = 0xF4E9200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGroupStart"; using Fn = Fn_get_IsGroupStart; };
    ::System::Boolean get_IsGroupStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFGROUPDATA_GET_ISGROUPSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFGROUPDATA_GET_ISGROUPSTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsGroupInSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGroupInSchedule { static constexpr ::std::uintptr_t rva = 0xF4E93F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGroupInSchedule"; using Fn = Fn_get_IsGroupInSchedule; };
    ::System::Boolean get_IsGroupInSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFGROUPDATA_GET_ISGROUPINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFGROUPDATA_GET_ISGROUPINSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnfinishMission = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnfinishMission { static constexpr ::std::uintptr_t rva = 0xF4E9450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnfinishMission"; using Fn = Fn_get_UnfinishMission; };
    ::System::String* get_UnfinishMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFGROUPDATA_GET_UNFINISHMISSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFGROUPDATA_GET_UNFINISHMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasRewardAvail = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRewardAvail { static constexpr ::std::uintptr_t rva = 0xF4E96B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRewardAvail"; using Fn = Fn_get_HasRewardAvail; };
    ::System::Boolean get_HasRewardAvail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SILVERWOLFGROUPDATA_GET_HASREWARDAVAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SILVERWOLFGROUPDATA_GET_HASREWARDAVAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SilverWolfGroupData) == 0x38, "SilverWolfGroupData size mismatch");
static_assert(offsetof(SilverWolfGroupData, ExploreData) == 0x10, "SilverWolfGroupData.ExploreData offset mismatch");
static_assert(offsetof(SilverWolfGroupData, RaidData) == 0x18, "SilverWolfGroupData.RaidData offset mismatch");
static_assert(offsetof(SilverWolfGroupData, GroupRow) == 0x20, "SilverWolfGroupData.GroupRow offset mismatch");
static_assert(offsetof(SilverWolfGroupData, ShootData) == 0x28, "SilverWolfGroupData.ShootData offset mismatch");
static_assert(offsetof(SilverWolfGroupData, GroupId) == 0x30, "SilverWolfGroupData.GroupId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
