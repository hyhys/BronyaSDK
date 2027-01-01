#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Net_Http_F54746/Token__Type.h"

#define SYSTEM_NET_HTTP_HEADERS_TOKEN_CTOR_OFFSET UNITYSDK_OFFSET(0x19340)
#define SYSTEM_NET_HTTP_HEADERS_TOKEN_CCTOR_OFFSET UNITYSDK_OFFSET(0x210066E0)
#define SYSTEM_NET_HTTP_HEADERS_TOKEN_GET_STARTPOSITION_OFFSET UNITYSDK_OFFSET(0xEE50)
#define SYSTEM_NET_HTTP_HEADERS_TOKEN_SET_STARTPOSITION_OFFSET UNITYSDK_OFFSET(0xFF70)
#define SYSTEM_NET_HTTP_HEADERS_TOKEN_GET_ENDPOSITION_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define SYSTEM_NET_HTTP_HEADERS_TOKEN_SET_ENDPOSITION_OFFSET UNITYSDK_OFFSET(0xB2F0)
#define SYSTEM_NET_HTTP_HEADERS_TOKEN_GET_KIND_OFFSET UNITYSDK_OFFSET(0xEC20)
#define SYSTEM_NET_HTTP_HEADERS_TOKEN_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x21006600)
#define SYSTEM_NET_HTTP_HEADERS_TOKEN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EF2EB0)

namespace System::Net::Http::Headers {
namespace offsets {
struct Token_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3800u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x0u;
    static constexpr ::std::size_t kField_m_StartPosition_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_EndPosition_k_u_BackingField = 0x8u;
    static constexpr ::std::uint32_t kStatic_Empty = 0x13180u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x19340u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x210066E0u;
    static constexpr ::std::uintptr_t kRva_get_StartPosition = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_StartPosition = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_get_EndPosition = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_set_EndPosition = 0xB2F0u;
    static constexpr ::std::uintptr_t kRva_get_Kind = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x21006600u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EF2EB0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Token_TypeDefinitionIndex = 3800u;
#pragma pack(push, 1)
struct Token {
    using Type = ::System::Net::Http::Headers::Token__Type;
    ::System::Net::Http::Headers::Token__Type type; // 0x0
    ::System::Int32 m_StartPosition_k_u_BackingField; // 0x4
    ::System::Int32 m_EndPosition_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Net::Http::Headers::Token* StaticGet_Empty() noexcept {
        return reinterpret_cast<::System::Net::Http::Headers::Token*>(::Il2CppClass::GetStaticFieldFromIndex(Token_TypeDefinitionIndex, 0x13180u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Net::Http::Headers::Token__Type, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x19340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Net::Http::Headers::Token__Type a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_TOKEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Http::Headers::Token__Type, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_TOKEN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x210066E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_TOKEN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_TOKEN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_StartPosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartPosition { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartPosition"; using Fn = Fn_get_StartPosition; };
    ::System::Int32 get_StartPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_TOKEN_GET_STARTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_TOKEN_GET_STARTPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartPosition = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_StartPosition { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartPosition"; using Fn = Fn_set_StartPosition; };
    ::System::Void set_StartPosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_TOKEN_SET_STARTPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_TOKEN_SET_STARTPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndPosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndPosition { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndPosition"; using Fn = Fn_get_EndPosition; };
    ::System::Int32 get_EndPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_TOKEN_GET_ENDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_TOKEN_GET_ENDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndPosition = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_EndPosition { static constexpr ::std::uintptr_t rva = 0xB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndPosition"; using Fn = Fn_set_EndPosition; };
    ::System::Void set_EndPosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_TOKEN_SET_ENDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_TOKEN_SET_ENDPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Kind = ::System::Net::Http::Headers::Token__Type (*)(void*, const ::MethodInfo*);
    struct Hook_get_Kind { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Kind"; using Fn = Fn_get_Kind; };
    ::System::Net::Http::Headers::Token__Type get_Kind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_TOKEN_GET_KIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Http::Headers::Token__Type (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_TOKEN_GET_KIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_op_Implicit = ::System::Net::Http::Headers::Token__Type (*)(::System::Net::Http::Headers::Token, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x21006600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::Net::Http::Headers::Token__Type op_Implicit(::System::Net::Http::Headers::Token a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_TOKEN_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Http::Headers::Token__Type (*)(::System::Net::Http::Headers::Token, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_TOKEN_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EF2EB0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_TOKEN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_TOKEN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Token) == 0xC, "Token size mismatch");
static_assert(offsetof(Token, type) == 0x0, "Token.type offset mismatch");
static_assert(offsetof(Token, m_StartPosition_k_u_BackingField) == 0x4, "Token.m_StartPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(Token, m_EndPosition_k_u_BackingField) == 0x8, "Token.m_EndPosition_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Http::Headers
