#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHATMESSAGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDC7AF10)
#define RPG_CLIENT_CHATMESSAGEDATA_ISSAME_OFFSET UNITYSDK_OFFSET(0xDC76260)
#define RPG_CLIENT_CHATMESSAGEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDC79A20)
#define RPG_CLIENT_CHATMESSAGEDATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xDC7AF50)
#define RPG_CLIENT_CHATMESSAGEDATA_CREATE_OFFSET_3 UNITYSDK_OFFSET(0xDC7AA00)
#define RPG_CLIENT_CHATMESSAGEDATA_ADDCONTENTBLOCK_OFFSET UNITYSDK_OFFSET(0xDC7AB50)
#define RPG_CLIENT_CHATMESSAGEDATA_CLEARCONTENTBLOCKS_OFFSET UNITYSDK_OFFSET(0xDC7B000)
#define RPG_CLIENT_CHATMESSAGEDATA_GETBLOCKBYTYPE_OFFSET UNITYSDK_OFFSET(0xDC7A830)
#define RPG_CLIENT_CHATMESSAGEDATA_ISTYPINGMESSAGE_OFFSET UNITYSDK_OFFSET(0xDC7A920)
#define RPG_CLIENT_CHATMESSAGEDATA_GETEXTENDDATA_OFFSET UNITYSDK_OFFSET(0xDC7B280)
#define RPG_CLIENT_CHATMESSAGEDATA_GETCHATINVITEDATA_OFFSET UNITYSDK_OFFSET(0xDC7B450)
#define RPG_CLIENT_CHATMESSAGEDATA_ISEMOJI_OFFSET UNITYSDK_OFFSET(0xDC7B500)
#define RPG_CLIENT_CHATMESSAGEDATA_GETEMOJIID_OFFSET UNITYSDK_OFFSET(0xDC7B5C0)
#define RPG_CLIENT_CHATMESSAGEDATA_GETCONTEXTBLOCK_OFFSET UNITYSDK_OFFSET(0xDC7B670)
#define RPG_CLIENT_CHATMESSAGEDATA_GETBLOCKBYTYPE_OFFSET_2 UNITYSDK_OFFSET(0xDC7B0A0)
#define RPG_CLIENT_CHATMESSAGEDATA_GET_SENDERID_OFFSET UNITYSDK_OFFSET(0xDC7B7A0)
#define RPG_CLIENT_CHATMESSAGEDATA_GET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0xDC7B7F0)
#define RPG_CLIENT_CHATMESSAGEDATA_SET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0xDC7B800)
#define RPG_CLIENT_CHATMESSAGEDATA_GET_BLOCKS_OFFSET UNITYSDK_OFFSET(0xDC7B810)
#define RPG_CLIENT_CHATMESSAGEDATA_GET_CONTEXTBLOCK_OFFSET UNITYSDK_OFFSET(0xDC7AEC0)
#define RPG_CLIENT_CHATMESSAGEDATA_GET_ISSENDERPLAYER_OFFSET UNITYSDK_OFFSET(0xDC7B820)
#define RPG_CLIENT_CHATMESSAGEDATA_GET_ISTRADEMESSAGE_OFFSET UNITYSDK_OFFSET(0xDC7B940)
#define RPG_CLIENT_CHATMESSAGEDATA_GET_ISINVITEMESSAGE_OFFSET UNITYSDK_OFFSET(0xDC7BA20)
#define RPG_CLIENT_CHATMESSAGEDATA_GET_SHOWASSYSTEMONSENDER_OFFSET UNITYSDK_OFFSET(0xDC7BC10)
#define RPG_CLIENT_CHATMESSAGEDATA_GET_SENDERIDENTITY_OFFSET UNITYSDK_OFFSET(0xDC7BE00)
#define RPG_CLIENT_CHATMESSAGEDATA_SET_SENDERIDENTITY_OFFSET UNITYSDK_OFFSET(0xDC7BE10)
#define RPG_CLIENT_CHATMESSAGEDATA_GET_ISLASTMESSAGE_OFFSET UNITYSDK_OFFSET(0xDC7BE20)
#define RPG_CLIENT_CHATMESSAGEDATA_SET_ISLASTMESSAGE_OFFSET UNITYSDK_OFFSET(0xDC7BE30)

namespace RPG::Client {
namespace offsets {
struct ChatMessageData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65841u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SenderIdentity_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Blocks_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsLastMessage_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TimeStamp_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC7AF10u;
    static constexpr ::std::uintptr_t kRva_IsSame = 0xDC76260u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDC79A20u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xDC7AF50u;
    static constexpr ::std::uintptr_t kRva_Create_3 = 0xDC7AA00u;
    static constexpr ::std::uintptr_t kRva_AddContentBlock = 0xDC7AB50u;
    static constexpr ::std::uintptr_t kRva_ClearContentBlocks = 0xDC7B000u;
    static constexpr ::std::uintptr_t kRva_GetBlockByType = 0xDC7A830u;
    static constexpr ::std::uintptr_t kRva_IsTypingMessage = 0xDC7A920u;
    static constexpr ::std::uintptr_t kRva_GetExtendData = 0xDC7B280u;
    static constexpr ::std::uintptr_t kRva_GetChatInviteData = 0xDC7B450u;
    static constexpr ::std::uintptr_t kRva_IsEmoji = 0xDC7B500u;
    static constexpr ::std::uintptr_t kRva_GetEmojiID = 0xDC7B5C0u;
    static constexpr ::std::uintptr_t kRva_m_GetContextBlock = 0xDC7B670u;
    static constexpr ::std::uintptr_t kRva_m_GetBlockByType = 0xDC7B0A0u;
    static constexpr ::std::uintptr_t kRva_get_SenderID = 0xDC7B7A0u;
    static constexpr ::std::uintptr_t kRva_get_TimeStamp = 0xDC7B7F0u;
    static constexpr ::std::uintptr_t kRva_set_TimeStamp = 0xDC7B800u;
    static constexpr ::std::uintptr_t kRva_get_Blocks = 0xDC7B810u;
    static constexpr int kSlot_get_Blocks = 4;
    static constexpr ::std::uintptr_t kRva_get_ContextBlock = 0xDC7AEC0u;
    static constexpr ::std::uintptr_t kRva_get_IsSenderPlayer = 0xDC7B820u;
    static constexpr ::std::uintptr_t kRva_get_IsTradeMessage = 0xDC7B940u;
    static constexpr ::std::uintptr_t kRva_get_IsInviteMessage = 0xDC7BA20u;
    static constexpr ::std::uintptr_t kRva_get_ShowAsSystemOnSender = 0xDC7BC10u;
    static constexpr ::std::uintptr_t kRva_get_SenderIdentity = 0xDC7BE00u;
    static constexpr ::std::uintptr_t kRva_set_SenderIdentity = 0xDC7BE10u;
    static constexpr ::std::uintptr_t kRva_get_IsLastMessage = 0xDC7BE20u;
    static constexpr int kSlot_get_IsLastMessage = 5;
    static constexpr ::std::uintptr_t kRva_set_IsLastMessage = 0xDC7BE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChatMessageData_TypeDefinitionIndex = 65841u;
#pragma pack(push, 1)
class ChatMessageData : public ::Il2CppObject {
public:
    ::RPG::Client::ContactIdentity* m_SenderIdentity_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::MessageContentBlock*>* m_Blocks_k_u_BackingField; // 0x18
    ::System::Boolean m_IsLastMessage_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 m_TimeStamp_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC7AF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsSame = ::System::Boolean (*)(::RPG::Client::ChatMessageData*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*);
    struct Hook_IsSame { static constexpr ::std::uintptr_t rva = 0xDC76260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSame"; using Fn = Fn_IsSame; };
    static ::System::Boolean IsSame(::RPG::Client::ChatMessageData* a1, ::RPG::Client::ChatMessageData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEDATA_ISSAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ChatMessageData*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEDATA_ISSAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChatMessageData* (*)(::LEBJPFBMOJM*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDC79A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChatMessageData* Create(::LEBJPFBMOJM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChatMessageData* (*)(::LEBJPFBMOJM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::ChatMessageData* (*)(::RPG::Client::ContactIdentity*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xDC7AF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::ChatMessageData* Create_2(::RPG::Client::ContactIdentity* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEDATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChatMessageData* (*)(::RPG::Client::ContactIdentity*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEDATA_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Create_3 = ::RPG::Client::ChatMessageData* (*)(::RPG::Client::ContactIdentity*, const ::MethodInfo*);
    struct Hook_Create_3 { static constexpr ::std::uintptr_t rva = 0xDC7AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_3; };
    static ::RPG::Client::ChatMessageData* Create_3(::RPG::Client::ContactIdentity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEDATA_CREATE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChatMessageData* (*)(::RPG::Client::ContactIdentity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEDATA_CREATE_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddContentBlock = ::System::Void (*)(void*, ::RPG::Client::MessageContentBlock*, const ::MethodInfo*);
    struct Hook_AddContentBlock { static constexpr ::std::uintptr_t rva = 0xDC7AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddContentBlock"; using Fn = Fn_AddContentBlock; };
    ::System::Void AddContentBlock(::RPG::Client::MessageContentBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEDATA_ADDCONTENTBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MessageContentBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEDATA_ADDCONTENTBLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearContentBlocks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearContentBlocks { static constexpr ::std::uintptr_t rva = 0xDC7B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearContentBlocks"; using Fn = Fn_ClearContentBlocks; };
    ::System::Void ClearContentBlocks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEDATA_CLEARCONTENTBLOCKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEDATA_CLEARCONTENTBLOCKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBlockByType = ::RPG::Client::MessageContentBlock* (*)(void*, ::RPG::Client::MessageContentBlock__BlockType, const ::MethodInfo*);
    struct Hook_GetBlockByType { static constexpr ::std::uintptr_t rva = 0xDC7A830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBlockByType"; using Fn = Fn_GetBlockByType; };
    ::RPG::Client::MessageContentBlock* GetBlockByType(::RPG::Client::MessageContentBlock__BlockType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEDATA_GETBLOCKBYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageContentBlock* (*)(void*, ::RPG::Client::MessageContentBlock__BlockType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEDATA_GETBLOCKBYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsTypingMessage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTypingMessage { static constexpr ::std::uintptr_t rva = 0xDC7A920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTypingMessage"; using Fn = Fn_IsTypingMessage; };
    ::System::Boolean IsTypingMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEDATA_ISTYPINGMESSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEDATA_ISTYPINGMESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetExtendData = ::RPG::Client::ChatMessageExtendData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetExtendData { static constexpr ::std::uintptr_t rva = 0xDC7B280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExtendData"; using Fn = Fn_GetExtendData; };
    ::RPG::Client::ChatMessageExtendData* GetExtendData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEDATA_GETEXTENDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChatMessageExtendData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEDATA_GETEXTENDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChatInviteData = ::RPG::Client::ChatMessageInviteData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetChatInviteData { static constexpr ::std::uintptr_t rva = 0xDC7B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChatInviteData"; using Fn = Fn_GetChatInviteData; };
    ::RPG::Client::ChatMessageInviteData* GetChatInviteData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEDATA_GETCHATINVITEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChatMessageInviteData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEDATA_GETCHATINVITEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEmoji = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEmoji { static constexpr ::std::uintptr_t rva = 0xDC7B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEmoji"; using Fn = Fn_IsEmoji; };
    ::System::Boolean IsEmoji(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEDATA_ISEMOJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEDATA_ISEMOJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEmojiID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetEmojiID { static constexpr ::std::uintptr_t rva = 0xDC7B5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEmojiID"; using Fn = Fn_GetEmojiID; };
    ::System::UInt32 GetEmojiID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEDATA_GETEMOJIID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEDATA_GETEMOJIID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetContextBlock = ::RPG::Client::MessageContentBlock* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetContextBlock { static constexpr ::std::uintptr_t rva = 0xDC7B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetContextBlock"; using Fn = Fn_m_GetContextBlock; };
    ::RPG::Client::MessageContentBlock* m_GetContextBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEDATA_GETCONTEXTBLOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageContentBlock* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEDATA_GETCONTEXTBLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBlockByType = ::RPG::Client::MessageContentBlock* (*)(void*, ::RPG::Client::MessageContentBlock__BlockType, const ::MethodInfo*);
    struct Hook_m_GetBlockByType { static constexpr ::std::uintptr_t rva = 0xDC7B0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBlockByType"; using Fn = Fn_m_GetBlockByType; };
    ::RPG::Client::MessageContentBlock* m_GetBlockByType(::RPG::Client::MessageContentBlock__BlockType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEDATA_GETBLOCKBYTYPE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageContentBlock* (*)(void*, ::RPG::Client::MessageContentBlock__BlockType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEDATA_GETBLOCKBYTYPE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SenderID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SenderID { static constexpr ::std::uintptr_t rva = 0xDC7B7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SenderID"; using Fn = Fn_get_SenderID; };
    ::System::UInt32 get_SenderID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEDATA_GET_SENDERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEDATA_GET_SENDERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeStamp { static constexpr ::std::uintptr_t rva = 0xDC7B7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeStamp"; using Fn = Fn_get_TimeStamp; };
    ::System::UInt32 get_TimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEDATA_GET_TIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEDATA_GET_TIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimeStamp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TimeStamp { static constexpr ::std::uintptr_t rva = 0xDC7B800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimeStamp"; using Fn = Fn_set_TimeStamp; };
    ::System::Void set_TimeStamp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEDATA_SET_TIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEDATA_SET_TIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Blocks = ::Il2CppList<::RPG::Client::MessageContentBlock*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Blocks { static constexpr ::std::uintptr_t rva = 0xDC7B810u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Blocks"; using Fn = Fn_get_Blocks; };
    ::Il2CppList<::RPG::Client::MessageContentBlock*>* get_Blocks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEDATA_GET_BLOCKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MessageContentBlock*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEDATA_GET_BLOCKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::MessageContentBlock*>* CallVirtual_get_Blocks() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::MessageContentBlock*>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ContextBlock = ::RPG::Client::MessageContentBlock* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContextBlock { static constexpr ::std::uintptr_t rva = 0xDC7AEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContextBlock"; using Fn = Fn_get_ContextBlock; };
    ::RPG::Client::MessageContentBlock* get_ContextBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEDATA_GET_CONTEXTBLOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageContentBlock* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEDATA_GET_CONTEXTBLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSenderPlayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSenderPlayer { static constexpr ::std::uintptr_t rva = 0xDC7B820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSenderPlayer"; using Fn = Fn_get_IsSenderPlayer; };
    ::System::Boolean get_IsSenderPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEDATA_GET_ISSENDERPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEDATA_GET_ISSENDERPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTradeMessage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTradeMessage { static constexpr ::std::uintptr_t rva = 0xDC7B940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTradeMessage"; using Fn = Fn_get_IsTradeMessage; };
    ::System::Boolean get_IsTradeMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEDATA_GET_ISTRADEMESSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEDATA_GET_ISTRADEMESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInviteMessage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInviteMessage { static constexpr ::std::uintptr_t rva = 0xDC7BA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInviteMessage"; using Fn = Fn_get_IsInviteMessage; };
    ::System::Boolean get_IsInviteMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEDATA_GET_ISINVITEMESSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEDATA_GET_ISINVITEMESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowAsSystemOnSender = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowAsSystemOnSender { static constexpr ::std::uintptr_t rva = 0xDC7BC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowAsSystemOnSender"; using Fn = Fn_get_ShowAsSystemOnSender; };
    ::System::Boolean get_ShowAsSystemOnSender(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEDATA_GET_SHOWASSYSTEMONSENDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEDATA_GET_SHOWASSYSTEMONSENDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SenderIdentity = ::RPG::Client::ContactIdentity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SenderIdentity { static constexpr ::std::uintptr_t rva = 0xDC7BE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SenderIdentity"; using Fn = Fn_get_SenderIdentity; };
    ::RPG::Client::ContactIdentity* get_SenderIdentity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEDATA_GET_SENDERIDENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ContactIdentity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEDATA_GET_SENDERIDENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SenderIdentity = ::System::Void (*)(void*, ::RPG::Client::ContactIdentity*, const ::MethodInfo*);
    struct Hook_set_SenderIdentity { static constexpr ::std::uintptr_t rva = 0xDC7BE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SenderIdentity"; using Fn = Fn_set_SenderIdentity; };
    ::System::Void set_SenderIdentity(::RPG::Client::ContactIdentity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEDATA_SET_SENDERIDENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ContactIdentity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEDATA_SET_SENDERIDENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLastMessage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLastMessage { static constexpr ::std::uintptr_t rva = 0xDC7BE20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsLastMessage"; using Fn = Fn_get_IsLastMessage; };
    ::System::Boolean get_IsLastMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEDATA_GET_ISLASTMESSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEDATA_GET_ISLASTMESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsLastMessage() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_IsLastMessage = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLastMessage { static constexpr ::std::uintptr_t rva = 0xDC7BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLastMessage"; using Fn = Fn_set_IsLastMessage; };
    ::System::Void set_IsLastMessage(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEDATA_SET_ISLASTMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEDATA_SET_ISLASTMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChatMessageData) == 0x28, "ChatMessageData size mismatch");
static_assert(offsetof(ChatMessageData, m_SenderIdentity_k_u_BackingField) == 0x10, "ChatMessageData.m_SenderIdentity_k_u_BackingField offset mismatch");
static_assert(offsetof(ChatMessageData, m_Blocks_k_u_BackingField) == 0x18, "ChatMessageData.m_Blocks_k_u_BackingField offset mismatch");
static_assert(offsetof(ChatMessageData, m_IsLastMessage_k_u_BackingField) == 0x20, "ChatMessageData.m_IsLastMessage_k_u_BackingField offset mismatch");
static_assert(offsetof(ChatMessageData, m_TimeStamp_k_u_BackingField) == 0x24, "ChatMessageData.m_TimeStamp_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
