#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKENIZER_INIT_OFFSET UNITYSDK_OFFSET(0x3EBDDE0)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKENIZER_INIT_OFFSET_2 UNITYSDK_OFFSET(0x3112590)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKENIZER_GETNEXTTOKEN_OFFSET UNITYSDK_OFFSET(0x3EBDDF0)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKENIZER_GET_EOL_OFFSET UNITYSDK_OFFSET(0x3EBDE10)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKENIZER_BACKONE_OFFSET UNITYSDK_OFFSET(0x3EBDE40)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKENIZER_GET_NEXTCHAR_OFFSET UNITYSDK_OFFSET(0x3EBDE50)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKENIZER_GET_CURRENTCHAR_OFFSET UNITYSDK_OFFSET(0x3EBDE90)

namespace System::Globalization {
namespace offsets {
struct TimeSpanParse__TimeSpanTokenizer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 777u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_pos = 0x0u;
    static constexpr ::std::size_t kField_m_value = 0x8u;
    static constexpr ::std::uintptr_t kRva_Init = 0x3EBDDE0u;
    static constexpr ::std::uintptr_t kRva_Init_2 = 0x3112590u;
    static constexpr ::std::uintptr_t kRva_GetNextToken = 0x3EBDDF0u;
    static constexpr ::std::uintptr_t kRva_get_EOL = 0x3EBDE10u;
    static constexpr ::std::uintptr_t kRva_BackOne = 0x3EBDE40u;
    static constexpr ::std::uintptr_t kRva_get_NextChar = 0x3EBDE50u;
    static constexpr ::std::uintptr_t kRva_get_CurrentChar = 0x3EBDE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeSpanParse__TimeSpanTokenizer_TypeDefinitionIndex = 777u;
#pragma pack(push, 1)
struct TimeSpanParse__TimeSpanTokenizer {
    ::System::Int32 m_pos; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* m_value; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x3EBDDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKENIZER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKENIZER_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init_2 = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Init_2 { static constexpr ::std::uintptr_t rva = 0x3112590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init_2; };
    ::System::Void Init_2(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKENIZER_INIT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKENIZER_INIT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    struct Hook_GetNextToken { static constexpr ::std::uintptr_t rva = 0x3EBDDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextToken"; };
    template <typename _SdkRet = ::System::Globalization::TimeSpanParse__TimeSpanToken>
    _SdkRet GetNextToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKENIZER_GETNEXTTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKENIZER_GETNEXTTOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EOL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EOL { static constexpr ::std::uintptr_t rva = 0x3EBDE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EOL"; using Fn = Fn_get_EOL; };
    ::System::Boolean get_EOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKENIZER_GET_EOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKENIZER_GET_EOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BackOne = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BackOne { static constexpr ::std::uintptr_t rva = 0x3EBDE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BackOne"; using Fn = Fn_BackOne; };
    ::System::Void BackOne(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKENIZER_BACKONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKENIZER_BACKONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextChar = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextChar { static constexpr ::std::uintptr_t rva = 0x3EBDE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextChar"; using Fn = Fn_get_NextChar; };
    ::System::Char get_NextChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKENIZER_GET_NEXTCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKENIZER_GET_NEXTCHAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentChar = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentChar { static constexpr ::std::uintptr_t rva = 0x3EBDE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentChar"; using Fn = Fn_get_CurrentChar; };
    ::System::Char get_CurrentChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKENIZER_GET_CURRENTCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKENIZER_GET_CURRENTCHAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeSpanParse__TimeSpanTokenizer) == 0x10, "TimeSpanParse__TimeSpanTokenizer size mismatch");
static_assert(offsetof(TimeSpanParse__TimeSpanTokenizer, m_pos) == 0x0, "TimeSpanParse__TimeSpanTokenizer.m_pos offset mismatch");
static_assert(offsetof(TimeSpanParse__TimeSpanTokenizer, m_value) == 0x8, "TimeSpanParse__TimeSpanTokenizer.m_value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
