#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MessageContentBlock.h"

#define RPG_CLIENT_MESSAGECONTENTINVITEBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0xEAE1BF0)
#define RPG_CLIENT_MESSAGECONTENTINVITEBLOCK_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xEAE1BA0)
#define RPG_CLIENT_MESSAGECONTENTINVITEBLOCK_EQUALS_OFFSET UNITYSDK_OFFSET(0xEAE1CB0)
#define RPG_CLIENT_MESSAGECONTENTINVITEBLOCK_RPG_CLIENT_IMESSAGEEXTENDDATAGETTER_GETEXTENDDATA_OFFSET UNITYSDK_OFFSET(0xEAE1E50)
#define RPG_CLIENT_MESSAGECONTENTINVITEBLOCK_GET_INVITEDATA_OFFSET UNITYSDK_OFFSET(0xEAE1E90)
#define RPG_CLIENT_MESSAGECONTENTINVITEBLOCK_SET_INVITEDATA_OFFSET UNITYSDK_OFFSET(0xEAE1EA0)
#define RPG_CLIENT_MESSAGECONTENTINVITEBLOCK_GET_FRIENDDATA_OFFSET UNITYSDK_OFFSET(0xEAE1EB0)
#define RPG_CLIENT_MESSAGECONTENTINVITEBLOCK_SET_FRIENDDATA_OFFSET UNITYSDK_OFFSET(0xEAE1EC0)

namespace RPG::Client {
namespace offsets {
struct MessageContentInviteBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65872u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InviteData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_FriendData_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAE1BF0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xEAE1BA0u;
    static constexpr int kSlot_get_Type = 5;
    static constexpr ::std::uintptr_t kRva_Equals = 0xEAE1CB0u;
    static constexpr int kSlot_Equals = 6;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IMessageExtendDataGetter_GetExtendData = 0xEAE1E50u;
    static constexpr int kSlot_RPG_Client_IMessageExtendDataGetter_GetExtendData = 7;
    static constexpr ::std::uintptr_t kRva_get_InviteData = 0xEAE1E90u;
    static constexpr ::std::uintptr_t kRva_set_InviteData = 0xEAE1EA0u;
    static constexpr ::std::uintptr_t kRva_get_FriendData = 0xEAE1EB0u;
    static constexpr ::std::uintptr_t kRva_set_FriendData = 0xEAE1EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageContentInviteBlock_TypeDefinitionIndex = 65872u;
#pragma pack(push, 1)
class MessageContentInviteBlock : public ::RPG::Client::MessageContentBlock {
public:
    ::RPG::Client::ChatMessageInviteData* m_InviteData_k_u_BackingField; // 0x18
    ::RPG::Client::FriendBriefData* m_FriendData_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ECCKHOLLPPC*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAE1BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ECCKHOLLPPC* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTINVITEBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECCKHOLLPPC*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTINVITEBLOCK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::MessageContentBlock__BlockType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xEAE1BA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::MessageContentBlock__BlockType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTINVITEBLOCK_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageContentBlock__BlockType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTINVITEBLOCK_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MessageContentBlock__BlockType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MessageContentBlock__BlockType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::MessageContentBlock*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xEAE1CB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::MessageContentBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTINVITEBLOCK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MessageContentBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTINVITEBLOCK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::MessageContentBlock* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_RPG_Client_IMessageExtendDataGetter_GetExtendData = ::RPG::Client::ChatMessageExtendData* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IMessageExtendDataGetter_GetExtendData { static constexpr ::std::uintptr_t rva = 0xEAE1E50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "RPG.Client.IMessageExtendDataGetter.GetExtendData"; using Fn = Fn_RPG_Client_IMessageExtendDataGetter_GetExtendData; };
    ::RPG::Client::ChatMessageExtendData* RPG_Client_IMessageExtendDataGetter_GetExtendData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTINVITEBLOCK_RPG_CLIENT_IMESSAGEEXTENDDATAGETTER_GETEXTENDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChatMessageExtendData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTINVITEBLOCK_RPG_CLIENT_IMESSAGEEXTENDDATAGETTER_GETEXTENDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ChatMessageExtendData* CallVirtual_RPG_Client_IMessageExtendDataGetter_GetExtendData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ChatMessageExtendData*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_InviteData = ::RPG::Client::ChatMessageInviteData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InviteData { static constexpr ::std::uintptr_t rva = 0xEAE1E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InviteData"; using Fn = Fn_get_InviteData; };
    ::RPG::Client::ChatMessageInviteData* get_InviteData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTINVITEBLOCK_GET_INVITEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChatMessageInviteData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTINVITEBLOCK_GET_INVITEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InviteData = ::System::Void (*)(void*, ::RPG::Client::ChatMessageInviteData*, const ::MethodInfo*);
    struct Hook_set_InviteData { static constexpr ::std::uintptr_t rva = 0xEAE1EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InviteData"; using Fn = Fn_set_InviteData; };
    ::System::Void set_InviteData(::RPG::Client::ChatMessageInviteData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTINVITEBLOCK_SET_INVITEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChatMessageInviteData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTINVITEBLOCK_SET_INVITEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FriendData = ::RPG::Client::FriendBriefData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FriendData { static constexpr ::std::uintptr_t rva = 0xEAE1EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FriendData"; using Fn = Fn_get_FriendData; };
    ::RPG::Client::FriendBriefData* get_FriendData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTINVITEBLOCK_GET_FRIENDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FriendBriefData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTINVITEBLOCK_GET_FRIENDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FriendData = ::System::Void (*)(void*, ::RPG::Client::FriendBriefData*, const ::MethodInfo*);
    struct Hook_set_FriendData { static constexpr ::std::uintptr_t rva = 0xEAE1EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FriendData"; using Fn = Fn_set_FriendData; };
    ::System::Void set_FriendData(::RPG::Client::FriendBriefData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTINVITEBLOCK_SET_FRIENDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FriendBriefData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTINVITEBLOCK_SET_FRIENDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageContentInviteBlock) == 0x28, "MessageContentInviteBlock size mismatch");
static_assert(offsetof(MessageContentInviteBlock, m_InviteData_k_u_BackingField) == 0x18, "MessageContentInviteBlock.m_InviteData_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageContentInviteBlock, m_FriendData_k_u_BackingField) == 0x20, "MessageContentInviteBlock.m_FriendData_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
