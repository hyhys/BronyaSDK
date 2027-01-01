#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MessageContentBlock.h"

#define RPG_CLIENT_MESSAGECONTENTEMOJIBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0xEAE05B0)
#define RPG_CLIENT_MESSAGECONTENTEMOJIBLOCK_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xEAE0560)
#define RPG_CLIENT_MESSAGECONTENTEMOJIBLOCK_EQUALS_OFFSET UNITYSDK_OFFSET(0xEAE0650)
#define RPG_CLIENT_MESSAGECONTENTEMOJIBLOCK_GET_EMOJIPATH_OFFSET UNITYSDK_OFFSET(0xEAE06D0)
#define RPG_CLIENT_MESSAGECONTENTEMOJIBLOCK_SET_EMOJIPATH_OFFSET UNITYSDK_OFFSET(0xEAE06E0)
#define RPG_CLIENT_MESSAGECONTENTEMOJIBLOCK_GET_EMOJIID_OFFSET UNITYSDK_OFFSET(0xEAE06F0)
#define RPG_CLIENT_MESSAGECONTENTEMOJIBLOCK_SET_EMOJIID_OFFSET UNITYSDK_OFFSET(0xEAE0700)

namespace RPG::Client {
namespace offsets {
struct MessageContentEmojiBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65861u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EmojiPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EmojiID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAE05B0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xEAE0560u;
    static constexpr int kSlot_get_Type = 5;
    static constexpr ::std::uintptr_t kRva_Equals = 0xEAE0650u;
    static constexpr int kSlot_Equals = 6;
    static constexpr ::std::uintptr_t kRva_get_EmojiPath = 0xEAE06D0u;
    static constexpr ::std::uintptr_t kRva_set_EmojiPath = 0xEAE06E0u;
    static constexpr ::std::uintptr_t kRva_get_EmojiID = 0xEAE06F0u;
    static constexpr ::std::uintptr_t kRva_set_EmojiID = 0xEAE0700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageContentEmojiBlock_TypeDefinitionIndex = 65861u;
#pragma pack(push, 1)
class MessageContentEmojiBlock : public ::RPG::Client::MessageContentBlock {
public:
    ::System::String* m_EmojiPath_k_u_BackingField; // 0x18
    ::System::UInt32 m_EmojiID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAE05B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTEMOJIBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTEMOJIBLOCK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::MessageContentBlock__BlockType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xEAE0560u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::MessageContentBlock__BlockType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTEMOJIBLOCK_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageContentBlock__BlockType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTEMOJIBLOCK_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MessageContentBlock__BlockType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MessageContentBlock__BlockType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::MessageContentBlock*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xEAE0650u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::MessageContentBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTEMOJIBLOCK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MessageContentBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTEMOJIBLOCK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::MessageContentBlock* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_EmojiPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmojiPath { static constexpr ::std::uintptr_t rva = 0xEAE06D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmojiPath"; using Fn = Fn_get_EmojiPath; };
    ::System::String* get_EmojiPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTEMOJIBLOCK_GET_EMOJIPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTEMOJIBLOCK_GET_EMOJIPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EmojiPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_EmojiPath { static constexpr ::std::uintptr_t rva = 0xEAE06E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EmojiPath"; using Fn = Fn_set_EmojiPath; };
    ::System::Void set_EmojiPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTEMOJIBLOCK_SET_EMOJIPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTEMOJIBLOCK_SET_EMOJIPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EmojiID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmojiID { static constexpr ::std::uintptr_t rva = 0xEAE06F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmojiID"; using Fn = Fn_get_EmojiID; };
    ::System::UInt32 get_EmojiID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTEMOJIBLOCK_GET_EMOJIID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTEMOJIBLOCK_GET_EMOJIID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EmojiID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EmojiID { static constexpr ::std::uintptr_t rva = 0xEAE0700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EmojiID"; using Fn = Fn_set_EmojiID; };
    ::System::Void set_EmojiID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTEMOJIBLOCK_SET_EMOJIID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTEMOJIBLOCK_SET_EMOJIID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageContentEmojiBlock) == 0x28, "MessageContentEmojiBlock size mismatch");
static_assert(offsetof(MessageContentEmojiBlock, m_EmojiPath_k_u_BackingField) == 0x18, "MessageContentEmojiBlock.m_EmojiPath_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageContentEmojiBlock, m_EmojiID_k_u_BackingField) == 0x20, "MessageContentEmojiBlock.m_EmojiID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
