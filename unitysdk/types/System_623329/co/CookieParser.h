#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_COOKIEPARSER_CTOR_OFFSET UNITYSDK_OFFSET(0x211DB6D0)
#define SYSTEM_NET_COOKIEPARSER_GET_OFFSET UNITYSDK_OFFSET(0x211DB760)
#define SYSTEM_NET_COOKIEPARSER_CHECKQUOTED_OFFSET UNITYSDK_OFFSET(0x211DC3C0)

namespace System::Net {
namespace offsets {
struct CookieParser_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2798u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_tokenizer = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211DB6D0u;
    static constexpr ::std::uintptr_t kRva_Get = 0x211DB760u;
    static constexpr ::std::uintptr_t kRva_CheckQuoted = 0x211DC3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CookieParser_TypeDefinitionIndex = 2798u;
#pragma pack(push, 1)
class CookieParser : public ::Il2CppObject {
public:
    ::System::Net::CookieTokenizer* m_tokenizer; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211DB6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIEPARSER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIEPARSER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Get = ::System::Net::Cookie* (*)(void*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x211DB760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::System::Net::Cookie* Get(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIEPARSER_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Cookie* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIEPARSER_GET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckQuoted = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CheckQuoted { static constexpr ::std::uintptr_t rva = 0x211DC3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckQuoted"; using Fn = Fn_CheckQuoted; };
    static ::System::String* CheckQuoted(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_COOKIEPARSER_CHECKQUOTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_COOKIEPARSER_CHECKQUOTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CookieParser) == 0x18, "CookieParser size mismatch");
static_assert(offsetof(CookieParser, m_tokenizer) == 0x10, "CookieParser.m_tokenizer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
