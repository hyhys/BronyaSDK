#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMMONACTIVITYQUESTREWARDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDE53E20)
#define RPG_CLIENT_COMMONACTIVITYQUESTREWARDDATA_ADDTABGROUP_OFFSET UNITYSDK_OFFSET(0xDE54060)
#define RPG_CLIENT_COMMONACTIVITYQUESTREWARDDATA_REFRESHALLQUESTDATA_OFFSET UNITYSDK_OFFSET(0xDE53F30)
#define RPG_CLIENT_COMMONACTIVITYQUESTREWARDDATA_GET_ACTIVITYREWARDID_OFFSET UNITYSDK_OFFSET(0xDE54260)
#define RPG_CLIENT_COMMONACTIVITYQUESTREWARDDATA_GET_TABGROUPINFOLIST_OFFSET UNITYSDK_OFFSET(0xDE54270)
#define RPG_CLIENT_COMMONACTIVITYQUESTREWARDDATA_GET_FINALREWARDQUEST_OFFSET UNITYSDK_OFFSET(0xDE54280)
#define RPG_CLIENT_COMMONACTIVITYQUESTREWARDDATA_SET_FINALREWARDQUEST_OFFSET UNITYSDK_OFFSET(0xDE54290)
#define RPG_CLIENT_COMMONACTIVITYQUESTREWARDDATA_GET_UNLOCKSCHEDULE_OFFSET UNITYSDK_OFFSET(0xDE542A0)

namespace RPG::Client {
namespace offsets {
struct CommonActivityQuestRewardData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64317u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TabGroupInfoList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_UnlockSchedule_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_FinalRewardQuest_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ActivityRewardID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_FinalRewardQuestID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE53E20u;
    static constexpr ::std::uintptr_t kRva_AddTabGroup = 0xDE54060u;
    static constexpr int kSlot_AddTabGroup = 4;
    static constexpr ::std::uintptr_t kRva_RefreshAllQuestData = 0xDE53F30u;
    static constexpr int kSlot_RefreshAllQuestData = 9;
    static constexpr ::std::uintptr_t kRva_get_ActivityRewardID = 0xDE54260u;
    static constexpr int kSlot_get_ActivityRewardID = 5;
    static constexpr ::std::uintptr_t kRva_get_TabGroupInfoList = 0xDE54270u;
    static constexpr int kSlot_get_TabGroupInfoList = 6;
    static constexpr ::std::uintptr_t kRva_get_FinalRewardQuest = 0xDE54280u;
    static constexpr int kSlot_get_FinalRewardQuest = 10;
    static constexpr ::std::uintptr_t kRva_set_FinalRewardQuest = 0xDE54290u;
    static constexpr ::std::uintptr_t kRva_get_UnlockSchedule = 0xDE542A0u;
    static constexpr int kSlot_get_UnlockSchedule = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommonActivityQuestRewardData_TypeDefinitionIndex = 64317u;
#pragma pack(push, 1)
class CommonActivityQuestRewardData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::IActivityQuestRewardTabGroupInfo*>* m_TabGroupInfoList_k_u_BackingField; // 0x10
    ::RPG::Client::ScheduleData* m_UnlockSchedule_k_u_BackingField; // 0x18
    ::RPG::Client::QuestData* m_FinalRewardQuest_k_u_BackingField; // 0x20
    ::System::UInt32 m_ActivityRewardID_k_u_BackingField; // 0x28
    ::System::UInt32 m_FinalRewardQuestID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ActivityQuestRewardConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE53E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ActivityQuestRewardConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYQUESTREWARDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ActivityQuestRewardConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYQUESTREWARDDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddTabGroup = ::System::Void (*)(void*, ::RPG::Client::IActivityQuestRewardTabGroupInfo*, const ::MethodInfo*);
    struct Hook_AddTabGroup { static constexpr ::std::uintptr_t rva = 0xDE54060u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AddTabGroup"; using Fn = Fn_AddTabGroup; };
    ::System::Void AddTabGroup(::RPG::Client::IActivityQuestRewardTabGroupInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYQUESTREWARDDATA_ADDTABGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IActivityQuestRewardTabGroupInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYQUESTREWARDDATA_ADDTABGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddTabGroup(::RPG::Client::IActivityQuestRewardTabGroupInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_RefreshAllQuestData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAllQuestData { static constexpr ::std::uintptr_t rva = 0xDE53F30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "RefreshAllQuestData"; using Fn = Fn_RefreshAllQuestData; };
    ::System::Void RefreshAllQuestData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYQUESTREWARDDATA_REFRESHALLQUESTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYQUESTREWARDDATA_REFRESHALLQUESTDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshAllQuestData() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_ActivityRewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityRewardID { static constexpr ::std::uintptr_t rva = 0xDE54260u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ActivityRewardID"; using Fn = Fn_get_ActivityRewardID; };
    ::System::UInt32 get_ActivityRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYQUESTREWARDDATA_GET_ACTIVITYREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYQUESTREWARDDATA_GET_ACTIVITYREWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ActivityRewardID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_TabGroupInfoList = ::Il2CppList<::RPG::Client::IActivityQuestRewardTabGroupInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabGroupInfoList { static constexpr ::std::uintptr_t rva = 0xDE54270u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_TabGroupInfoList"; using Fn = Fn_get_TabGroupInfoList; };
    ::Il2CppList<::RPG::Client::IActivityQuestRewardTabGroupInfo*>* get_TabGroupInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYQUESTREWARDDATA_GET_TABGROUPINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IActivityQuestRewardTabGroupInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYQUESTREWARDDATA_GET_TABGROUPINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::IActivityQuestRewardTabGroupInfo*>* CallVirtual_get_TabGroupInfoList() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::IActivityQuestRewardTabGroupInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_FinalRewardQuest = ::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalRewardQuest { static constexpr ::std::uintptr_t rva = 0xDE54280u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_FinalRewardQuest"; using Fn = Fn_get_FinalRewardQuest; };
    ::RPG::Client::QuestData* get_FinalRewardQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYQUESTREWARDDATA_GET_FINALREWARDQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYQUESTREWARDDATA_GET_FINALREWARDQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::QuestData* CallVirtual_get_FinalRewardQuest() {
        return ::unitysdk::invoke_virtual<::RPG::Client::QuestData*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_FinalRewardQuest = ::System::Void (*)(void*, ::RPG::Client::QuestData*, const ::MethodInfo*);
    struct Hook_set_FinalRewardQuest { static constexpr ::std::uintptr_t rva = 0xDE54290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinalRewardQuest"; using Fn = Fn_set_FinalRewardQuest; };
    ::System::Void set_FinalRewardQuest(::RPG::Client::QuestData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYQUESTREWARDDATA_SET_FINALREWARDQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::QuestData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYQUESTREWARDDATA_SET_FINALREWARDQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockSchedule = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockSchedule { static constexpr ::std::uintptr_t rva = 0xDE542A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_UnlockSchedule"; using Fn = Fn_get_UnlockSchedule; };
    ::RPG::Client::ScheduleData* get_UnlockSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYQUESTREWARDDATA_GET_UNLOCKSCHEDULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYQUESTREWARDDATA_GET_UNLOCKSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ScheduleData* CallVirtual_get_UnlockSchedule() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ScheduleData*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommonActivityQuestRewardData) == 0x30, "CommonActivityQuestRewardData size mismatch");
static_assert(offsetof(CommonActivityQuestRewardData, m_TabGroupInfoList_k_u_BackingField) == 0x10, "CommonActivityQuestRewardData.m_TabGroupInfoList_k_u_BackingField offset mismatch");
static_assert(offsetof(CommonActivityQuestRewardData, m_UnlockSchedule_k_u_BackingField) == 0x18, "CommonActivityQuestRewardData.m_UnlockSchedule_k_u_BackingField offset mismatch");
static_assert(offsetof(CommonActivityQuestRewardData, m_FinalRewardQuest_k_u_BackingField) == 0x20, "CommonActivityQuestRewardData.m_FinalRewardQuest_k_u_BackingField offset mismatch");
static_assert(offsetof(CommonActivityQuestRewardData, m_ActivityRewardID_k_u_BackingField) == 0x28, "CommonActivityQuestRewardData.m_ActivityRewardID_k_u_BackingField offset mismatch");
static_assert(offsetof(CommonActivityQuestRewardData, m_FinalRewardQuestID) == 0x2C, "CommonActivityQuestRewardData.m_FinalRewardQuestID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
