#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_SECURITY_URI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0459D0)
#define MONO_SECURITY_URI_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E045A30)
#define MONO_SECURITY_URI_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E04A170)
#define MONO_SECURITY_URI_GET_ABSOLUTEPATH_OFFSET UNITYSDK_OFFSET(0x1E045B70)
#define MONO_SECURITY_URI_GET_ISFILE_OFFSET UNITYSDK_OFFSET(0x1E045B80)
#define MONO_SECURITY_URI_GET_ISUNC_OFFSET UNITYSDK_OFFSET(0x1E045C30)
#define MONO_SECURITY_URI_GET_LOCALPATH_OFFSET UNITYSDK_OFFSET(0x1E045C40)
#define MONO_SECURITY_URI_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E045EA0)
#define MONO_SECURITY_URI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E046160)
#define MONO_SECURITY_URI_GETLEFTPART_OFFSET UNITYSDK_OFFSET(0x1E046440)
#define MONO_SECURITY_URI_FROMHEX_OFFSET UNITYSDK_OFFSET(0x1E046E40)
#define MONO_SECURITY_URI_HEXESCAPE_OFFSET UNITYSDK_OFFSET(0x1E046EE0)
#define MONO_SECURITY_URI_HEXUNESCAPE_OFFSET UNITYSDK_OFFSET(0x1E0470F0)
#define MONO_SECURITY_URI_ISHEXDIGIT_OFFSET UNITYSDK_OFFSET(0x1E047620)
#define MONO_SECURITY_URI_ISHEXENCODING_OFFSET UNITYSDK_OFFSET(0x1E047640)
#define MONO_SECURITY_URI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E0477E0)
#define MONO_SECURITY_URI_ESCAPESTRING_OFFSET UNITYSDK_OFFSET(0x1E047D80)
#define MONO_SECURITY_URI_ESCAPESTRING_OFFSET_2 UNITYSDK_OFFSET(0x1E047DE0)
#define MONO_SECURITY_URI_PARSE_OFFSET UNITYSDK_OFFSET(0x1E045AA0)
#define MONO_SECURITY_URI_UNESCAPE_OFFSET UNITYSDK_OFFSET(0x1E045E90)
#define MONO_SECURITY_URI_UNESCAPE_OFFSET_2 UNITYSDK_OFFSET(0x1E0478D0)
#define MONO_SECURITY_URI_PARSEASWINDOWSUNC_OFFSET UNITYSDK_OFFSET(0x1E049320)
#define MONO_SECURITY_URI_PARSEASWINDOWSABSOLUTEFILEPATH_OFFSET UNITYSDK_OFFSET(0x1E0494A0)
#define MONO_SECURITY_URI_PARSEASUNIXABSOLUTEFILEPATH_OFFSET UNITYSDK_OFFSET(0x1E0495B0)
#define MONO_SECURITY_URI_PARSE_OFFSET_2 UNITYSDK_OFFSET(0x1E0484B0)
#define MONO_SECURITY_URI_REDUCE_OFFSET UNITYSDK_OFFSET(0x1E0498A0)
#define MONO_SECURITY_URI_GETSCHEMEDELIMITER_OFFSET UNITYSDK_OFFSET(0x1E049F00)
#define MONO_SECURITY_URI_GETDEFAULTPORT_OFFSET UNITYSDK_OFFSET(0x1E046BF0)
#define MONO_SECURITY_URI_GETOPAQUEWISESCHEMEDELIMITER_OFFSET UNITYSDK_OFFSET(0x1E046B80)
#define MONO_SECURITY_URI_ISPREDEFINEDSCHEME_OFFSET UNITYSDK_OFFSET(0x1E049720)

namespace Mono::Security {
namespace offsets {
struct Uri_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cachedLocalPath = 0x10u;
    static constexpr ::std::size_t kField_query = 0x18u;
    static constexpr ::std::size_t kField_fragment = 0x20u;
    static constexpr ::std::size_t kField_host = 0x28u;
    static constexpr ::std::size_t kField_scheme = 0x30u;
    static constexpr ::std::size_t kField_userinfo = 0x38u;
    static constexpr ::std::size_t kField_path = 0x40u;
    static constexpr ::std::size_t kField_cachedToString = 0x48u;
    static constexpr ::std::size_t kField_source = 0x50u;
    static constexpr ::std::size_t kField_cachedHashCode = 0x58u;
    static constexpr ::std::size_t kField_port = 0x5Cu;
    static constexpr ::std::size_t kField_isOpaquePart = 0x60u;
    static constexpr ::std::size_t kField_userEscaped = 0x61u;
    static constexpr ::std::size_t kField_reduce = 0x62u;
    static constexpr ::std::size_t kField_isUnixFilePath = 0x63u;
    static constexpr ::std::size_t kField_isUnc = 0x64u;
    static constexpr ::std::uint32_t kStatic_SchemeDelimiter = 0x4C10u;
    static constexpr ::std::uint32_t kStatic_UriSchemeNntp = 0x4C18u;
    static constexpr ::std::uint32_t kStatic_UriSchemeGopher = 0x4C20u;
    static constexpr ::std::uint32_t kStatic_UriSchemeFtp = 0x4C28u;
    static constexpr ::std::uint32_t kStatic_UriSchemeNews = 0x4C30u;
    static constexpr ::std::uint32_t kStatic_UriSchemeHttps = 0x4C38u;
    static constexpr ::std::uint32_t kStatic_UriSchemeHttp = 0x4C40u;
    static constexpr ::std::uint32_t kStatic_schemes = 0x4C48u;
    static constexpr ::std::uint32_t kStatic_UriSchemeMailto = 0x4C50u;
    static constexpr ::std::uint32_t kStatic_UriSchemeFile = 0x4C58u;
    static constexpr ::std::uint32_t kStatic_hexUpperChars = 0x4C60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0459D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E045A30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E04A170u;
    static constexpr ::std::uintptr_t kRva_get_AbsolutePath = 0x1E045B70u;
    static constexpr ::std::uintptr_t kRva_get_IsFile = 0x1E045B80u;
    static constexpr ::std::uintptr_t kRva_get_IsUnc = 0x1E045C30u;
    static constexpr ::std::uintptr_t kRva_get_LocalPath = 0x1E045C40u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E045EA0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E046160u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_GetLeftPart = 0x1E046440u;
    static constexpr ::std::uintptr_t kRva_FromHex = 0x1E046E40u;
    static constexpr ::std::uintptr_t kRva_HexEscape = 0x1E046EE0u;
    static constexpr ::std::uintptr_t kRva_HexUnescape = 0x1E0470F0u;
    static constexpr ::std::uintptr_t kRva_IsHexDigit = 0x1E047620u;
    static constexpr ::std::uintptr_t kRva_IsHexEncoding = 0x1E047640u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E0477E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_EscapeString = 0x1E047D80u;
    static constexpr ::std::uintptr_t kRva_EscapeString_2 = 0x1E047DE0u;
    static constexpr ::std::uintptr_t kRva_Parse = 0x1E045AA0u;
    static constexpr ::std::uintptr_t kRva_Unescape = 0x1E045E90u;
    static constexpr ::std::uintptr_t kRva_Unescape_2 = 0x1E0478D0u;
    static constexpr ::std::uintptr_t kRva_ParseAsWindowsUNC = 0x1E049320u;
    static constexpr ::std::uintptr_t kRva_ParseAsWindowsAbsoluteFilePath = 0x1E0494A0u;
    static constexpr ::std::uintptr_t kRva_ParseAsUnixAbsoluteFilePath = 0x1E0495B0u;
    static constexpr ::std::uintptr_t kRva_Parse_2 = 0x1E0484B0u;
    static constexpr ::std::uintptr_t kRva_Reduce = 0x1E0498A0u;
    static constexpr ::std::uintptr_t kRva_GetSchemeDelimiter = 0x1E049F00u;
    static constexpr ::std::uintptr_t kRva_GetDefaultPort = 0x1E046BF0u;
    static constexpr ::std::uintptr_t kRva_GetOpaqueWiseSchemeDelimiter = 0x1E046B80u;
    static constexpr ::std::uintptr_t kRva_IsPredefinedScheme = 0x1E049720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Uri_TypeDefinitionIndex = 52u;
#pragma pack(push, 1)
class Uri : public ::Il2CppObject {
public:
    using UriScheme = ::Mono::Security::Uri__UriScheme;
    ::System::String* cachedLocalPath; // 0x10
    ::System::String* query; // 0x18
    ::System::String* fragment; // 0x20
    ::System::String* host; // 0x28
    ::System::String* scheme; // 0x30
    ::System::String* userinfo; // 0x38
    ::System::String* path; // 0x40
    ::System::String* cachedToString; // 0x48
    ::System::String* source; // 0x50
    ::System::Int32 cachedHashCode; // 0x58
    ::System::Int32 port; // 0x5C
    ::System::Boolean isOpaquePart; // 0x60
    ::System::Boolean userEscaped; // 0x61
    ::System::Boolean reduce; // 0x62
    ::System::Boolean isUnixFilePath; // 0x63
    ::System::Boolean isUnc; // 0x64
    ::std::uint8_t _tail_pad_0x65[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_SchemeDelimiter() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(Uri_TypeDefinitionIndex, 0x4C10u));
    }
    [[nodiscard]] static ::System::String** StaticGet_UriSchemeNntp() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(Uri_TypeDefinitionIndex, 0x4C18u));
    }
    [[nodiscard]] static ::System::String** StaticGet_UriSchemeGopher() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(Uri_TypeDefinitionIndex, 0x4C20u));
    }
    [[nodiscard]] static ::System::String** StaticGet_UriSchemeFtp() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(Uri_TypeDefinitionIndex, 0x4C28u));
    }
    [[nodiscard]] static ::System::String** StaticGet_UriSchemeNews() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(Uri_TypeDefinitionIndex, 0x4C30u));
    }
    [[nodiscard]] static ::System::String** StaticGet_UriSchemeHttps() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(Uri_TypeDefinitionIndex, 0x4C38u));
    }
    [[nodiscard]] static ::System::String** StaticGet_UriSchemeHttp() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(Uri_TypeDefinitionIndex, 0x4C40u));
    }
    [[nodiscard]] static ::Il2CppArray<::Mono::Security::Uri__UriScheme>** StaticGet_schemes() noexcept {
        return reinterpret_cast<::Il2CppArray<::Mono::Security::Uri__UriScheme>**>(::Il2CppClass::GetStaticFieldFromIndex(Uri_TypeDefinitionIndex, 0x4C48u));
    }
    [[nodiscard]] static ::System::String** StaticGet_UriSchemeMailto() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(Uri_TypeDefinitionIndex, 0x4C50u));
    }
    [[nodiscard]] static ::System::String** StaticGet_UriSchemeFile() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(Uri_TypeDefinitionIndex, 0x4C58u));
    }
    [[nodiscard]] static ::System::String** StaticGet_hexUpperChars() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(Uri_TypeDefinitionIndex, 0x4C60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0459D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_URI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_URI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E045A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_URI_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_URI_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E04A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_URI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_URI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_AbsolutePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbsolutePath { static constexpr ::std::uintptr_t rva = 0x1E045B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbsolutePath"; using Fn = Fn_get_AbsolutePath; };
    ::System::String* get_AbsolutePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_URI_GET_ABSOLUTEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_URI_GET_ABSOLUTEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFile = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFile { static constexpr ::std::uintptr_t rva = 0x1E045B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFile"; using Fn = Fn_get_IsFile; };
    ::System::Boolean get_IsFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_URI_GET_ISFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_URI_GET_ISFILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnc = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnc { static constexpr ::std::uintptr_t rva = 0x1E045C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnc"; using Fn = Fn_get_IsUnc; };
    ::System::Boolean get_IsUnc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_URI_GET_ISUNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_URI_GET_ISUNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LocalPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalPath { static constexpr ::std::uintptr_t rva = 0x1E045C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalPath"; using Fn = Fn_get_LocalPath; };
    ::System::String* get_LocalPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_URI_GET_LOCALPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_URI_GET_LOCALPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E045EA0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_URI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_URI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E046160u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_URI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_URI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_GetLeftPart = ::System::String* (*)(void*, ::Mono::Security::UriPartial, const ::MethodInfo*);
    struct Hook_GetLeftPart { static constexpr ::std::uintptr_t rva = 0x1E046440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLeftPart"; using Fn = Fn_GetLeftPart; };
    ::System::String* GetLeftPart(::Mono::Security::UriPartial a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_URI_GETLEFTPART_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Mono::Security::UriPartial, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_URI_GETLEFTPART_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FromHex = ::System::Int32 (*)(::System::Char, const ::MethodInfo*);
    struct Hook_FromHex { static constexpr ::std::uintptr_t rva = 0x1E046E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromHex"; using Fn = Fn_FromHex; };
    static ::System::Int32 FromHex(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_URI_FROMHEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_URI_FROMHEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HexEscape = ::System::String* (*)(::System::Char, const ::MethodInfo*);
    struct Hook_HexEscape { static constexpr ::std::uintptr_t rva = 0x1E046EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HexEscape"; using Fn = Fn_HexEscape; };
    static ::System::String* HexEscape(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_URI_HEXESCAPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_URI_HEXESCAPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HexUnescape = ::System::Char (*)(::System::String*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_HexUnescape { static constexpr ::std::uintptr_t rva = 0x1E0470F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HexUnescape"; using Fn = Fn_HexUnescape; };
    static ::System::Char HexUnescape(::System::String* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_URI_HEXUNESCAPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(::System::String*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_URI_HEXUNESCAPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsHexDigit = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsHexDigit { static constexpr ::std::uintptr_t rva = 0x1E047620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHexDigit"; using Fn = Fn_IsHexDigit; };
    static ::System::Boolean IsHexDigit(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_URI_ISHEXDIGIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_URI_ISHEXDIGIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsHexEncoding = ::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsHexEncoding { static constexpr ::std::uintptr_t rva = 0x1E047640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHexEncoding"; using Fn = Fn_IsHexEncoding; };
    static ::System::Boolean IsHexEncoding(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_URI_ISHEXENCODING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_URI_ISHEXENCODING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E0477E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_URI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_URI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_EscapeString = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EscapeString { static constexpr ::std::uintptr_t rva = 0x1E047D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EscapeString"; using Fn = Fn_EscapeString; };
    static ::System::String* EscapeString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_URI_ESCAPESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_URI_ESCAPESTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EscapeString_2 = ::System::String* (*)(::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EscapeString_2 { static constexpr ::std::uintptr_t rva = 0x1E047DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EscapeString"; using Fn = Fn_EscapeString_2; };
    static ::System::String* EscapeString_2(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_URI_ESCAPESTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_URI_ESCAPESTRING_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Parse = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x1E045AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    ::System::Void Parse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_URI_PARSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_URI_PARSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Unescape = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Unescape { static constexpr ::std::uintptr_t rva = 0x1E045E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unescape"; using Fn = Fn_Unescape; };
    ::System::String* Unescape(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_URI_UNESCAPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_URI_UNESCAPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Unescape_2 = ::System::String* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Unescape_2 { static constexpr ::std::uintptr_t rva = 0x1E0478D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unescape"; using Fn = Fn_Unescape_2; };
    ::System::String* Unescape_2(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_URI_UNESCAPE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_URI_UNESCAPE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ParseAsWindowsUNC = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ParseAsWindowsUNC { static constexpr ::std::uintptr_t rva = 0x1E049320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseAsWindowsUNC"; using Fn = Fn_ParseAsWindowsUNC; };
    ::System::Void ParseAsWindowsUNC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_URI_PARSEASWINDOWSUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_URI_PARSEASWINDOWSUNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseAsWindowsAbsoluteFilePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ParseAsWindowsAbsoluteFilePath { static constexpr ::std::uintptr_t rva = 0x1E0494A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseAsWindowsAbsoluteFilePath"; using Fn = Fn_ParseAsWindowsAbsoluteFilePath; };
    ::System::Void ParseAsWindowsAbsoluteFilePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_URI_PARSEASWINDOWSABSOLUTEFILEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_URI_PARSEASWINDOWSABSOLUTEFILEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseAsUnixAbsoluteFilePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ParseAsUnixAbsoluteFilePath { static constexpr ::std::uintptr_t rva = 0x1E0495B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseAsUnixAbsoluteFilePath"; using Fn = Fn_ParseAsUnixAbsoluteFilePath; };
    ::System::Void ParseAsUnixAbsoluteFilePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_URI_PARSEASUNIXABSOLUTEFILEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_URI_PARSEASUNIXABSOLUTEFILEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Parse_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Parse_2 { static constexpr ::std::uintptr_t rva = 0x1E0484B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse_2; };
    ::System::Void Parse_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_URI_PARSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_URI_PARSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reduce = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Reduce { static constexpr ::std::uintptr_t rva = 0x1E0498A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reduce"; using Fn = Fn_Reduce; };
    static ::System::String* Reduce(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_URI_REDUCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_URI_REDUCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSchemeDelimiter = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetSchemeDelimiter { static constexpr ::std::uintptr_t rva = 0x1E049F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSchemeDelimiter"; using Fn = Fn_GetSchemeDelimiter; };
    static ::System::String* GetSchemeDelimiter(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_URI_GETSCHEMEDELIMITER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_URI_GETSCHEMEDELIMITER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDefaultPort = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetDefaultPort { static constexpr ::std::uintptr_t rva = 0x1E046BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultPort"; using Fn = Fn_GetDefaultPort; };
    static ::System::Int32 GetDefaultPort(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_URI_GETDEFAULTPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_URI_GETDEFAULTPORT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetOpaqueWiseSchemeDelimiter = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOpaqueWiseSchemeDelimiter { static constexpr ::std::uintptr_t rva = 0x1E046B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOpaqueWiseSchemeDelimiter"; using Fn = Fn_GetOpaqueWiseSchemeDelimiter; };
    ::System::String* GetOpaqueWiseSchemeDelimiter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_URI_GETOPAQUEWISESCHEMEDELIMITER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_URI_GETOPAQUEWISESCHEMEDELIMITER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPredefinedScheme = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsPredefinedScheme { static constexpr ::std::uintptr_t rva = 0x1E049720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPredefinedScheme"; using Fn = Fn_IsPredefinedScheme; };
    static ::System::Boolean IsPredefinedScheme(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_URI_ISPREDEFINEDSCHEME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_URI_ISPREDEFINEDSCHEME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Uri) == 0x68, "Uri size mismatch");
static_assert(offsetof(Uri, cachedLocalPath) == 0x10, "Uri.cachedLocalPath offset mismatch");
static_assert(offsetof(Uri, query) == 0x18, "Uri.query offset mismatch");
static_assert(offsetof(Uri, fragment) == 0x20, "Uri.fragment offset mismatch");
static_assert(offsetof(Uri, host) == 0x28, "Uri.host offset mismatch");
static_assert(offsetof(Uri, scheme) == 0x30, "Uri.scheme offset mismatch");
static_assert(offsetof(Uri, userinfo) == 0x38, "Uri.userinfo offset mismatch");
static_assert(offsetof(Uri, path) == 0x40, "Uri.path offset mismatch");
static_assert(offsetof(Uri, cachedToString) == 0x48, "Uri.cachedToString offset mismatch");
static_assert(offsetof(Uri, source) == 0x50, "Uri.source offset mismatch");
static_assert(offsetof(Uri, cachedHashCode) == 0x58, "Uri.cachedHashCode offset mismatch");
static_assert(offsetof(Uri, port) == 0x5C, "Uri.port offset mismatch");
static_assert(offsetof(Uri, isOpaquePart) == 0x60, "Uri.isOpaquePart offset mismatch");
static_assert(offsetof(Uri, userEscaped) == 0x61, "Uri.userEscaped offset mismatch");
static_assert(offsetof(Uri, reduce) == 0x62, "Uri.reduce offset mismatch");
static_assert(offsetof(Uri, isUnixFilePath) == 0x63, "Uri.isUnixFilePath offset mismatch");
static_assert(offsetof(Uri, isUnc) == 0x64, "Uri.isUnc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security
