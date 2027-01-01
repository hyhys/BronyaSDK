#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDE54900)
#define RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABINFO_REFRESHALLQUESTDATA_OFFSET UNITYSDK_OFFSET(0xDE54730)
#define RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABINFO_GET_TABID_OFFSET UNITYSDK_OFFSET(0xDE54A00)
#define RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABINFO_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xDE54A10)
#define RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABINFO_GET_QUESTDATALIST_OFFSET UNITYSDK_OFFSET(0xDE54A20)
#define RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABINFO_GET_UNLOCKQUEST_OFFSET UNITYSDK_OFFSET(0xDE54A30)
#define RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABINFO_SET_UNLOCKQUEST_OFFSET UNITYSDK_OFFSET(0xDE54A40)
#define RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABINFO_GET_UNLOCKSCHEDULE_OFFSET UNITYSDK_OFFSET(0xDE54A50)

namespace RPG::Client {
namespace offsets {
struct CommonActivityQuestRewardTabInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64322u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UnlockQuest_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_QuestIDArr = 0x18u;
    static constexpr ::std::size_t kField_m_QuestDataList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_UnlockSchedule_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_UnlockQuestID = 0x30u;
    static constexpr ::std::size_t kField_m_TabID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_Title_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE54900u;
    static constexpr ::std::uintptr_t kRva_RefreshAllQuestData = 0xDE54730u;
    static constexpr int kSlot_RefreshAllQuestData = 9;
    static constexpr ::std::uintptr_t kRva_get_TabID = 0xDE54A00u;
    static constexpr int kSlot_get_TabID = 4;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xDE54A10u;
    static constexpr int kSlot_get_Title = 10;
    static constexpr ::std::uintptr_t kRva_get_QuestDataList = 0xDE54A20u;
    static constexpr int kSlot_get_QuestDataList = 6;
    static constexpr ::std::uintptr_t kRva_get_UnlockQuest = 0xDE54A30u;
    static constexpr int kSlot_get_UnlockQuest = 11;
    static constexpr ::std::uintptr_t kRva_set_UnlockQuest = 0xDE54A40u;
    static constexpr ::std::uintptr_t kRva_get_UnlockSchedule = 0xDE54A50u;
    static constexpr int kSlot_get_UnlockSchedule = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommonActivityQuestRewardTabInfo_TypeDefinitionIndex = 64322u;
#pragma pack(push, 1)
class CommonActivityQuestRewardTabInfo : public ::Il2CppObject {
public:
    ::RPG::Client::QuestData* m_UnlockQuest_k_u_BackingField; // 0x10
    ::Il2CppArray<::System::UInt32>* m_QuestIDArr; // 0x18
    ::Il2CppList<::RPG::Client::QuestData*>* m_QuestDataList_k_u_BackingField; // 0x20
    ::RPG::Client::ScheduleData* m_UnlockSchedule_k_u_BackingField; // 0x28
    ::System::UInt32 m_UnlockQuestID; // 0x30
    ::System::UInt32 m_TabID_k_u_BackingField; // 0x34
    ::RPG::Client::TextID m_Title_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ActivityQuestRewardDataRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE54900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ActivityQuestRewardDataRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ActivityQuestRewardDataRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshAllQuestData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAllQuestData { static constexpr ::std::uintptr_t rva = 0xDE54730u; static constexpr int slot = 9; static constexpr ::std::string_view name = "RefreshAllQuestData"; using Fn = Fn_RefreshAllQuestData; };
    ::System::Void RefreshAllQuestData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABINFO_REFRESHALLQUESTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABINFO_REFRESHALLQUESTDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshAllQuestData() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_TabID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabID { static constexpr ::std::uintptr_t rva = 0xDE54A00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_TabID"; using Fn = Fn_get_TabID; };
    ::System::UInt32 get_TabID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABINFO_GET_TABID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABINFO_GET_TABID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_TabID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xDE54A10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABINFO_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABINFO_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Title() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_QuestDataList = ::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestDataList { static constexpr ::std::uintptr_t rva = 0xDE54A20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_QuestDataList"; using Fn = Fn_get_QuestDataList; };
    ::Il2CppList<::RPG::Client::QuestData*>* get_QuestDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABINFO_GET_QUESTDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABINFO_GET_QUESTDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::QuestData*>* CallVirtual_get_QuestDataList() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::QuestData*>*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_UnlockQuest = ::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockQuest { static constexpr ::std::uintptr_t rva = 0xDE54A30u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_UnlockQuest"; using Fn = Fn_get_UnlockQuest; };
    ::RPG::Client::QuestData* get_UnlockQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABINFO_GET_UNLOCKQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABINFO_GET_UNLOCKQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::QuestData* CallVirtual_get_UnlockQuest() {
        return ::unitysdk::invoke_virtual<::RPG::Client::QuestData*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_UnlockQuest = ::System::Void (*)(void*, ::RPG::Client::QuestData*, const ::MethodInfo*);
    struct Hook_set_UnlockQuest { static constexpr ::std::uintptr_t rva = 0xDE54A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockQuest"; using Fn = Fn_set_UnlockQuest; };
    ::System::Void set_UnlockQuest(::RPG::Client::QuestData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABINFO_SET_UNLOCKQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::QuestData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABINFO_SET_UNLOCKQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockSchedule = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockSchedule { static constexpr ::std::uintptr_t rva = 0xDE54A50u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_UnlockSchedule"; using Fn = Fn_get_UnlockSchedule; };
    ::RPG::Client::ScheduleData* get_UnlockSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABINFO_GET_UNLOCKSCHEDULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONACTIVITYQUESTREWARDTABINFO_GET_UNLOCKSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ScheduleData* CallVirtual_get_UnlockSchedule() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ScheduleData*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommonActivityQuestRewardTabInfo) == 0x48, "CommonActivityQuestRewardTabInfo size mismatch");
static_assert(offsetof(CommonActivityQuestRewardTabInfo, m_UnlockQuest_k_u_BackingField) == 0x10, "CommonActivityQuestRewardTabInfo.m_UnlockQuest_k_u_BackingField offset mismatch");
static_assert(offsetof(CommonActivityQuestRewardTabInfo, m_QuestIDArr) == 0x18, "CommonActivityQuestRewardTabInfo.m_QuestIDArr offset mismatch");
static_assert(offsetof(CommonActivityQuestRewardTabInfo, m_QuestDataList_k_u_BackingField) == 0x20, "CommonActivityQuestRewardTabInfo.m_QuestDataList_k_u_BackingField offset mismatch");
static_assert(offsetof(CommonActivityQuestRewardTabInfo, m_UnlockSchedule_k_u_BackingField) == 0x28, "CommonActivityQuestRewardTabInfo.m_UnlockSchedule_k_u_BackingField offset mismatch");
static_assert(offsetof(CommonActivityQuestRewardTabInfo, m_UnlockQuestID) == 0x30, "CommonActivityQuestRewardTabInfo.m_UnlockQuestID offset mismatch");
static_assert(offsetof(CommonActivityQuestRewardTabInfo, m_TabID_k_u_BackingField) == 0x34, "CommonActivityQuestRewardTabInfo.m_TabID_k_u_BackingField offset mismatch");
static_assert(offsetof(CommonActivityQuestRewardTabInfo, m_Title_k_u_BackingField) == 0x38, "CommonActivityQuestRewardTabInfo.m_Title_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
