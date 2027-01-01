#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD778F20)
#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULEDATA_GETACTIVITYQUESTTIMELIMITGROUPS_OFFSET UNITYSDK_OFFSET(0xD779CF0)
#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULEDATA_GETGROUPIDLIST_OFFSET UNITYSDK_OFFSET(0xD779D30)
#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULEDATA_GETFINISHEDQUESTCOUNT_OFFSET UNITYSDK_OFFSET(0xD779DD0)
#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULEDATA_GETCLOSEQUESTCOUNT_OFFSET UNITYSDK_OFFSET(0xD779F00)
#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULEDATA_GETTORWARDQUESTCOUNT_OFFSET UNITYSDK_OFFSET(0xD779FD0)
#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULEDATA_GETTOTALHCOINREWARD_OFFSET UNITYSDK_OFFSET(0xD77A0A0)
#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULEDATA_CHECKHASFINISHQUEST_OFFSET UNITYSDK_OFFSET(0xD779300)
#define RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULEDATA_CHECKISALLQUESTAWARDGOT_OFFSET UNITYSDK_OFFSET(0xD779500)

namespace RPG::Client {
namespace offsets {
struct ActivityQuestTimeLimitModuleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64483u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_QuestTimeLimitGroupID = 0x10u;
    static constexpr ::std::size_t kField_m_Meta = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD778F20u;
    static constexpr ::std::uintptr_t kRva_GetActivityQuestTimeLimitGroups = 0xD779CF0u;
    static constexpr ::std::uintptr_t kRva_GetGroupIDList = 0xD779D30u;
    static constexpr ::std::uintptr_t kRva_GetFinishedQuestCount = 0xD779DD0u;
    static constexpr ::std::uintptr_t kRva_GetCloseQuestCount = 0xD779F00u;
    static constexpr ::std::uintptr_t kRva_GetToRwardQuestCount = 0xD779FD0u;
    static constexpr ::std::uintptr_t kRva_GetTotalHcoinReward = 0xD77A0A0u;
    static constexpr ::std::uintptr_t kRva_CheckHasFinishQuest = 0xD779300u;
    static constexpr ::std::uintptr_t kRva_CheckIsAllQuestAwardGot = 0xD779500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityQuestTimeLimitModuleData_TypeDefinitionIndex = 64483u;
#pragma pack(push, 1)
class ActivityQuestTimeLimitModuleData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_QuestTimeLimitGroupID; // 0x10
    ::RPG::GameCore::ActivityQuestTimeLimitRow* m_Meta; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ActivityQuestTimeLimitRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD778F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ActivityQuestTimeLimitRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ActivityQuestTimeLimitRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActivityQuestTimeLimitGroups = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActivityQuestTimeLimitGroups { static constexpr ::std::uintptr_t rva = 0xD779CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityQuestTimeLimitGroups"; using Fn = Fn_GetActivityQuestTimeLimitGroups; };
    ::Il2CppList<::System::UInt32>* GetActivityQuestTimeLimitGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULEDATA_GETACTIVITYQUESTTIMELIMITGROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULEDATA_GETACTIVITYQUESTTIMELIMITGROUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGroupIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGroupIDList { static constexpr ::std::uintptr_t rva = 0xD779D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGroupIDList"; using Fn = Fn_GetGroupIDList; };
    ::Il2CppList<::System::UInt32>* GetGroupIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULEDATA_GETGROUPIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULEDATA_GETGROUPIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFinishedQuestCount = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFinishedQuestCount { static constexpr ::std::uintptr_t rva = 0xD779DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFinishedQuestCount"; using Fn = Fn_GetFinishedQuestCount; };
    ::System::UInt32 GetFinishedQuestCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULEDATA_GETFINISHEDQUESTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULEDATA_GETFINISHEDQUESTCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCloseQuestCount = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCloseQuestCount { static constexpr ::std::uintptr_t rva = 0xD779F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCloseQuestCount"; using Fn = Fn_GetCloseQuestCount; };
    ::System::UInt32 GetCloseQuestCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULEDATA_GETCLOSEQUESTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULEDATA_GETCLOSEQUESTCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetToRwardQuestCount = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetToRwardQuestCount { static constexpr ::std::uintptr_t rva = 0xD779FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetToRwardQuestCount"; using Fn = Fn_GetToRwardQuestCount; };
    ::System::UInt32 GetToRwardQuestCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULEDATA_GETTORWARDQUESTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULEDATA_GETTORWARDQUESTCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTotalHcoinReward = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTotalHcoinReward { static constexpr ::std::uintptr_t rva = 0xD77A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalHcoinReward"; using Fn = Fn_GetTotalHcoinReward; };
    ::System::UInt32 GetTotalHcoinReward(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULEDATA_GETTOTALHCOINREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULEDATA_GETTOTALHCOINREWARD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckHasFinishQuest = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckHasFinishQuest { static constexpr ::std::uintptr_t rva = 0xD779300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckHasFinishQuest"; using Fn = Fn_CheckHasFinishQuest; };
    ::System::Boolean CheckHasFinishQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULEDATA_CHECKHASFINISHQUEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULEDATA_CHECKHASFINISHQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckIsAllQuestAwardGot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsAllQuestAwardGot { static constexpr ::std::uintptr_t rva = 0xD779500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsAllQuestAwardGot"; using Fn = Fn_CheckIsAllQuestAwardGot; };
    ::System::Boolean CheckIsAllQuestAwardGot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULEDATA_CHECKISALLQUESTAWARDGOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYQUESTTIMELIMITMODULEDATA_CHECKISALLQUESTAWARDGOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityQuestTimeLimitModuleData) == 0x20, "ActivityQuestTimeLimitModuleData size mismatch");
static_assert(offsetof(ActivityQuestTimeLimitModuleData, m_QuestTimeLimitGroupID) == 0x10, "ActivityQuestTimeLimitModuleData.m_QuestTimeLimitGroupID offset mismatch");
static_assert(offsetof(ActivityQuestTimeLimitModuleData, m_Meta) == 0x18, "ActivityQuestTimeLimitModuleData.m_Meta offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
