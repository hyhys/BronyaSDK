#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x20FF5080)
#define SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_GET_PARAMETER_OFFSET UNITYSDK_OFFSET(0x20FF5090)
#define SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_SET_PARAMETER_OFFSET UNITYSDK_OFFSET(0x20FF50A0)
#define SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_GET_SCHEME_OFFSET UNITYSDK_OFFSET(0x20FF50B0)
#define SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_SET_SCHEME_OFFSET UNITYSDK_OFFSET(0x20FF50C0)
#define SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_SYSTEM_ICLONEABLE_CLONE_OFFSET UNITYSDK_OFFSET(0x20FF50D0)
#define SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_EQUALS_OFFSET UNITYSDK_OFFSET(0x20FF5170)
#define SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20FF5230)
#define SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_TRYPARSE_OFFSET UNITYSDK_OFFSET(0x20FF5380)
#define SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_TRYPARSE_OFFSET_2 UNITYSDK_OFFSET(0x20FF55A0)
#define SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_TRYPARSEELEMENT_OFFSET UNITYSDK_OFFSET(0x20FF5410)
#define SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20FF5A20)

namespace System::Net::Http::Headers {
namespace offsets {
struct AuthenticationHeaderValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3777u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Scheme_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Parameter_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FF5080u;
    static constexpr ::std::uintptr_t kRva_get_Parameter = 0x20FF5090u;
    static constexpr ::std::uintptr_t kRva_set_Parameter = 0x20FF50A0u;
    static constexpr ::std::uintptr_t kRva_get_Scheme = 0x20FF50B0u;
    static constexpr ::std::uintptr_t kRva_set_Scheme = 0x20FF50C0u;
    static constexpr ::std::uintptr_t kRva_System_ICloneable_Clone = 0x20FF50D0u;
    static constexpr int kSlot_System_ICloneable_Clone = 4;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20FF5170u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20FF5230u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_TryParse = 0x20FF5380u;
    static constexpr ::std::uintptr_t kRva_TryParse_2 = 0x20FF55A0u;
    static constexpr ::std::uintptr_t kRva_TryParseElement = 0x20FF5410u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20FF5A20u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AuthenticationHeaderValue_TypeDefinitionIndex = 3777u;
#pragma pack(push, 1)
class AuthenticationHeaderValue : public ::Il2CppObject {
public:
    ::System::String* m_Scheme_k_u_BackingField; // 0x10
    ::System::String* m_Parameter_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FF5080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Parameter = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Parameter { static constexpr ::std::uintptr_t rva = 0x20FF5090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parameter"; using Fn = Fn_get_Parameter; };
    ::System::String* get_Parameter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_GET_PARAMETER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_GET_PARAMETER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Parameter = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Parameter { static constexpr ::std::uintptr_t rva = 0x20FF50A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Parameter"; using Fn = Fn_set_Parameter; };
    ::System::Void set_Parameter(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_SET_PARAMETER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_SET_PARAMETER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Scheme = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Scheme { static constexpr ::std::uintptr_t rva = 0x20FF50B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Scheme"; using Fn = Fn_get_Scheme; };
    ::System::String* get_Scheme(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_GET_SCHEME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_GET_SCHEME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Scheme = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Scheme { static constexpr ::std::uintptr_t rva = 0x20FF50C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Scheme"; using Fn = Fn_set_Scheme; };
    ::System::Void set_Scheme(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_SET_SCHEME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_SET_SCHEME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_ICloneable_Clone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_ICloneable_Clone { static constexpr ::std::uintptr_t rva = 0x20FF50D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.ICloneable.Clone"; using Fn = Fn_System_ICloneable_Clone; };
    ::Il2CppObject* System_ICloneable_Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_SYSTEM_ICLONEABLE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_SYSTEM_ICLONEABLE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_ICloneable_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20FF5170u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20FF5230u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_TryParse = ::System::Boolean (*)(::System::String*, ::System::Net::Http::Headers::AuthenticationHeaderValue**, const ::MethodInfo*);
    struct Hook_TryParse { static constexpr ::std::uintptr_t rva = 0x20FF5380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParse"; using Fn = Fn_TryParse; };
    static ::System::Boolean TryParse(::System::String* a1, ::System::Net::Http::Headers::AuthenticationHeaderValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_TRYPARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Net::Http::Headers::AuthenticationHeaderValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_TRYPARSE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryParse_2 = ::System::Boolean (*)(::System::String*, ::System::Int32, ::Il2CppList<::System::Net::Http::Headers::AuthenticationHeaderValue*>**, const ::MethodInfo*);
    struct Hook_TryParse_2 { static constexpr ::std::uintptr_t rva = 0x20FF55A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParse"; using Fn = Fn_TryParse_2; };
    static ::System::Boolean TryParse_2(::System::String* a1, ::System::Int32 a2, ::Il2CppList<::System::Net::Http::Headers::AuthenticationHeaderValue*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_TRYPARSE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, ::Il2CppList<::System::Net::Http::Headers::AuthenticationHeaderValue*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_TRYPARSE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryParseElement = ::System::Boolean (*)(::System::Net::Http::Headers::Lexer*, ::System::Net::Http::Headers::AuthenticationHeaderValue**, ::System::Net::Http::Headers::Token*, const ::MethodInfo*);
    struct Hook_TryParseElement { static constexpr ::std::uintptr_t rva = 0x20FF5410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseElement"; using Fn = Fn_TryParseElement; };
    static ::System::Boolean TryParseElement(::System::Net::Http::Headers::Lexer* a1, ::System::Net::Http::Headers::AuthenticationHeaderValue** a2, ::System::Net::Http::Headers::Token* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_TRYPARSEELEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Net::Http::Headers::Lexer*, ::System::Net::Http::Headers::AuthenticationHeaderValue**, ::System::Net::Http::Headers::Token*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_TRYPARSEELEMENT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20FF5A20u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_AUTHENTICATIONHEADERVALUE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AuthenticationHeaderValue) == 0x20, "AuthenticationHeaderValue size mismatch");
static_assert(offsetof(AuthenticationHeaderValue, m_Scheme_k_u_BackingField) == 0x10, "AuthenticationHeaderValue.m_Scheme_k_u_BackingField offset mismatch");
static_assert(offsetof(AuthenticationHeaderValue, m_Parameter_k_u_BackingField) == 0x18, "AuthenticationHeaderValue.m_Parameter_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Http::Headers
