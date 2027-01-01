#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ao/AOPOBBPLHAE.h"

#define RPG_CLIENT_MESSAGESECTIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEAF6CE0)
#define RPG_CLIENT_MESSAGESECTIONDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEAE6250)
#define RPG_CLIENT_MESSAGESECTIONDATA_UPDATEHISTORY_OFFSET UNITYSDK_OFFSET(0xEAF0420)
#define RPG_CLIENT_MESSAGESECTIONDATA_SETLASTFINISHEDITEM_OFFSET UNITYSDK_OFFSET(0xEAEFED0)
#define RPG_CLIENT_MESSAGESECTIONDATA_UPDATESTATUS_OFFSET UNITYSDK_OFFSET(0xEAE6730)
#define RPG_CLIENT_MESSAGESECTIONDATA_CLEARSTATUS_OFFSET UNITYSDK_OFFSET(0xEAEFDA0)
#define RPG_CLIENT_MESSAGESECTIONDATA_UPDATEPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xEAF0220)
#define RPG_CLIENT_MESSAGESECTIONDATA_TRYFINISHLASTITEM_OFFSET UNITYSDK_OFFSET(0xEAF6D20)
#define RPG_CLIENT_MESSAGESECTIONDATA_TRYRECORDITEM_OFFSET UNITYSDK_OFFSET(0xEAF6EB0)
#define RPG_CLIENT_MESSAGESECTIONDATA_SHOULDRECORDITEM_OFFSET UNITYSDK_OFFSET(0xEAF7100)
#define RPG_CLIENT_MESSAGESECTIONDATA_RECORDITEM_OFFSET UNITYSDK_OFFSET(0xEAF7220)
#define RPG_CLIENT_MESSAGESECTIONDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xEAEB210)
#define RPG_CLIENT_MESSAGESECTIONDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xEAF7320)
#define RPG_CLIENT_MESSAGESECTIONDATA_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xEAF7330)
#define RPG_CLIENT_MESSAGESECTIONDATA_GET_INPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xEAF7340)
#define RPG_CLIENT_MESSAGESECTIONDATA_SET_INPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xEAF7350)
#define RPG_CLIENT_MESSAGESECTIONDATA_GET_ISPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xEAF01D0)
#define RPG_CLIENT_MESSAGESECTIONDATA_GET_HISTORYITEMS_OFFSET UNITYSDK_OFFSET(0xEAF7360)
#define RPG_CLIENT_MESSAGESECTIONDATA_SET_HISTORYITEMS_OFFSET UNITYSDK_OFFSET(0xEAF7370)
#define RPG_CLIENT_MESSAGESECTIONDATA_GET_FIRSTITEM_OFFSET UNITYSDK_OFFSET(0xEAEB630)
#define RPG_CLIENT_MESSAGESECTIONDATA_GET_LATESTITEM_OFFSET UNITYSDK_OFFSET(0xEAE6FA0)
#define RPG_CLIENT_MESSAGESECTIONDATA_GET_ISWAITINGITEM_OFFSET UNITYSDK_OFFSET(0xEAF7380)
#define RPG_CLIENT_MESSAGESECTIONDATA_GET_ISWAITINGITEMCHOOSE_OFFSET UNITYSDK_OFFSET(0xEAE6D10)
#define RPG_CLIENT_MESSAGESECTIONDATA_GET_ISWAITINGITEMFINISH_OFFSET UNITYSDK_OFFSET(0xEAF0350)
#define RPG_CLIENT_MESSAGESECTIONDATA_GET_SHOWREDDOT_OFFSET UNITYSDK_OFFSET(0xEAE7130)
#define RPG_CLIENT_MESSAGESECTIONDATA_GET_ISVISIBLEINHISTORY_OFFSET UNITYSDK_OFFSET(0xEAE6A30)
#define RPG_CLIENT_MESSAGESECTIONDATA_GET_ISVISIBLEINCONTACT_OFFSET UNITYSDK_OFFSET(0xEAE7DB0)
#define RPG_CLIENT_MESSAGESECTIONDATA_GET_ISEND_OFFSET UNITYSDK_OFFSET(0xEAEB0A0)
#define RPG_CLIENT_MESSAGESECTIONDATA_GET_SHOWBATTLE_OFFSET UNITYSDK_OFFSET(0xEAE7970)
#define RPG_CLIENT_MESSAGESECTIONDATA_GET_ISFROZEN_OFFSET UNITYSDK_OFFSET(0xEAF74A0)
#define RPG_CLIENT_MESSAGESECTIONDATA_GET_CANFINISH_OFFSET UNITYSDK_OFFSET(0xEAE7290)
#define RPG_CLIENT_MESSAGESECTIONDATA_GET_HASUPDATED_OFFSET UNITYSDK_OFFSET(0xEAF6E50)
#define RPG_CLIENT_MESSAGESECTIONDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xEAF74F0)
#define RPG_CLIENT_MESSAGESECTIONDATA_SET_ROW_OFFSET UNITYSDK_OFFSET(0xEAF7500)
#define RPG_CLIENT_MESSAGESECTIONDATA_GET_CONTACTID_OFFSET UNITYSDK_OFFSET(0xEAF7510)
#define RPG_CLIENT_MESSAGESECTIONDATA_SET_CONTACTID_OFFSET UNITYSDK_OFFSET(0xEAF7520)
#define RPG_CLIENT_MESSAGESECTIONDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xEAF7530)
#define RPG_CLIENT_MESSAGESECTIONDATA_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0xEAF7540)
#define RPG_CLIENT_MESSAGESECTIONDATA_GET_PREVIEW_OFFSET UNITYSDK_OFFSET(0xEAF7550)
#define RPG_CLIENT_MESSAGESECTIONDATA_GET_WAITINGITEMIDS_OFFSET UNITYSDK_OFFSET(0xEAF7420)
#define RPG_CLIENT_MESSAGESECTIONDATA_GET_LINKMISSIONID_OFFSET UNITYSDK_OFFSET(0xEAE8110)

namespace RPG::Client {
namespace offsets {
struct MessageSectionData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69202u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HistoryItems_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_InPerformance_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ContactID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_LastFinishedItemID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAF6CE0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEAE6250u;
    static constexpr ::std::uintptr_t kRva_UpdateHistory = 0xEAF0420u;
    static constexpr ::std::uintptr_t kRva_SetLastFinishedItem = 0xEAEFED0u;
    static constexpr ::std::uintptr_t kRva_UpdateStatus = 0xEAE6730u;
    static constexpr ::std::uintptr_t kRva_ClearStatus = 0xEAEFDA0u;
    static constexpr ::std::uintptr_t kRva_UpdatePerformance = 0xEAF0220u;
    static constexpr ::std::uintptr_t kRva_m_TryFinishLastItem = 0xEAF6D20u;
    static constexpr ::std::uintptr_t kRva_m_TryRecordItem = 0xEAF6EB0u;
    static constexpr ::std::uintptr_t kRva_m_ShouldRecordItem = 0xEAF7100u;
    static constexpr ::std::uintptr_t kRva_m_RecordItem = 0xEAF7220u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xEAEB210u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xEAF7320u;
    static constexpr ::std::uintptr_t kRva_set_Status = 0xEAF7330u;
    static constexpr ::std::uintptr_t kRva_get_InPerformance = 0xEAF7340u;
    static constexpr ::std::uintptr_t kRva_set_InPerformance = 0xEAF7350u;
    static constexpr ::std::uintptr_t kRva_get_IsPerformance = 0xEAF01D0u;
    static constexpr ::std::uintptr_t kRva_get_HistoryItems = 0xEAF7360u;
    static constexpr ::std::uintptr_t kRva_set_HistoryItems = 0xEAF7370u;
    static constexpr ::std::uintptr_t kRva_get_FirstItem = 0xEAEB630u;
    static constexpr ::std::uintptr_t kRva_get_LatestItem = 0xEAE6FA0u;
    static constexpr ::std::uintptr_t kRva_get_IsWaitingItem = 0xEAF7380u;
    static constexpr ::std::uintptr_t kRva_get_IsWaitingItemChoose = 0xEAE6D10u;
    static constexpr ::std::uintptr_t kRva_get_IsWaitingItemFinish = 0xEAF0350u;
    static constexpr ::std::uintptr_t kRva_get_ShowRedDot = 0xEAE7130u;
    static constexpr ::std::uintptr_t kRva_get_IsVisibleInHistory = 0xEAE6A30u;
    static constexpr ::std::uintptr_t kRva_get_IsVisibleInContact = 0xEAE7DB0u;
    static constexpr ::std::uintptr_t kRva_get_IsEnd = 0xEAEB0A0u;
    static constexpr ::std::uintptr_t kRva_get_ShowBattle = 0xEAE7970u;
    static constexpr ::std::uintptr_t kRva_get_IsFrozen = 0xEAF74A0u;
    static constexpr ::std::uintptr_t kRva_get_CanFinish = 0xEAE7290u;
    static constexpr ::std::uintptr_t kRva_get_HasUpdated = 0xEAF6E50u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xEAF74F0u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xEAF7500u;
    static constexpr ::std::uintptr_t kRva_get_ContactID = 0xEAF7510u;
    static constexpr ::std::uintptr_t kRva_set_ContactID = 0xEAF7520u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xEAF7530u;
    static constexpr ::std::uintptr_t kRva_set_GroupID = 0xEAF7540u;
    static constexpr ::std::uintptr_t kRva_get_Preview = 0xEAF7550u;
    static constexpr ::std::uintptr_t kRva_get_WaitingItemIDs = 0xEAF7420u;
    static constexpr ::std::uintptr_t kRva_get_LinkMissionID = 0xEAE8110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageSectionData_TypeDefinitionIndex = 69202u;
#pragma pack(push, 1)
class MessageSectionData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::MessageItemData*>* m_HistoryItems_k_u_BackingField; // 0x10
    ::RPG::GameCore::MessageSectionRow* m_Row_k_u_BackingField; // 0x18
    ::System::Boolean m_InPerformance_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::AOPOBBPLHAE m_Status_k_u_BackingField; // 0x24
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x28
    ::System::UInt32 m_ContactID_k_u_BackingField; // 0x2C
    ::System::UInt32 m_LastFinishedItemID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAF6CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MessageSectionData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEAE6250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MessageSectionData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageSectionData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateHistory = ::System::UInt32 (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_UpdateHistory { static constexpr ::std::uintptr_t rva = 0xEAF0420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateHistory"; using Fn = Fn_UpdateHistory; };
    ::System::UInt32 UpdateHistory(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_UPDATEHISTORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_UPDATEHISTORY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLastFinishedItem = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetLastFinishedItem { static constexpr ::std::uintptr_t rva = 0xEAEFED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLastFinishedItem"; using Fn = Fn_SetLastFinishedItem; };
    ::System::Void SetLastFinishedItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_SETLASTFINISHEDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_SETLASTFINISHEDITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateStatus = ::System::Boolean (*)(void*, ::AOPOBBPLHAE, const ::MethodInfo*);
    struct Hook_UpdateStatus { static constexpr ::std::uintptr_t rva = 0xEAE6730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateStatus"; using Fn = Fn_UpdateStatus; };
    ::System::Boolean UpdateStatus(::AOPOBBPLHAE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_UPDATESTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPOBBPLHAE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_UPDATESTATUS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearStatus { static constexpr ::std::uintptr_t rva = 0xEAEFDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearStatus"; using Fn = Fn_ClearStatus; };
    ::System::Void ClearStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_CLEARSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_CLEARSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdatePerformance = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdatePerformance { static constexpr ::std::uintptr_t rva = 0xEAF0220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePerformance"; using Fn = Fn_UpdatePerformance; };
    ::System::Boolean UpdatePerformance(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_UPDATEPERFORMANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_UPDATEPERFORMANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryFinishLastItem = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_TryFinishLastItem { static constexpr ::std::uintptr_t rva = 0xEAF6D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryFinishLastItem"; using Fn = Fn_m_TryFinishLastItem; };
    ::System::Void m_TryFinishLastItem(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_TRYFINISHLASTITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_TRYFINISHLASTITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryRecordItem = ::System::Boolean (*)(void*, ::Il2CppArray<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_TryRecordItem { static constexpr ::std::uintptr_t rva = 0xEAF6EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRecordItem"; using Fn = Fn_m_TryRecordItem; };
    ::System::Boolean m_TryRecordItem(::Il2CppArray<::System::UInt32>* a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_TRYRECORDITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_TRYRECORDITEM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShouldRecordItem = ::System::Boolean (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_ShouldRecordItem { static constexpr ::std::uintptr_t rva = 0xEAF7100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShouldRecordItem"; using Fn = Fn_m_ShouldRecordItem; };
    ::System::Boolean m_ShouldRecordItem(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_SHOULDRECORDITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_SHOULDRECORDITEM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RecordItem = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RecordItem { static constexpr ::std::uintptr_t rva = 0xEAF7220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordItem"; using Fn = Fn_m_RecordItem; };
    ::System::Void m_RecordItem(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_RECORDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_RECORDITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xEAEB210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Status = ::AOPOBBPLHAE (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xEAF7320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::AOPOBBPLHAE get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AOPOBBPLHAE (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::AOPOBBPLHAE, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0xEAF7330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::AOPOBBPLHAE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPOBBPLHAE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InPerformance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InPerformance { static constexpr ::std::uintptr_t rva = 0xEAF7340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InPerformance"; using Fn = Fn_get_InPerformance; };
    ::System::Boolean get_InPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_GET_INPERFORMANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_GET_INPERFORMANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InPerformance = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_InPerformance { static constexpr ::std::uintptr_t rva = 0xEAF7350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InPerformance"; using Fn = Fn_set_InPerformance; };
    ::System::Void set_InPerformance(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_SET_INPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_SET_INPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPerformance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPerformance { static constexpr ::std::uintptr_t rva = 0xEAF01D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPerformance"; using Fn = Fn_get_IsPerformance; };
    ::System::Boolean get_IsPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_GET_ISPERFORMANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_GET_ISPERFORMANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HistoryItems = ::Il2CppList<::RPG::Client::MessageItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HistoryItems { static constexpr ::std::uintptr_t rva = 0xEAF7360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HistoryItems"; using Fn = Fn_get_HistoryItems; };
    ::Il2CppList<::RPG::Client::MessageItemData*>* get_HistoryItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_GET_HISTORYITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MessageItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_GET_HISTORYITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HistoryItems = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MessageItemData*>*, const ::MethodInfo*);
    struct Hook_set_HistoryItems { static constexpr ::std::uintptr_t rva = 0xEAF7370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HistoryItems"; using Fn = Fn_set_HistoryItems; };
    ::System::Void set_HistoryItems(::Il2CppList<::RPG::Client::MessageItemData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_SET_HISTORYITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MessageItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_SET_HISTORYITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FirstItem = ::RPG::Client::MessageItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstItem { static constexpr ::std::uintptr_t rva = 0xEAEB630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstItem"; using Fn = Fn_get_FirstItem; };
    ::RPG::Client::MessageItemData* get_FirstItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_GET_FIRSTITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_GET_FIRSTITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LatestItem = ::RPG::Client::MessageItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LatestItem { static constexpr ::std::uintptr_t rva = 0xEAE6FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LatestItem"; using Fn = Fn_get_LatestItem; };
    ::RPG::Client::MessageItemData* get_LatestItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_GET_LATESTITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_GET_LATESTITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsWaitingItem = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWaitingItem { static constexpr ::std::uintptr_t rva = 0xEAF7380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWaitingItem"; using Fn = Fn_get_IsWaitingItem; };
    ::System::Boolean get_IsWaitingItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_GET_ISWAITINGITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_GET_ISWAITINGITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsWaitingItemChoose = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWaitingItemChoose { static constexpr ::std::uintptr_t rva = 0xEAE6D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWaitingItemChoose"; using Fn = Fn_get_IsWaitingItemChoose; };
    ::System::Boolean get_IsWaitingItemChoose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_GET_ISWAITINGITEMCHOOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_GET_ISWAITINGITEMCHOOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsWaitingItemFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWaitingItemFinish { static constexpr ::std::uintptr_t rva = 0xEAF0350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWaitingItemFinish"; using Fn = Fn_get_IsWaitingItemFinish; };
    ::System::Boolean get_IsWaitingItemFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_GET_ISWAITINGITEMFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_GET_ISWAITINGITEMFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowRedDot { static constexpr ::std::uintptr_t rva = 0xEAE7130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowRedDot"; using Fn = Fn_get_ShowRedDot; };
    ::System::Boolean get_ShowRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_GET_SHOWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_GET_SHOWREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsVisibleInHistory = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisibleInHistory { static constexpr ::std::uintptr_t rva = 0xEAE6A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVisibleInHistory"; using Fn = Fn_get_IsVisibleInHistory; };
    ::System::Boolean get_IsVisibleInHistory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_GET_ISVISIBLEINHISTORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_GET_ISVISIBLEINHISTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsVisibleInContact = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisibleInContact { static constexpr ::std::uintptr_t rva = 0xEAE7DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVisibleInContact"; using Fn = Fn_get_IsVisibleInContact; };
    ::System::Boolean get_IsVisibleInContact(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_GET_ISVISIBLEINCONTACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_GET_ISVISIBLEINCONTACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEnd = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnd { static constexpr ::std::uintptr_t rva = 0xEAEB0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnd"; using Fn = Fn_get_IsEnd; };
    ::System::Boolean get_IsEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_GET_ISEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_GET_ISEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowBattle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowBattle { static constexpr ::std::uintptr_t rva = 0xEAE7970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowBattle"; using Fn = Fn_get_ShowBattle; };
    ::System::Boolean get_ShowBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_GET_SHOWBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_GET_SHOWBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFrozen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFrozen { static constexpr ::std::uintptr_t rva = 0xEAF74A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFrozen"; using Fn = Fn_get_IsFrozen; };
    ::System::Boolean get_IsFrozen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_GET_ISFROZEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_GET_ISFROZEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanFinish { static constexpr ::std::uintptr_t rva = 0xEAE7290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanFinish"; using Fn = Fn_get_CanFinish; };
    ::System::Boolean get_CanFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_GET_CANFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_GET_CANFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasUpdated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasUpdated { static constexpr ::std::uintptr_t rva = 0xEAF6E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasUpdated"; using Fn = Fn_get_HasUpdated; };
    ::System::Boolean get_HasUpdated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_GET_HASUPDATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_GET_HASUPDATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::MessageSectionRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xEAF74F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::MessageSectionRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MessageSectionRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::MessageSectionRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xEAF7500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::MessageSectionRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MessageSectionRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContactID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContactID { static constexpr ::std::uintptr_t rva = 0xEAF7510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContactID"; using Fn = Fn_get_ContactID; };
    ::System::UInt32 get_ContactID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_GET_CONTACTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_GET_CONTACTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContactID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ContactID { static constexpr ::std::uintptr_t rva = 0xEAF7520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContactID"; using Fn = Fn_set_ContactID; };
    ::System::Void set_ContactID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_SET_CONTACTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_SET_CONTACTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xEAF7530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupID { static constexpr ::std::uintptr_t rva = 0xEAF7540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupID"; using Fn = Fn_set_GroupID; };
    ::System::Void set_GroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_SET_GROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_SET_GROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Preview = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Preview { static constexpr ::std::uintptr_t rva = 0xEAF7550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Preview"; using Fn = Fn_get_Preview; };
    ::System::String* get_Preview(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_GET_PREVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_GET_PREVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WaitingItemIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaitingItemIDs { static constexpr ::std::uintptr_t rva = 0xEAF7420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaitingItemIDs"; using Fn = Fn_get_WaitingItemIDs; };
    ::Il2CppArray<::System::UInt32>* get_WaitingItemIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_GET_WAITINGITEMIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_GET_WAITINGITEMIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LinkMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LinkMissionID { static constexpr ::std::uintptr_t rva = 0xEAE8110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LinkMissionID"; using Fn = Fn_get_LinkMissionID; };
    ::System::UInt32 get_LinkMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGESECTIONDATA_GET_LINKMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGESECTIONDATA_GET_LINKMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageSectionData) == 0x38, "MessageSectionData size mismatch");
static_assert(offsetof(MessageSectionData, m_HistoryItems_k_u_BackingField) == 0x10, "MessageSectionData.m_HistoryItems_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageSectionData, m_Row_k_u_BackingField) == 0x18, "MessageSectionData.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageSectionData, m_InPerformance_k_u_BackingField) == 0x20, "MessageSectionData.m_InPerformance_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageSectionData, m_Status_k_u_BackingField) == 0x24, "MessageSectionData.m_Status_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageSectionData, m_GroupID_k_u_BackingField) == 0x28, "MessageSectionData.m_GroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageSectionData, m_ContactID_k_u_BackingField) == 0x2C, "MessageSectionData.m_ContactID_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageSectionData, m_LastFinishedItemID) == 0x30, "MessageSectionData.m_LastFinishedItemID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
