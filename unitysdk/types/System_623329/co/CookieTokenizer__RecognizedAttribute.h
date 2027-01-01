#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/co/CookieToken.h"

#define SYSTEM_NET_COOKIETOKENIZER_RECOGNIZEDATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x115C0)
#define SYSTEM_NET_COOKIETOKENIZER_RECOGNIZEDATTRIBUTE_GET_TOKEN_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define SYSTEM_NET_COOKIETOKENIZER_RECOGNIZEDATTRIBUTE_ISEQUALTO_OFFSET UNITYSDK_OFFSET(0x3EF9BC0)

namespace System::Net {
namespace offsets {
struct CookieTokenizer__RecognizedAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2797u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_name = 0x0u;
    static constexpr ::std::size_t kField_m_token = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x115C0u;
    static constexpr ::std::uintptr_t kRva_get_Token = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_IsEqualTo = 0x3EF9BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CookieTokenizer__RecognizedAttribute_TypeDefinitionIndex = 2797u;
#pragma pack(push, 1)
struct CookieTokenizer__RecognizedAttribute {
    ::System::String* m_name; // 0x0
    ::System::Net::CookieToken m_token; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Net::CookieToken, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Net::CookieToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIETOKENIZER_RECOGNIZEDATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Net::CookieToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIETOKENIZER_RECOGNIZEDATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Token = ::System::Net::CookieToken (*)(void*, const ::MethodInfo*);
    struct Hook_get_Token { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Token"; using Fn = Fn_get_Token; };
    ::System::Net::CookieToken get_Token(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIETOKENIZER_RECOGNIZEDATTRIBUTE_GET_TOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::CookieToken (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIETOKENIZER_RECOGNIZEDATTRIBUTE_GET_TOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEqualTo = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsEqualTo { static constexpr ::std::uintptr_t rva = 0x3EF9BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEqualTo"; using Fn = Fn_IsEqualTo; };
    ::System::Boolean IsEqualTo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIETOKENIZER_RECOGNIZEDATTRIBUTE_ISEQUALTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIETOKENIZER_RECOGNIZEDATTRIBUTE_ISEQUALTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CookieTokenizer__RecognizedAttribute) == 0x10, "CookieTokenizer__RecognizedAttribute size mismatch");
static_assert(offsetof(CookieTokenizer__RecognizedAttribute, m_name) == 0x0, "CookieTokenizer__RecognizedAttribute.m_name offset mismatch");
static_assert(offsetof(CookieTokenizer__RecognizedAttribute, m_token) == 0x8, "CookieTokenizer__RecognizedAttribute.m_token offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
