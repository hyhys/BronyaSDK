#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_WEB_HTTPUTILITY_URLDECODE_OFFSET UNITYSDK_OFFSET(0x2129C550)
#define SYSTEM_WEB_HTTPUTILITY_WRITECHARBYTES_OFFSET UNITYSDK_OFFSET(0x2129CB10)
#define SYSTEM_WEB_HTTPUTILITY_URLDECODE_OFFSET_2 UNITYSDK_OFFSET(0x2129C570)
#define SYSTEM_WEB_HTTPUTILITY_GETINT_OFFSET UNITYSDK_OFFSET(0x2129CF80)
#define SYSTEM_WEB_HTTPUTILITY_GETCHAR_OFFSET UNITYSDK_OFFSET(0x2129CEA0)
#define SYSTEM_WEB_HTTPUTILITY_URLENCODE_OFFSET UNITYSDK_OFFSET(0x2129CFB0)
#define SYSTEM_WEB_HTTPUTILITY_URLENCODE_OFFSET_2 UNITYSDK_OFFSET(0x2129CFD0)
#define SYSTEM_WEB_HTTPUTILITY_URLENCODETOBYTES_OFFSET UNITYSDK_OFFSET(0x2129D330)
#define SYSTEM_WEB_HTTPUTILITY_HTMLDECODE_OFFSET UNITYSDK_OFFSET(0x2129D530)
#define SYSTEM_WEB_HTTPUTILITY_PARSEQUERYSTRING_OFFSET UNITYSDK_OFFSET(0x2129D6D0)
#define SYSTEM_WEB_HTTPUTILITY_PARSEQUERYSTRING_OFFSET_2 UNITYSDK_OFFSET(0x2129D6F0)
#define SYSTEM_WEB_HTTPUTILITY_PARSEQUERYSTRING_OFFSET_3 UNITYSDK_OFFSET(0x2129D8E0)

namespace System::Web {
namespace offsets {
struct HttpUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2663u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_UrlDecode = 0x2129C550u;
    static constexpr ::std::uintptr_t kRva_WriteCharBytes = 0x2129CB10u;
    static constexpr ::std::uintptr_t kRva_UrlDecode_2 = 0x2129C570u;
    static constexpr ::std::uintptr_t kRva_GetInt = 0x2129CF80u;
    static constexpr ::std::uintptr_t kRva_GetChar = 0x2129CEA0u;
    static constexpr ::std::uintptr_t kRva_UrlEncode = 0x2129CFB0u;
    static constexpr ::std::uintptr_t kRva_UrlEncode_2 = 0x2129CFD0u;
    static constexpr ::std::uintptr_t kRva_UrlEncodeToBytes = 0x2129D330u;
    static constexpr ::std::uintptr_t kRva_HtmlDecode = 0x2129D530u;
    static constexpr ::std::uintptr_t kRva_ParseQueryString = 0x2129D6D0u;
    static constexpr ::std::uintptr_t kRva_ParseQueryString_2 = 0x2129D6F0u;
    static constexpr ::std::uintptr_t kRva_ParseQueryString_3 = 0x2129D8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpUtility_TypeDefinitionIndex = 2663u;
#pragma pack(push, 1)
class HttpUtility : public ::Il2CppObject {
public:
    using HttpQSCollection = ::System::Web::HttpUtility__HttpQSCollection;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_UrlDecode = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_UrlDecode { static constexpr ::std::uintptr_t rva = 0x2129C550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UrlDecode"; using Fn = Fn_UrlDecode; };
    static ::System::String* UrlDecode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_WEB_HTTPUTILITY_URLDECODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_WEB_HTTPUTILITY_URLDECODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_WriteCharBytes = ::System::Void (*)(::System::Collections::IList*, ::System::Char, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook_WriteCharBytes { static constexpr ::std::uintptr_t rva = 0x2129CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteCharBytes"; using Fn = Fn_WriteCharBytes; };
    static ::System::Void WriteCharBytes(::System::Collections::IList* a1, ::System::Char a2, ::System::Text::Encoding* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_WEB_HTTPUTILITY_WRITECHARBYTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Collections::IList*, ::System::Char, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_WEB_HTTPUTILITY_WRITECHARBYTES_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_UrlDecode_2 = ::System::String* (*)(::System::String*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook_UrlDecode_2 { static constexpr ::std::uintptr_t rva = 0x2129C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UrlDecode"; using Fn = Fn_UrlDecode_2; };
    static ::System::String* UrlDecode_2(::System::String* a1, ::System::Text::Encoding* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_WEB_HTTPUTILITY_URLDECODE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_WEB_HTTPUTILITY_URLDECODE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetInt = ::System::Int32 (*)(::System::Byte, const ::MethodInfo*);
    struct Hook_GetInt { static constexpr ::std::uintptr_t rva = 0x2129CF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInt"; using Fn = Fn_GetInt; };
    static ::System::Int32 GetInt(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_WEB_HTTPUTILITY_GETINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_WEB_HTTPUTILITY_GETINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetChar = ::System::Int32 (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetChar { static constexpr ::std::uintptr_t rva = 0x2129CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChar"; using Fn = Fn_GetChar; };
    static ::System::Int32 GetChar(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_WEB_HTTPUTILITY_GETCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_WEB_HTTPUTILITY_GETCHAR_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_UrlEncode = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_UrlEncode { static constexpr ::std::uintptr_t rva = 0x2129CFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UrlEncode"; using Fn = Fn_UrlEncode; };
    static ::System::String* UrlEncode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_WEB_HTTPUTILITY_URLENCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_WEB_HTTPUTILITY_URLENCODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UrlEncode_2 = ::System::String* (*)(::System::String*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook_UrlEncode_2 { static constexpr ::std::uintptr_t rva = 0x2129CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UrlEncode"; using Fn = Fn_UrlEncode_2; };
    static ::System::String* UrlEncode_2(::System::String* a1, ::System::Text::Encoding* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_WEB_HTTPUTILITY_URLENCODE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_WEB_HTTPUTILITY_URLENCODE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UrlEncodeToBytes = ::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_UrlEncodeToBytes { static constexpr ::std::uintptr_t rva = 0x2129D330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UrlEncodeToBytes"; using Fn = Fn_UrlEncodeToBytes; };
    static ::Il2CppArray<::System::Byte>* UrlEncodeToBytes(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_WEB_HTTPUTILITY_URLENCODETOBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_WEB_HTTPUTILITY_URLENCODETOBYTES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HtmlDecode = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HtmlDecode { static constexpr ::std::uintptr_t rva = 0x2129D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HtmlDecode"; using Fn = Fn_HtmlDecode; };
    static ::System::String* HtmlDecode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_WEB_HTTPUTILITY_HTMLDECODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_WEB_HTTPUTILITY_HTMLDECODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ParseQueryString = ::System::Collections::Specialized::NameValueCollection* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ParseQueryString { static constexpr ::std::uintptr_t rva = 0x2129D6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseQueryString"; using Fn = Fn_ParseQueryString; };
    static ::System::Collections::Specialized::NameValueCollection* ParseQueryString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_WEB_HTTPUTILITY_PARSEQUERYSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::Specialized::NameValueCollection* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_WEB_HTTPUTILITY_PARSEQUERYSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ParseQueryString_2 = ::System::Collections::Specialized::NameValueCollection* (*)(::System::String*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook_ParseQueryString_2 { static constexpr ::std::uintptr_t rva = 0x2129D6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseQueryString"; using Fn = Fn_ParseQueryString_2; };
    static ::System::Collections::Specialized::NameValueCollection* ParseQueryString_2(::System::String* a1, ::System::Text::Encoding* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_WEB_HTTPUTILITY_PARSEQUERYSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::Specialized::NameValueCollection* (*)(::System::String*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_WEB_HTTPUTILITY_PARSEQUERYSTRING_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ParseQueryString_3 = ::System::Void (*)(::System::String*, ::System::Text::Encoding*, ::System::Collections::Specialized::NameValueCollection*, const ::MethodInfo*);
    struct Hook_ParseQueryString_3 { static constexpr ::std::uintptr_t rva = 0x2129D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseQueryString"; using Fn = Fn_ParseQueryString_3; };
    static ::System::Void ParseQueryString_3(::System::String* a1, ::System::Text::Encoding* a2, ::System::Collections::Specialized::NameValueCollection* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_WEB_HTTPUTILITY_PARSEQUERYSTRING_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Text::Encoding*, ::System::Collections::Specialized::NameValueCollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_WEB_HTTPUTILITY_PARSEQUERYSTRING_OFFSET_3);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpUtility) == 0x10, "HttpUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Web
