#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD6C4BD0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEINFO_INIT_OFFSET UNITYSDK_OFFSET(0xD6C3FA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEINFO_GETALLTABDATALIST_OFFSET UNITYSDK_OFFSET(0xD6C4280)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEINFO_HASANYIDLELIVEQUESTFINISH_OFFSET UNITYSDK_OFFSET(0xD6C4380)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEINFO_HASCHAPTERCANGETREWARDBEFORE_OFFSET UNITYSDK_OFFSET(0xD6C4720)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEINFO_HASCHAPTERCANGETREWARDAFTER_OFFSET UNITYSDK_OFFSET(0xD6C48E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEINFO_TAKEREWARD_OFFSET UNITYSDK_OFFSET(0xD6C4A50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEINFO_UPDATE_OFFSET UNITYSDK_OFFSET(0xD6C4B50)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveQuestTreeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78945u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_QuestTreeRewardService = 0x10u;
    static constexpr ::std::size_t kField__tabList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6C4BD0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD6C3FA0u;
    static constexpr ::std::uintptr_t kRva_GetAllTabDataList = 0xD6C4280u;
    static constexpr ::std::uintptr_t kRva_HasAnyIdleLiveQuestFinish = 0xD6C4380u;
    static constexpr ::std::uintptr_t kRva_HasChapterCanGetRewardBefore = 0xD6C4720u;
    static constexpr ::std::uintptr_t kRva_HasChapterCanGetRewardAfter = 0xD6C48E0u;
    static constexpr ::std::uintptr_t kRva_TakeReward = 0xD6C4A50u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD6C4B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveQuestTreeInfo_TypeDefinitionIndex = 78945u;
#pragma pack(push, 1)
class IdleLiveQuestTreeInfo : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeInfo__u_u_c_u_DisplayClass4_0;
    ::FNGGHPAJPJP* m_QuestTreeRewardService; // 0x10
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeTabData*>* _tabList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6C4BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD6C3FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllTabDataList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllTabDataList { static constexpr ::std::uintptr_t rva = 0xD6C4280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllTabDataList"; using Fn = Fn_GetAllTabDataList; };
    ::Il2CppObject* GetAllTabDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEINFO_GETALLTABDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEINFO_GETALLTABDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasAnyIdleLiveQuestFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAnyIdleLiveQuestFinish { static constexpr ::std::uintptr_t rva = 0xD6C4380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyIdleLiveQuestFinish"; using Fn = Fn_HasAnyIdleLiveQuestFinish; };
    ::System::Boolean HasAnyIdleLiveQuestFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEINFO_HASANYIDLELIVEQUESTFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEINFO_HASANYIDLELIVEQUESTFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasChapterCanGetRewardBefore = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasChapterCanGetRewardBefore { static constexpr ::std::uintptr_t rva = 0xD6C4720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasChapterCanGetRewardBefore"; using Fn = Fn_HasChapterCanGetRewardBefore; };
    ::System::Boolean HasChapterCanGetRewardBefore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEINFO_HASCHAPTERCANGETREWARDBEFORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEINFO_HASCHAPTERCANGETREWARDBEFORE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasChapterCanGetRewardAfter = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasChapterCanGetRewardAfter { static constexpr ::std::uintptr_t rva = 0xD6C48E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasChapterCanGetRewardAfter"; using Fn = Fn_HasChapterCanGetRewardAfter; };
    ::System::Boolean HasChapterCanGetRewardAfter(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEINFO_HASCHAPTERCANGETREWARDAFTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEINFO_HASCHAPTERCANGETREWARDAFTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TakeReward = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeItemData*, const ::MethodInfo*);
    struct Hook_TakeReward { static constexpr ::std::uintptr_t rva = 0xD6C4A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeReward"; using Fn = Fn_TakeReward; };
    ::System::Void TakeReward(::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEINFO_TAKEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEINFO_TAKEREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::MGKHEPIJPAC*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD6C4B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::MGKHEPIJPAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEINFO_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGKHEPIJPAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEQUESTTREEINFO_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveQuestTreeInfo) == 0x20, "IdleLiveQuestTreeInfo size mismatch");
static_assert(offsetof(IdleLiveQuestTreeInfo, m_QuestTreeRewardService) == 0x10, "IdleLiveQuestTreeInfo.m_QuestTreeRewardService offset mismatch");
static_assert(offsetof(IdleLiveQuestTreeInfo, _tabList) == 0x18, "IdleLiveQuestTreeInfo._tabList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
