#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHATCONTACTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDC76770)
#define RPG_CLIENT_CHATCONTACTDATA_APPENDMESSAGE_OFFSET UNITYSDK_OFFSET(0xDC75630)
#define RPG_CLIENT_CHATCONTACTDATA_REMOVEMESSAGE_OFFSET UNITYSDK_OFFSET(0xDC757E0)
#define RPG_CLIENT_CHATCONTACTDATA_CLEARMESSAGES_OFFSET UNITYSDK_OFFSET(0xDC75930)
#define RPG_CLIENT_CHATCONTACTDATA_SYNCHISTORY_OFFSET UNITYSDK_OFFSET(0xDC75A30)
#define RPG_CLIENT_CHATCONTACTDATA_SYNCTIME_OFFSET UNITYSDK_OFFSET(0xDC75F60)
#define RPG_CLIENT_CHATCONTACTDATA_SENDTEXTMESSAGE_OFFSET UNITYSDK_OFFSET(0xDC75FB0)
#define RPG_CLIENT_CHATCONTACTDATA_ONSYNCHISTORY_OFFSET UNITYSDK_OFFSET(0xDC76090)
#define RPG_CLIENT_CHATCONTACTDATA_ONCLEARMESSAGES_OFFSET UNITYSDK_OFFSET(0xDC760E0)
#define RPG_CLIENT_CHATCONTACTDATA_ISSAMECONTACT_OFFSET UNITYSDK_OFFSET(0xDC76120)
#define RPG_CLIENT_CHATCONTACTDATA_ISSAMECONTACT_OFFSET_2 UNITYSDK_OFFSET(0xDC761C0)
#define RPG_CLIENT_CHATCONTACTDATA_GETHISTORYMESSAGE_OFFSET UNITYSDK_OFFSET(0xDC76220)
#define RPG_CLIENT_CHATCONTACTDATA_UPDATELASTMESSAGESTATUS_OFFSET UNITYSDK_OFFSET(0xDC75740)
#define RPG_CLIENT_CHATCONTACTDATA_REFRESHLASTMESSAGESTATUS_OFFSET UNITYSDK_OFFSET(0xDC75EC0)
#define RPG_CLIENT_CHATCONTACTDATA_MERGEMESSAGES_OFFSET UNITYSDK_OFFSET(0xDC75B20)
#define RPG_CLIENT_CHATCONTACTDATA_GET_IDENTITY_OFFSET UNITYSDK_OFFSET(0xDC76370)
#define RPG_CLIENT_CHATCONTACTDATA_SET_IDENTITY_OFFSET UNITYSDK_OFFSET(0xDC76380)
#define RPG_CLIENT_CHATCONTACTDATA_GET_ISPAM_OFFSET UNITYSDK_OFFSET(0xDC76390)
#define RPG_CLIENT_CHATCONTACTDATA_GET_ISPLAYER_OFFSET UNITYSDK_OFFSET(0xDC76400)
#define RPG_CLIENT_CHATCONTACTDATA_GET_ISONLINEPLAYROOM_OFFSET UNITYSDK_OFFSET(0xDC76470)
#define RPG_CLIENT_CHATCONTACTDATA_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xDC764E0)
#define RPG_CLIENT_CHATCONTACTDATA_GET_HISTORYINITIALIZED_OFFSET UNITYSDK_OFFSET(0xDC76540)
#define RPG_CLIENT_CHATCONTACTDATA_SET_HISTORYINITIALIZED_OFFSET UNITYSDK_OFFSET(0xDC76550)
#define RPG_CLIENT_CHATCONTACTDATA_GET_ISALLHISTORYINLOCAL_OFFSET UNITYSDK_OFFSET(0xDC76560)
#define RPG_CLIENT_CHATCONTACTDATA_SET_ISALLHISTORYINLOCAL_OFFSET UNITYSDK_OFFSET(0xDC76570)
#define RPG_CLIENT_CHATCONTACTDATA_GET_EARLIESTMESSAGE_OFFSET UNITYSDK_OFFSET(0xDC76580)
#define RPG_CLIENT_CHATCONTACTDATA_GET_LATESTMESSAGE_OFFSET UNITYSDK_OFFSET(0xDC76640)
#define RPG_CLIENT_CHATCONTACTDATA_GET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0xDC76710)

namespace RPG::Client {
namespace offsets {
struct ChatContactData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65834u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HistoryMessages = 0x10u;
    static constexpr ::std::size_t kField_m_Identity_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SyncedTimeStamp = 0x20u;
    static constexpr ::std::size_t kField_m_IsAllHistoryInLocal_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_HistoryInitialized_k_u_BackingField = 0x25u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC76770u;
    static constexpr ::std::uintptr_t kRva_AppendMessage = 0xDC75630u;
    static constexpr ::std::uintptr_t kRva_RemoveMessage = 0xDC757E0u;
    static constexpr ::std::uintptr_t kRva_ClearMessages = 0xDC75930u;
    static constexpr ::std::uintptr_t kRva_SyncHistory = 0xDC75A30u;
    static constexpr ::std::uintptr_t kRva_SyncTime = 0xDC75F60u;
    static constexpr ::std::uintptr_t kRva_SendTextMessage = 0xDC75FB0u;
    static constexpr ::std::uintptr_t kRva_m_OnSyncHistory = 0xDC76090u;
    static constexpr int kSlot_m_OnSyncHistory = 4;
    static constexpr ::std::uintptr_t kRva_m_OnClearMessages = 0xDC760E0u;
    static constexpr int kSlot_m_OnClearMessages = 5;
    static constexpr ::std::uintptr_t kRva_IsSameContact = 0xDC76120u;
    static constexpr ::std::uintptr_t kRva_IsSameContact_2 = 0xDC761C0u;
    static constexpr ::std::uintptr_t kRva_GetHistoryMessage = 0xDC76220u;
    static constexpr ::std::uintptr_t kRva_m_UpdateLastMessageStatus = 0xDC75740u;
    static constexpr ::std::uintptr_t kRva_m_RefreshLastMessageStatus = 0xDC75EC0u;
    static constexpr ::std::uintptr_t kRva_m_MergeMessages = 0xDC75B20u;
    static constexpr ::std::uintptr_t kRva_get_Identity = 0xDC76370u;
    static constexpr ::std::uintptr_t kRva_set_Identity = 0xDC76380u;
    static constexpr ::std::uintptr_t kRva_get_IsPam = 0xDC76390u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayer = 0xDC76400u;
    static constexpr ::std::uintptr_t kRva_get_IsOnlinePlayRoom = 0xDC76470u;
    static constexpr ::std::uintptr_t kRva_get_IsEmpty = 0xDC764E0u;
    static constexpr ::std::uintptr_t kRva_get_HistoryInitialized = 0xDC76540u;
    static constexpr ::std::uintptr_t kRva_set_HistoryInitialized = 0xDC76550u;
    static constexpr ::std::uintptr_t kRva_get_IsAllHistoryInLocal = 0xDC76560u;
    static constexpr ::std::uintptr_t kRva_set_IsAllHistoryInLocal = 0xDC76570u;
    static constexpr ::std::uintptr_t kRva_get_EarliestMessage = 0xDC76580u;
    static constexpr ::std::uintptr_t kRva_get_LatestMessage = 0xDC76640u;
    static constexpr ::std::uintptr_t kRva_get_TimeStamp = 0xDC76710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChatContactData_TypeDefinitionIndex = 65834u;
#pragma pack(push, 1)
class ChatContactData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ChatMessageData*>* m_HistoryMessages; // 0x10
    ::RPG::Client::ContactIdentity* m_Identity_k_u_BackingField; // 0x18
    ::System::UInt32 m_SyncedTimeStamp; // 0x20
    ::System::Boolean m_IsAllHistoryInLocal_k_u_BackingField; // 0x24
    ::System::Boolean m_HistoryInitialized_k_u_BackingField; // 0x25
    ::std::uint8_t _tail_pad_0x26[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC76770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AppendMessage = ::System::Void (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*);
    struct Hook_AppendMessage { static constexpr ::std::uintptr_t rva = 0xDC75630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendMessage"; using Fn = Fn_AppendMessage; };
    ::System::Void AppendMessage(::RPG::Client::ChatMessageData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTDATA_APPENDMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTDATA_APPENDMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveMessage = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveMessage { static constexpr ::std::uintptr_t rva = 0xDC757E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveMessage"; using Fn = Fn_RemoveMessage; };
    ::System::Void RemoveMessage(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTDATA_REMOVEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTDATA_REMOVEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearMessages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearMessages { static constexpr ::std::uintptr_t rva = 0xDC75930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearMessages"; using Fn = Fn_ClearMessages; };
    ::System::Void ClearMessages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTDATA_CLEARMESSAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTDATA_CLEARMESSAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncHistory = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChatMessageData*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncHistory { static constexpr ::std::uintptr_t rva = 0xDC75A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncHistory"; using Fn = Fn_SyncHistory; };
    ::System::Void SyncHistory(::Il2CppList<::RPG::Client::ChatMessageData*>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTDATA_SYNCHISTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChatMessageData*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTDATA_SYNCHISTORY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncTime = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncTime { static constexpr ::std::uintptr_t rva = 0xDC75F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncTime"; using Fn = Fn_SyncTime; };
    ::System::Void SyncTime(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTDATA_SYNCTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTDATA_SYNCTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendTextMessage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SendTextMessage { static constexpr ::std::uintptr_t rva = 0xDC75FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendTextMessage"; using Fn = Fn_SendTextMessage; };
    ::System::Void SendTextMessage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTDATA_SENDTEXTMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTDATA_SENDTEXTMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSyncHistory = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChatMessageData*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OnSyncHistory { static constexpr ::std::uintptr_t rva = 0xDC76090u; static constexpr int slot = 4; static constexpr ::std::string_view name = "_OnSyncHistory"; using Fn = Fn_m_OnSyncHistory; };
    ::System::Void m_OnSyncHistory(::Il2CppList<::RPG::Client::ChatMessageData*>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTDATA_ONSYNCHISTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChatMessageData*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTDATA_ONSYNCHISTORY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnSyncHistory(::Il2CppList<::RPG::Client::ChatMessageData*>* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_m_OnClearMessages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnClearMessages { static constexpr ::std::uintptr_t rva = 0xDC760E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "_OnClearMessages"; using Fn = Fn_m_OnClearMessages; };
    ::System::Void m_OnClearMessages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTDATA_ONCLEARMESSAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTDATA_ONCLEARMESSAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnClearMessages() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IsSameContact = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::ContactRole, const ::MethodInfo*);
    struct Hook_IsSameContact { static constexpr ::std::uintptr_t rva = 0xDC76120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSameContact"; using Fn = Fn_IsSameContact; };
    ::System::Boolean IsSameContact(::System::UInt32 a1, ::RPG::Client::ContactRole a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTDATA_ISSAMECONTACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::ContactRole, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTDATA_ISSAMECONTACT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsSameContact_2 = ::System::Boolean (*)(void*, ::RPG::Client::ChatContactData*, const ::MethodInfo*);
    struct Hook_IsSameContact_2 { static constexpr ::std::uintptr_t rva = 0xDC761C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSameContact"; using Fn = Fn_IsSameContact_2; };
    ::System::Boolean IsSameContact_2(::RPG::Client::ChatContactData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTDATA_ISSAMECONTACT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChatContactData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTDATA_ISSAMECONTACT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHistoryMessage = ::Il2CppList<::RPG::Client::ChatMessageData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetHistoryMessage { static constexpr ::std::uintptr_t rva = 0xDC76220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHistoryMessage"; using Fn = Fn_GetHistoryMessage; };
    ::Il2CppList<::RPG::Client::ChatMessageData*>* GetHistoryMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTDATA_GETHISTORYMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChatMessageData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTDATA_GETHISTORYMESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateLastMessageStatus = ::System::Void (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*);
    struct Hook_m_UpdateLastMessageStatus { static constexpr ::std::uintptr_t rva = 0xDC75740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateLastMessageStatus"; using Fn = Fn_m_UpdateLastMessageStatus; };
    ::System::Void m_UpdateLastMessageStatus(::RPG::Client::ChatMessageData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTDATA_UPDATELASTMESSAGESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTDATA_UPDATELASTMESSAGESTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshLastMessageStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshLastMessageStatus { static constexpr ::std::uintptr_t rva = 0xDC75EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshLastMessageStatus"; using Fn = Fn_m_RefreshLastMessageStatus; };
    ::System::Void m_RefreshLastMessageStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTDATA_REFRESHLASTMESSAGESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTDATA_REFRESHLASTMESSAGESTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MergeMessages = ::Il2CppList<::RPG::Client::ChatMessageData*>* (*)(void*, ::Il2CppList<::RPG::Client::ChatMessageData*>*, ::Il2CppList<::RPG::Client::ChatMessageData*>*, const ::MethodInfo*);
    struct Hook_m_MergeMessages { static constexpr ::std::uintptr_t rva = 0xDC75B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MergeMessages"; using Fn = Fn_m_MergeMessages; };
    ::Il2CppList<::RPG::Client::ChatMessageData*>* m_MergeMessages(::Il2CppList<::RPG::Client::ChatMessageData*>* a1, ::Il2CppList<::RPG::Client::ChatMessageData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTDATA_MERGEMESSAGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChatMessageData*>* (*)(void*, ::Il2CppList<::RPG::Client::ChatMessageData*>*, ::Il2CppList<::RPG::Client::ChatMessageData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTDATA_MERGEMESSAGES_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Identity = ::RPG::Client::ContactIdentity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identity { static constexpr ::std::uintptr_t rva = 0xDC76370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identity"; using Fn = Fn_get_Identity; };
    ::RPG::Client::ContactIdentity* get_Identity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTDATA_GET_IDENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ContactIdentity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTDATA_GET_IDENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Identity = ::System::Void (*)(void*, ::RPG::Client::ContactIdentity*, const ::MethodInfo*);
    struct Hook_set_Identity { static constexpr ::std::uintptr_t rva = 0xDC76380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Identity"; using Fn = Fn_set_Identity; };
    ::System::Void set_Identity(::RPG::Client::ContactIdentity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTDATA_SET_IDENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ContactIdentity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTDATA_SET_IDENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPam = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPam { static constexpr ::std::uintptr_t rva = 0xDC76390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPam"; using Fn = Fn_get_IsPam; };
    ::System::Boolean get_IsPam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTDATA_GET_ISPAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTDATA_GET_ISPAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPlayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayer { static constexpr ::std::uintptr_t rva = 0xDC76400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayer"; using Fn = Fn_get_IsPlayer; };
    ::System::Boolean get_IsPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTDATA_GET_ISPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTDATA_GET_ISPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOnlinePlayRoom = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOnlinePlayRoom { static constexpr ::std::uintptr_t rva = 0xDC76470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOnlinePlayRoom"; using Fn = Fn_get_IsOnlinePlayRoom; };
    ::System::Boolean get_IsOnlinePlayRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTDATA_GET_ISONLINEPLAYROOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTDATA_GET_ISONLINEPLAYROOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmpty { static constexpr ::std::uintptr_t rva = 0xDC764E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmpty"; using Fn = Fn_get_IsEmpty; };
    ::System::Boolean get_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTDATA_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTDATA_GET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HistoryInitialized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HistoryInitialized { static constexpr ::std::uintptr_t rva = 0xDC76540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HistoryInitialized"; using Fn = Fn_get_HistoryInitialized; };
    ::System::Boolean get_HistoryInitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTDATA_GET_HISTORYINITIALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTDATA_GET_HISTORYINITIALIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HistoryInitialized = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HistoryInitialized { static constexpr ::std::uintptr_t rva = 0xDC76550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HistoryInitialized"; using Fn = Fn_set_HistoryInitialized; };
    ::System::Void set_HistoryInitialized(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTDATA_SET_HISTORYINITIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTDATA_SET_HISTORYINITIALIZED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAllHistoryInLocal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAllHistoryInLocal { static constexpr ::std::uintptr_t rva = 0xDC76560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAllHistoryInLocal"; using Fn = Fn_get_IsAllHistoryInLocal; };
    ::System::Boolean get_IsAllHistoryInLocal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTDATA_GET_ISALLHISTORYINLOCAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTDATA_GET_ISALLHISTORYINLOCAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAllHistoryInLocal = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAllHistoryInLocal { static constexpr ::std::uintptr_t rva = 0xDC76570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAllHistoryInLocal"; using Fn = Fn_set_IsAllHistoryInLocal; };
    ::System::Void set_IsAllHistoryInLocal(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTDATA_SET_ISALLHISTORYINLOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTDATA_SET_ISALLHISTORYINLOCAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EarliestMessage = ::RPG::Client::ChatMessageData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EarliestMessage { static constexpr ::std::uintptr_t rva = 0xDC76580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EarliestMessage"; using Fn = Fn_get_EarliestMessage; };
    ::RPG::Client::ChatMessageData* get_EarliestMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTDATA_GET_EARLIESTMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChatMessageData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTDATA_GET_EARLIESTMESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LatestMessage = ::RPG::Client::ChatMessageData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LatestMessage { static constexpr ::std::uintptr_t rva = 0xDC76640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LatestMessage"; using Fn = Fn_get_LatestMessage; };
    ::RPG::Client::ChatMessageData* get_LatestMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTDATA_GET_LATESTMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChatMessageData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTDATA_GET_LATESTMESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeStamp { static constexpr ::std::uintptr_t rva = 0xDC76710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeStamp"; using Fn = Fn_get_TimeStamp; };
    ::System::UInt32 get_TimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTDATA_GET_TIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTDATA_GET_TIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChatContactData) == 0x28, "ChatContactData size mismatch");
static_assert(offsetof(ChatContactData, m_HistoryMessages) == 0x10, "ChatContactData.m_HistoryMessages offset mismatch");
static_assert(offsetof(ChatContactData, m_Identity_k_u_BackingField) == 0x18, "ChatContactData.m_Identity_k_u_BackingField offset mismatch");
static_assert(offsetof(ChatContactData, m_SyncedTimeStamp) == 0x20, "ChatContactData.m_SyncedTimeStamp offset mismatch");
static_assert(offsetof(ChatContactData, m_IsAllHistoryInLocal_k_u_BackingField) == 0x24, "ChatContactData.m_IsAllHistoryInLocal_k_u_BackingField offset mismatch");
static_assert(offsetof(ChatContactData, m_HistoryInitialized_k_u_BackingField) == 0x25, "ChatContactData.m_HistoryInitialized_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
