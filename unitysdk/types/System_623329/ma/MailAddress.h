#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_MAIL_MAILADDRESS_CTOR_OFFSET UNITYSDK_OFFSET(0x21214780)
#define SYSTEM_NET_MAIL_MAILADDRESS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x212147B0)
#define SYSTEM_NET_MAIL_MAILADDRESS_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x212147E0)
#define SYSTEM_NET_MAIL_MAILADDRESS_PARSEADDRESS_OFFSET UNITYSDK_OFFSET(0x212148A0)
#define SYSTEM_NET_MAIL_MAILADDRESS_GET_ADDRESS_OFFSET UNITYSDK_OFFSET(0x21214C90)
#define SYSTEM_NET_MAIL_MAILADDRESS_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x21214CA0)
#define SYSTEM_NET_MAIL_MAILADDRESS_EQUALS_OFFSET UNITYSDK_OFFSET(0x21214CC0)
#define SYSTEM_NET_MAIL_MAILADDRESS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x21214EB0)
#define SYSTEM_NET_MAIL_MAILADDRESS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21214E10)
#define SYSTEM_NET_MAIL_MAILADDRESS_CREATEFORMATEXCEPTION_OFFSET UNITYSDK_OFFSET(0x21214BF0)

namespace System::Net::Mail {
namespace offsets {
struct MailAddress_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2892u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_host = 0x10u;
    static constexpr ::std::size_t kField_displayName = 0x18u;
    static constexpr ::std::size_t kField_to_string = 0x20u;
    static constexpr ::std::size_t kField_address = 0x28u;
    static constexpr ::std::size_t kField_user = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21214780u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x212147B0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x212147E0u;
    static constexpr ::std::uintptr_t kRva_ParseAddress = 0x212148A0u;
    static constexpr ::std::uintptr_t kRva_get_Address = 0x21214C90u;
    static constexpr ::std::uintptr_t kRva_get_DisplayName = 0x21214CA0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x21214CC0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x21214EB0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21214E10u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_CreateFormatException = 0x21214BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MailAddress_TypeDefinitionIndex = 2892u;
#pragma pack(push, 1)
class MailAddress : public ::Il2CppObject {
public:
    ::System::String* host; // 0x10
    ::System::String* displayName; // 0x18
    ::System::String* to_string; // 0x20
    ::System::String* address; // 0x28
    ::System::String* user; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21214780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_MAIL_MAILADDRESS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_MAIL_MAILADDRESS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x212147B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_MAIL_MAILADDRESS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_MAIL_MAILADDRESS_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x212147E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, ::System::String* a2, ::System::Text::Encoding* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_MAIL_MAILADDRESS_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_MAIL_MAILADDRESS_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseAddress = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ParseAddress { static constexpr ::std::uintptr_t rva = 0x212148A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseAddress"; using Fn = Fn_ParseAddress; };
    ::System::Void ParseAddress(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_MAIL_MAILADDRESS_PARSEADDRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_MAIL_MAILADDRESS_PARSEADDRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Address = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Address { static constexpr ::std::uintptr_t rva = 0x21214C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Address"; using Fn = Fn_get_Address; };
    ::System::String* get_Address(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_MAIL_MAILADDRESS_GET_ADDRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_MAIL_MAILADDRESS_GET_ADDRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayName { static constexpr ::std::uintptr_t rva = 0x21214CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayName"; using Fn = Fn_get_DisplayName; };
    ::System::String* get_DisplayName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_MAIL_MAILADDRESS_GET_DISPLAYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_MAIL_MAILADDRESS_GET_DISPLAYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x21214CC0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_MAIL_MAILADDRESS_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_MAIL_MAILADDRESS_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x21214EB0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_MAIL_MAILADDRESS_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_MAIL_MAILADDRESS_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21214E10u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_MAIL_MAILADDRESS_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_MAIL_MAILADDRESS_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_CreateFormatException = ::System::FormatException* (*)(const ::MethodInfo*);
    struct Hook_CreateFormatException { static constexpr ::std::uintptr_t rva = 0x21214BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFormatException"; using Fn = Fn_CreateFormatException; };
    static ::System::FormatException* CreateFormatException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_MAIL_MAILADDRESS_CREATEFORMATEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::FormatException* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_MAIL_MAILADDRESS_CREATEFORMATEXCEPTION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MailAddress) == 0x38, "MailAddress size mismatch");
static_assert(offsetof(MailAddress, host) == 0x10, "MailAddress.host offset mismatch");
static_assert(offsetof(MailAddress, displayName) == 0x18, "MailAddress.displayName offset mismatch");
static_assert(offsetof(MailAddress, to_string) == 0x20, "MailAddress.to_string offset mismatch");
static_assert(offsetof(MailAddress, address) == 0x28, "MailAddress.address offset mismatch");
static_assert(offsetof(MailAddress, user) == 0x30, "MailAddress.user offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Mail
