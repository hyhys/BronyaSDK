#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_WEBUTILITY_CCTOR_OFFSET UNITYSDK_OFFSET(0x21251150)
#define SYSTEM_NET_WEBUTILITY_HTMLENCODE_OFFSET UNITYSDK_OFFSET(0x21250200)
#define SYSTEM_NET_WEBUTILITY_HTMLENCODE_OFFSET_2 UNITYSDK_OFFSET(0x21250450)
#define SYSTEM_NET_WEBUTILITY_INDEXOFHTMLENCODINGCHARS_OFFSET UNITYSDK_OFFSET(0x212502F0)
#define SYSTEM_NET_WEBUTILITY_GET_HTMLENCODECONFORMANCE_OFFSET UNITYSDK_OFFSET(0x21250AC0)
#define SYSTEM_NET_WEBUTILITY_URLDECODEINTERNAL_OFFSET UNITYSDK_OFFSET(0x21250BF0)
#define SYSTEM_NET_WEBUTILITY_URLDECODE_OFFSET UNITYSDK_OFFSET(0x212510E0)
#define SYSTEM_NET_WEBUTILITY_GETNEXTUNICODESCALARVALUEFROMUTF16SURROGATE_OFFSET UNITYSDK_OFFSET(0x21250B90)
#define SYSTEM_NET_WEBUTILITY_HEXTOINT_OFFSET UNITYSDK_OFFSET(0x21250FA0)

namespace System::Net {
namespace offsets {
struct WebUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2773u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__htmlEntityEndingChars = 0x47F30u;
    static constexpr ::std::uint32_t kStatic__htmlDecodeConformance = 0x10730u;
    static constexpr ::std::uint32_t kStatic__htmlEncodeConformance = 0x10734u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21251150u;
    static constexpr ::std::uintptr_t kRva_HtmlEncode = 0x21250200u;
    static constexpr ::std::uintptr_t kRva_HtmlEncode_2 = 0x21250450u;
    static constexpr ::std::uintptr_t kRva_IndexOfHtmlEncodingChars = 0x212502F0u;
    static constexpr ::std::uintptr_t kRva_get_HtmlEncodeConformance = 0x21250AC0u;
    static constexpr ::std::uintptr_t kRva_UrlDecodeInternal = 0x21250BF0u;
    static constexpr ::std::uintptr_t kRva_UrlDecode = 0x212510E0u;
    static constexpr ::std::uintptr_t kRva_GetNextUnicodeScalarValueFromUtf16Surrogate = 0x21250B90u;
    static constexpr ::std::uintptr_t kRva_HexToInt = 0x21250FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WebUtility_TypeDefinitionIndex = 2773u;
#pragma pack(push, 1)
class WebUtility : public ::Il2CppObject {
public:
    using UrlDecoder = ::System::Net::WebUtility__UrlDecoder;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet__htmlEntityEndingChars() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(WebUtility_TypeDefinitionIndex, 0x47F30u));
    }
    [[nodiscard]] static ::System::Net::Configuration::UnicodeDecodingConformance* StaticGet__htmlDecodeConformance() noexcept {
        return reinterpret_cast<::System::Net::Configuration::UnicodeDecodingConformance*>(::Il2CppClass::GetStaticFieldFromIndex(WebUtility_TypeDefinitionIndex, 0x10730u));
    }
    [[nodiscard]] static ::System::Net::Configuration::UnicodeEncodingConformance* StaticGet__htmlEncodeConformance() noexcept {
        return reinterpret_cast<::System::Net::Configuration::UnicodeEncodingConformance*>(::Il2CppClass::GetStaticFieldFromIndex(WebUtility_TypeDefinitionIndex, 0x10734u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21251150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBUTILITY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBUTILITY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HtmlEncode = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HtmlEncode { static constexpr ::std::uintptr_t rva = 0x21250200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HtmlEncode"; using Fn = Fn_HtmlEncode; };
    static ::System::String* HtmlEncode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBUTILITY_HTMLENCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBUTILITY_HTMLENCODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HtmlEncode_2 = ::System::Void (*)(::System::String*, ::System::IO::TextWriter*, const ::MethodInfo*);
    struct Hook_HtmlEncode_2 { static constexpr ::std::uintptr_t rva = 0x21250450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HtmlEncode"; using Fn = Fn_HtmlEncode_2; };
    static ::System::Void HtmlEncode_2(::System::String* a1, ::System::IO::TextWriter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBUTILITY_HTMLENCODE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::IO::TextWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBUTILITY_HTMLENCODE_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IndexOfHtmlEncodingChars = ::System::Int32 (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IndexOfHtmlEncodingChars { static constexpr ::std::uintptr_t rva = 0x212502F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOfHtmlEncodingChars"; using Fn = Fn_IndexOfHtmlEncodingChars; };
    static ::System::Int32 IndexOfHtmlEncodingChars(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBUTILITY_INDEXOFHTMLENCODINGCHARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBUTILITY_INDEXOFHTMLENCODINGCHARS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_HtmlEncodeConformance = ::System::Net::Configuration::UnicodeEncodingConformance (*)(const ::MethodInfo*);
    struct Hook_get_HtmlEncodeConformance { static constexpr ::std::uintptr_t rva = 0x21250AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HtmlEncodeConformance"; using Fn = Fn_get_HtmlEncodeConformance; };
    static ::System::Net::Configuration::UnicodeEncodingConformance get_HtmlEncodeConformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBUTILITY_GET_HTMLENCODECONFORMANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Configuration::UnicodeEncodingConformance (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBUTILITY_GET_HTMLENCODECONFORMANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_UrlDecodeInternal = ::System::String* (*)(::System::String*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook_UrlDecodeInternal { static constexpr ::std::uintptr_t rva = 0x21250BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UrlDecodeInternal"; using Fn = Fn_UrlDecodeInternal; };
    static ::System::String* UrlDecodeInternal(::System::String* a1, ::System::Text::Encoding* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBUTILITY_URLDECODEINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBUTILITY_URLDECODEINTERNAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UrlDecode = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_UrlDecode { static constexpr ::std::uintptr_t rva = 0x212510E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UrlDecode"; using Fn = Fn_UrlDecode; };
    static ::System::String* UrlDecode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBUTILITY_URLDECODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBUTILITY_URLDECODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNextUnicodeScalarValueFromUtf16Surrogate = ::System::Int32 (*)(::System::Char**, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetNextUnicodeScalarValueFromUtf16Surrogate { static constexpr ::std::uintptr_t rva = 0x21250B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextUnicodeScalarValueFromUtf16Surrogate"; using Fn = Fn_GetNextUnicodeScalarValueFromUtf16Surrogate; };
    static ::System::Int32 GetNextUnicodeScalarValueFromUtf16Surrogate(::System::Char** a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBUTILITY_GETNEXTUNICODESCALARVALUEFROMUTF16SURROGATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Char**, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBUTILITY_GETNEXTUNICODESCALARVALUEFROMUTF16SURROGATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HexToInt = ::System::Int32 (*)(::System::Char, const ::MethodInfo*);
    struct Hook_HexToInt { static constexpr ::std::uintptr_t rva = 0x21250FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HexToInt"; using Fn = Fn_HexToInt; };
    static ::System::Int32 HexToInt(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBUTILITY_HEXTOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBUTILITY_HEXTOINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WebUtility) == 0x10, "WebUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
