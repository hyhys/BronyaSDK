#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChatContactData.h"

#define RPG_CLIENT_CHATCONTACTFRIEND_CTOR_OFFSET UNITYSDK_OFFSET(0xDC767B0)
#define RPG_CLIENT_CHATCONTACTFRIEND_CREATE_OFFSET UNITYSDK_OFFSET(0xDC76850)
#define RPG_CLIENT_CHATCONTACTFRIEND_SENDMESSAGE_OFFSET UNITYSDK_OFFSET(0xDC76930)
#define RPG_CLIENT_CHATCONTACTFRIEND_REQUESTHISTORY_OFFSET UNITYSDK_OFFSET(0xDC76AA0)
#define RPG_CLIENT_CHATCONTACTFRIEND_ONSYNCHISTORY_OFFSET UNITYSDK_OFFSET(0xDC76CE0)
#define RPG_CLIENT_CHATCONTACTFRIEND_ONCLEARMESSAGES_OFFSET UNITYSDK_OFFSET(0xDC76F70)
#define RPG_CLIENT_CHATCONTACTFRIEND_MARKHISTORYDIRTY_OFFSET UNITYSDK_OFFSET(0xDC77000)
#define RPG_CLIENT_CHATCONTACTFRIEND_CANMERGEDIRTYHISTORY_OFFSET UNITYSDK_OFFSET(0xDC76EB0)

namespace RPG::Client {
namespace offsets {
struct ChatContactFriend_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65835u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DirtyHistoryMessages = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC767B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDC76850u;
    static constexpr ::std::uintptr_t kRva_SendMessage_ = 0xDC76930u;
    static constexpr int kSlot_SendMessage_ = 6;
    static constexpr ::std::uintptr_t kRva_RequestHistory = 0xDC76AA0u;
    static constexpr int kSlot_RequestHistory = 7;
    static constexpr ::std::uintptr_t kRva_m_OnSyncHistory = 0xDC76CE0u;
    static constexpr int kSlot_m_OnSyncHistory = 4;
    static constexpr ::std::uintptr_t kRva_m_OnClearMessages = 0xDC76F70u;
    static constexpr int kSlot_m_OnClearMessages = 5;
    static constexpr ::std::uintptr_t kRva_MarkHistoryDirty = 0xDC77000u;
    static constexpr ::std::uintptr_t kRva_m_CanMergeDirtyHistory = 0xDC76EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChatContactFriend_TypeDefinitionIndex = 65835u;
#pragma pack(push, 1)
class ChatContactFriend : public ::RPG::Client::ChatContactData {
public:
    ::Il2CppList<::RPG::Client::ChatMessageData*>* m_DirtyHistoryMessages; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC767B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTFRIEND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTFRIEND_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChatContactFriend* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDC76850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChatContactFriend* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTFRIEND_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChatContactFriend* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTFRIEND_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SendMessage_ = ::System::Void (*)(void*, ::RPG::Client::MessageContentBlock__BlockType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SendMessage_ { static constexpr ::std::uintptr_t rva = 0xDC76930u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SendMessage"; using Fn = Fn_SendMessage_; };
    ::System::Void SendMessage_(::RPG::Client::MessageContentBlock__BlockType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTFRIEND_SENDMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MessageContentBlock__BlockType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTFRIEND_SENDMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SendMessage_(::RPG::Client::MessageContentBlock__BlockType a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_RequestHistory = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestHistory { static constexpr ::std::uintptr_t rva = 0xDC76AA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "RequestHistory"; using Fn = Fn_RequestHistory; };
    ::System::Void RequestHistory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTFRIEND_REQUESTHISTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTFRIEND_REQUESTHISTORY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RequestHistory() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_OnSyncHistory = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChatMessageData*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OnSyncHistory { static constexpr ::std::uintptr_t rva = 0xDC76CE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "_OnSyncHistory"; using Fn = Fn_m_OnSyncHistory; };
    ::System::Void m_OnSyncHistory(::Il2CppList<::RPG::Client::ChatMessageData*>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTFRIEND_ONSYNCHISTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChatMessageData*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTFRIEND_ONSYNCHISTORY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnSyncHistory(::Il2CppList<::RPG::Client::ChatMessageData*>* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_m_OnClearMessages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnClearMessages { static constexpr ::std::uintptr_t rva = 0xDC76F70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "_OnClearMessages"; using Fn = Fn_m_OnClearMessages; };
    ::System::Void m_OnClearMessages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTFRIEND_ONCLEARMESSAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTFRIEND_ONCLEARMESSAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnClearMessages() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MarkHistoryDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkHistoryDirty { static constexpr ::std::uintptr_t rva = 0xDC77000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkHistoryDirty"; using Fn = Fn_MarkHistoryDirty; };
    ::System::Void MarkHistoryDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTFRIEND_MARKHISTORYDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTFRIEND_MARKHISTORYDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CanMergeDirtyHistory = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CanMergeDirtyHistory { static constexpr ::std::uintptr_t rva = 0xDC76EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanMergeDirtyHistory"; using Fn = Fn_m_CanMergeDirtyHistory; };
    ::System::Boolean m_CanMergeDirtyHistory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATCONTACTFRIEND_CANMERGEDIRTYHISTORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATCONTACTFRIEND_CANMERGEDIRTYHISTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChatContactFriend) == 0x30, "ChatContactFriend size mismatch");
static_assert(offsetof(ChatContactFriend, m_DirtyHistoryMessages) == 0x28, "ChatContactFriend.m_DirtyHistoryMessages offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
