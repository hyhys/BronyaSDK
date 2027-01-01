#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/co/CookieToken.h"

#define SYSTEM_NET_COOKIETOKENIZER_CTOR_OFFSET UNITYSDK_OFFSET(0x211DB740)
#define SYSTEM_NET_COOKIETOKENIZER_CCTOR_OFFSET UNITYSDK_OFFSET(0x211DCBB0)
#define SYSTEM_NET_COOKIETOKENIZER_GET_ENDOFCOOKIE_OFFSET UNITYSDK_OFFSET(0x211DC430)
#define SYSTEM_NET_COOKIETOKENIZER_SET_ENDOFCOOKIE_OFFSET UNITYSDK_OFFSET(0x211DC440)
#define SYSTEM_NET_COOKIETOKENIZER_GET_EOF_OFFSET UNITYSDK_OFFSET(0x211DC420)
#define SYSTEM_NET_COOKIETOKENIZER_GET_NAME_OFFSET UNITYSDK_OFFSET(0x211DC450)
#define SYSTEM_NET_COOKIETOKENIZER_SET_NAME_OFFSET UNITYSDK_OFFSET(0x211DC460)
#define SYSTEM_NET_COOKIETOKENIZER_GET_QUOTED_OFFSET UNITYSDK_OFFSET(0x211DC470)
#define SYSTEM_NET_COOKIETOKENIZER_SET_QUOTED_OFFSET UNITYSDK_OFFSET(0x211DC480)
#define SYSTEM_NET_COOKIETOKENIZER_GET_TOKEN_OFFSET UNITYSDK_OFFSET(0x211DC490)
#define SYSTEM_NET_COOKIETOKENIZER_SET_TOKEN_OFFSET UNITYSDK_OFFSET(0x211DC4A0)
#define SYSTEM_NET_COOKIETOKENIZER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x211DC4B0)
#define SYSTEM_NET_COOKIETOKENIZER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x211DC4C0)
#define SYSTEM_NET_COOKIETOKENIZER_EXTRACT_OFFSET UNITYSDK_OFFSET(0x211DC4D0)
#define SYSTEM_NET_COOKIETOKENIZER_FINDNEXT_OFFSET UNITYSDK_OFFSET(0x211DC540)
#define SYSTEM_NET_COOKIETOKENIZER_NEXT_OFFSET UNITYSDK_OFFSET(0x211DC1B0)
#define SYSTEM_NET_COOKIETOKENIZER_RESET_OFFSET UNITYSDK_OFFSET(0x211DC8A0)
#define SYSTEM_NET_COOKIETOKENIZER_TOKENFROMNAME_OFFSET UNITYSDK_OFFSET(0x211DC8E0)

namespace System::Net {
namespace offsets {
struct CookieTokenizer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2796u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_tokenStream = 0x10u;
    static constexpr ::std::size_t kField_m_name = 0x18u;
    static constexpr ::std::size_t kField_m_value = 0x20u;
    static constexpr ::std::size_t kField_m_start = 0x28u;
    static constexpr ::std::size_t kField_m_index = 0x2Cu;
    static constexpr ::std::size_t kField_m_token = 0x30u;
    static constexpr ::std::size_t kField_m_eofCookie = 0x34u;
    static constexpr ::std::size_t kField_m_quoted = 0x35u;
    static constexpr ::std::size_t kField_m_tokenLength = 0x38u;
    static constexpr ::std::size_t kField_m_length = 0x3Cu;
    static constexpr ::std::uint32_t kStatic_RecognizedServerAttributes = 0x421C0u;
    static constexpr ::std::uint32_t kStatic_RecognizedAttributes = 0x421C8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211DB740u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x211DCBB0u;
    static constexpr ::std::uintptr_t kRva_get_EndOfCookie = 0x211DC430u;
    static constexpr ::std::uintptr_t kRva_set_EndOfCookie = 0x211DC440u;
    static constexpr ::std::uintptr_t kRva_get_Eof = 0x211DC420u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x211DC450u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x211DC460u;
    static constexpr ::std::uintptr_t kRva_get_Quoted = 0x211DC470u;
    static constexpr ::std::uintptr_t kRva_set_Quoted = 0x211DC480u;
    static constexpr ::std::uintptr_t kRva_get_Token = 0x211DC490u;
    static constexpr ::std::uintptr_t kRva_set_Token = 0x211DC4A0u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x211DC4B0u;
    static constexpr ::std::uintptr_t kRva_set_Value = 0x211DC4C0u;
    static constexpr ::std::uintptr_t kRva_Extract = 0x211DC4D0u;
    static constexpr ::std::uintptr_t kRva_FindNext = 0x211DC540u;
    static constexpr ::std::uintptr_t kRva_Next = 0x211DC1B0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x211DC8A0u;
    static constexpr ::std::uintptr_t kRva_TokenFromName = 0x211DC8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CookieTokenizer_TypeDefinitionIndex = 2796u;
#pragma pack(push, 1)
class CookieTokenizer : public ::Il2CppObject {
public:
    using RecognizedAttribute = ::System::Net::CookieTokenizer__RecognizedAttribute;
    ::System::String* m_tokenStream; // 0x10
    ::System::String* m_name; // 0x18
    ::System::String* m_value; // 0x20
    ::System::Int32 m_start; // 0x28
    ::System::Int32 m_index; // 0x2C
    ::System::Net::CookieToken m_token; // 0x30
    ::System::Boolean m_eofCookie; // 0x34
    ::System::Boolean m_quoted; // 0x35
    ::std::uint8_t _pad_0x36[0x2];
    ::System::Int32 m_tokenLength; // 0x38
    ::System::Int32 m_length; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Net::CookieTokenizer__RecognizedAttribute>** StaticGet_RecognizedServerAttributes() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Net::CookieTokenizer__RecognizedAttribute>**>(::Il2CppClass::GetStaticFieldFromIndex(CookieTokenizer_TypeDefinitionIndex, 0x421C0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Net::CookieTokenizer__RecognizedAttribute>** StaticGet_RecognizedAttributes() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Net::CookieTokenizer__RecognizedAttribute>**>(::Il2CppClass::GetStaticFieldFromIndex(CookieTokenizer_TypeDefinitionIndex, 0x421C8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211DB740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIETOKENIZER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIETOKENIZER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x211DCBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIETOKENIZER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIETOKENIZER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_EndOfCookie = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndOfCookie { static constexpr ::std::uintptr_t rva = 0x211DC430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndOfCookie"; using Fn = Fn_get_EndOfCookie; };
    ::System::Boolean get_EndOfCookie(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIETOKENIZER_GET_ENDOFCOOKIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIETOKENIZER_GET_ENDOFCOOKIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndOfCookie = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EndOfCookie { static constexpr ::std::uintptr_t rva = 0x211DC440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndOfCookie"; using Fn = Fn_set_EndOfCookie; };
    ::System::Void set_EndOfCookie(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIETOKENIZER_SET_ENDOFCOOKIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIETOKENIZER_SET_ENDOFCOOKIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Eof = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Eof { static constexpr ::std::uintptr_t rva = 0x211DC420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Eof"; using Fn = Fn_get_Eof; };
    ::System::Boolean get_Eof(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIETOKENIZER_GET_EOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIETOKENIZER_GET_EOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x211DC450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIETOKENIZER_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIETOKENIZER_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x211DC460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIETOKENIZER_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIETOKENIZER_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Quoted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Quoted { static constexpr ::std::uintptr_t rva = 0x211DC470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Quoted"; using Fn = Fn_get_Quoted; };
    ::System::Boolean get_Quoted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIETOKENIZER_GET_QUOTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIETOKENIZER_GET_QUOTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Quoted = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Quoted { static constexpr ::std::uintptr_t rva = 0x211DC480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Quoted"; using Fn = Fn_set_Quoted; };
    ::System::Void set_Quoted(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIETOKENIZER_SET_QUOTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIETOKENIZER_SET_QUOTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Token = ::System::Net::CookieToken (*)(void*, const ::MethodInfo*);
    struct Hook_get_Token { static constexpr ::std::uintptr_t rva = 0x211DC490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Token"; using Fn = Fn_get_Token; };
    ::System::Net::CookieToken get_Token(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIETOKENIZER_GET_TOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::CookieToken (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIETOKENIZER_GET_TOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Token = ::System::Void (*)(void*, ::System::Net::CookieToken, const ::MethodInfo*);
    struct Hook_set_Token { static constexpr ::std::uintptr_t rva = 0x211DC4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Token"; using Fn = Fn_set_Token; };
    ::System::Void set_Token(::System::Net::CookieToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIETOKENIZER_SET_TOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::CookieToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIETOKENIZER_SET_TOKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Value = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x211DC4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::String* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIETOKENIZER_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIETOKENIZER_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0x211DC4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIETOKENIZER_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIETOKENIZER_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Extract = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_Extract { static constexpr ::std::uintptr_t rva = 0x211DC4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Extract"; using Fn = Fn_Extract; };
    ::System::String* Extract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIETOKENIZER_EXTRACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIETOKENIZER_EXTRACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FindNext = ::System::Net::CookieToken (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FindNext { static constexpr ::std::uintptr_t rva = 0x211DC540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindNext"; using Fn = Fn_FindNext; };
    ::System::Net::CookieToken FindNext(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIETOKENIZER_FINDNEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::CookieToken (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIETOKENIZER_FINDNEXT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Next = ::System::Net::CookieToken (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Next { static constexpr ::std::uintptr_t rva = 0x211DC1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Next"; using Fn = Fn_Next; };
    ::System::Net::CookieToken Next(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIETOKENIZER_NEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::CookieToken (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIETOKENIZER_NEXT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x211DC8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIETOKENIZER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIETOKENIZER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TokenFromName = ::System::Net::CookieToken (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TokenFromName { static constexpr ::std::uintptr_t rva = 0x211DC8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TokenFromName"; using Fn = Fn_TokenFromName; };
    ::System::Net::CookieToken TokenFromName(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIETOKENIZER_TOKENFROMNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::CookieToken (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIETOKENIZER_TOKENFROMNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CookieTokenizer) == 0x40, "CookieTokenizer size mismatch");
static_assert(offsetof(CookieTokenizer, m_tokenStream) == 0x10, "CookieTokenizer.m_tokenStream offset mismatch");
static_assert(offsetof(CookieTokenizer, m_name) == 0x18, "CookieTokenizer.m_name offset mismatch");
static_assert(offsetof(CookieTokenizer, m_value) == 0x20, "CookieTokenizer.m_value offset mismatch");
static_assert(offsetof(CookieTokenizer, m_start) == 0x28, "CookieTokenizer.m_start offset mismatch");
static_assert(offsetof(CookieTokenizer, m_index) == 0x2C, "CookieTokenizer.m_index offset mismatch");
static_assert(offsetof(CookieTokenizer, m_token) == 0x30, "CookieTokenizer.m_token offset mismatch");
static_assert(offsetof(CookieTokenizer, m_eofCookie) == 0x34, "CookieTokenizer.m_eofCookie offset mismatch");
static_assert(offsetof(CookieTokenizer, m_quoted) == 0x35, "CookieTokenizer.m_quoted offset mismatch");
static_assert(offsetof(CookieTokenizer, m_tokenLength) == 0x38, "CookieTokenizer.m_tokenLength offset mismatch");
static_assert(offsetof(CookieTokenizer, m_length) == 0x3C, "CookieTokenizer.m_length offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
