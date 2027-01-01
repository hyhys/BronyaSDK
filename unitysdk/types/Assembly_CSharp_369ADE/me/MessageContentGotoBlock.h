#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MessageContentBlock.h"

#define RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0xEAE0AA0)
#define RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xEAE0990)
#define RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_OPENGAMETOOL_OFFSET UNITYSDK_OFFSET(0xEAE09E0)
#define RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_OPENHANDBOOK_OFFSET UNITYSDK_OFFSET(0xEAE0AB0)
#define RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_OPENAVATARGUIDE_OFFSET UNITYSDK_OFFSET(0xEAE0B90)
#define RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_EQUALS_OFFSET UNITYSDK_OFFSET(0xEAE0C50)
#define RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_EXECUTE_OFFSET UNITYSDK_OFFSET(0xEAE0D20)
#define RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_GET_COMMANDNAME_OFFSET UNITYSDK_OFFSET(0xEAE0E70)
#define RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_SET_COMMANDNAME_OFFSET UNITYSDK_OFFSET(0xEAE0E80)

namespace RPG::Client {
namespace offsets {
struct MessageContentGotoBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65863u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Command = 0x18u;
    static constexpr ::std::size_t kField_m_CommandName_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAE0AA0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xEAE0990u;
    static constexpr int kSlot_get_Type = 5;
    static constexpr ::std::uintptr_t kRva_OpenGameTool = 0xEAE09E0u;
    static constexpr ::std::uintptr_t kRva_OpenHandBook = 0xEAE0AB0u;
    static constexpr ::std::uintptr_t kRva_OpenAvatarGuide = 0xEAE0B90u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xEAE0C50u;
    static constexpr int kSlot_Equals = 6;
    static constexpr ::std::uintptr_t kRva_Execute = 0xEAE0D20u;
    static constexpr ::std::uintptr_t kRva_get_CommandName = 0xEAE0E70u;
    static constexpr ::std::uintptr_t kRva_set_CommandName = 0xEAE0E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageContentGotoBlock_TypeDefinitionIndex = 65863u;
#pragma pack(push, 1)
class MessageContentGotoBlock : public ::RPG::Client::MessageContentBlock {
public:
    using IGotoCommand = ::RPG::Client::MessageContentGotoBlock__IGotoCommand;
    using GameToolGotoCommand = ::RPG::Client::MessageContentGotoBlock__GameToolGotoCommand;
    using HandBookGotoCommand = ::RPG::Client::MessageContentGotoBlock__HandBookGotoCommand;
    using AvatarGuideGotoCommand = ::RPG::Client::MessageContentGotoBlock__AvatarGuideGotoCommand;
    ::RPG::Client::MessageContentGotoBlock__IGotoCommand* m_Command; // 0x18
    ::System::String* m_CommandName_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MessageContentGotoBlock__IGotoCommand*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAE0AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MessageContentGotoBlock__IGotoCommand* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MessageContentGotoBlock__IGotoCommand*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::MessageContentBlock__BlockType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xEAE0990u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::MessageContentBlock__BlockType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageContentBlock__BlockType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MessageContentBlock__BlockType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MessageContentBlock__BlockType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OpenGameTool = ::RPG::Client::MessageContentGotoBlock* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_OpenGameTool { static constexpr ::std::uintptr_t rva = 0xEAE09E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenGameTool"; using Fn = Fn_OpenGameTool; };
    static ::RPG::Client::MessageContentGotoBlock* OpenGameTool(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_OPENGAMETOOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageContentGotoBlock* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_OPENGAMETOOL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OpenHandBook = ::RPG::Client::MessageContentGotoBlock* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_OpenHandBook { static constexpr ::std::uintptr_t rva = 0xEAE0AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenHandBook"; using Fn = Fn_OpenHandBook; };
    static ::RPG::Client::MessageContentGotoBlock* OpenHandBook(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_OPENHANDBOOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageContentGotoBlock* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_OPENHANDBOOK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OpenAvatarGuide = ::RPG::Client::MessageContentGotoBlock* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_OpenAvatarGuide { static constexpr ::std::uintptr_t rva = 0xEAE0B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenAvatarGuide"; using Fn = Fn_OpenAvatarGuide; };
    static ::RPG::Client::MessageContentGotoBlock* OpenAvatarGuide(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_OPENAVATARGUIDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageContentGotoBlock* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_OPENAVATARGUIDE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::MessageContentBlock*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xEAE0C50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::MessageContentBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MessageContentBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::MessageContentBlock* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xEAE0D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CommandName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CommandName { static constexpr ::std::uintptr_t rva = 0xEAE0E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CommandName"; using Fn = Fn_get_CommandName; };
    ::System::String* get_CommandName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_GET_COMMANDNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_GET_COMMANDNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CommandName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CommandName { static constexpr ::std::uintptr_t rva = 0xEAE0E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CommandName"; using Fn = Fn_set_CommandName; };
    ::System::Void set_CommandName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_SET_COMMANDNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTGOTOBLOCK_SET_COMMANDNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageContentGotoBlock) == 0x28, "MessageContentGotoBlock size mismatch");
static_assert(offsetof(MessageContentGotoBlock, m_Command) == 0x18, "MessageContentGotoBlock.m_Command offset mismatch");
static_assert(offsetof(MessageContentGotoBlock, m_CommandName_k_u_BackingField) == 0x20, "MessageContentGotoBlock.m_CommandName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
