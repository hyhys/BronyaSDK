#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ur/UriSyntaxFlags.h"

#define SYSTEM_URIPARSER_CCTOR_OFFSET UNITYSDK_OFFSET(0x2129B1D0)
#define SYSTEM_URIPARSER_CTOR_OFFSET UNITYSDK_OFFSET(0x2129BFD0)
#define SYSTEM_URIPARSER_GET_SCHEMENAME_OFFSET UNITYSDK_OFFSET(0x2129ACE0)
#define SYSTEM_URIPARSER_GET_DEFAULTPORT_OFFSET UNITYSDK_OFFSET(0x2129ACF0)
#define SYSTEM_URIPARSER_ONNEWURI_OFFSET UNITYSDK_OFFSET(0x2129AD00)
#define SYSTEM_URIPARSER_INITIALIZEANDVALIDATE_OFFSET UNITYSDK_OFFSET(0x2129AD10)
#define SYSTEM_URIPARSER_RESOLVE_OFFSET UNITYSDK_OFFSET(0x2129AD70)
#define SYSTEM_URIPARSER_GETCOMPONENTS_OFFSET UNITYSDK_OFFSET(0x2129AFE0)
#define SYSTEM_URIPARSER_ISWELLFORMEDORIGINALSTRING_OFFSET UNITYSDK_OFFSET(0x2129B1B0)
#define SYSTEM_URIPARSER_GET_SHOULDUSELEGACYV2QUIRKS_OFFSET UNITYSDK_OFFSET(0x21294070)
#define SYSTEM_URIPARSER_GET_FLAGS_OFFSET UNITYSDK_OFFSET(0x2129BF80)
#define SYSTEM_URIPARSER_NOTANY_OFFSET UNITYSDK_OFFSET(0x2128F780)
#define SYSTEM_URIPARSER_INFACT_OFFSET UNITYSDK_OFFSET(0x21285CE0)
#define SYSTEM_URIPARSER_ISALLSET_OFFSET UNITYSDK_OFFSET(0x2128F740)
#define SYSTEM_URIPARSER_ISFULLMATCH_OFFSET UNITYSDK_OFFSET(0x2129BF90)
#define SYSTEM_URIPARSER_FINDORFETCHASUNKNOWNV1SYNTAX_OFFSET UNITYSDK_OFFSET(0x212944C0)
#define SYSTEM_URIPARSER_GETSYNTAX_OFFSET UNITYSDK_OFFSET(0x21299C50)
#define SYSTEM_URIPARSER_GET_ISSIMPLE_OFFSET UNITYSDK_OFFSET(0x21288190)
#define SYSTEM_URIPARSER_INTERNALONNEWURI_OFFSET UNITYSDK_OFFSET(0x21297470)
#define SYSTEM_URIPARSER_INTERNALVALIDATE_OFFSET UNITYSDK_OFFSET(0x21297510)
#define SYSTEM_URIPARSER_INTERNALRESOLVE_OFFSET UNITYSDK_OFFSET(0x21288B10)
#define SYSTEM_URIPARSER_INTERNALGETCOMPONENTS_OFFSET UNITYSDK_OFFSET(0x21291880)
#define SYSTEM_URIPARSER_INTERNALISWELLFORMEDORIGINALSTRING_OFFSET UNITYSDK_OFFSET(0x21298200)

namespace System {
namespace offsets {
struct UriParser_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2477u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Scheme = 0x10u;
    static constexpr ::std::size_t kField_m_UpdatableFlagsUsed = 0x18u;
    static constexpr ::std::size_t kField_m_UpdatableFlags = 0x1Cu;
    static constexpr ::std::size_t kField_m_Port = 0x20u;
    static constexpr ::std::size_t kField_m_Flags = 0x24u;
    static constexpr ::std::uint32_t kStatic_NetTcpUri = 0x4B0B0u;
    static constexpr ::std::uint32_t kStatic_LdapUri = 0x4B0B8u;
    static constexpr ::std::uint32_t kStatic_UuidUri = 0x4B0C0u;
    static constexpr ::std::uint32_t kStatic_MailToUri = 0x4B0C8u;
    static constexpr ::std::uint32_t kStatic_WssUri = 0x4B0D0u;
    static constexpr ::std::uint32_t kStatic_HttpUri = 0x4B0D8u;
    static constexpr ::std::uint32_t kStatic_m_TempTable = 0x4B0E0u;
    static constexpr ::std::uint32_t kStatic_TelnetUri = 0x4B0E8u;
    static constexpr ::std::uint32_t kStatic_NetPipeUri = 0x4B0F0u;
    static constexpr ::std::uint32_t kStatic_FileUri = 0x4B0F8u;
    static constexpr ::std::uint32_t kStatic_HttpsUri = 0x4B100u;
    static constexpr ::std::uint32_t kStatic_VsMacrosUri = 0x4B108u;
    static constexpr ::std::uint32_t kStatic_FtpUri = 0x4B110u;
    static constexpr ::std::uint32_t kStatic_GopherUri = 0x4B118u;
    static constexpr ::std::uint32_t kStatic_WsUri = 0x4B120u;
    static constexpr ::std::uint32_t kStatic_NewsUri = 0x4B128u;
    static constexpr ::std::uint32_t kStatic_NntpUri = 0x4B130u;
    static constexpr ::std::uint32_t kStatic_m_Table = 0x4B138u;
    static constexpr ::std::uint32_t kStatic_s_QuirksVersion = 0x11260u;
    static constexpr ::std::uint32_t kStatic_HttpSyntaxFlags = 0x11264u;
    static constexpr ::std::uint32_t kStatic_FileSyntaxFlags = 0x11268u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2129B1D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2129BFD0u;
    static constexpr ::std::uintptr_t kRva_get_SchemeName = 0x2129ACE0u;
    static constexpr ::std::uintptr_t kRva_get_DefaultPort = 0x2129ACF0u;
    static constexpr ::std::uintptr_t kRva_OnNewUri = 0x2129AD00u;
    static constexpr int kSlot_OnNewUri = 4;
    static constexpr ::std::uintptr_t kRva_InitializeAndValidate = 0x2129AD10u;
    static constexpr int kSlot_InitializeAndValidate = 5;
    static constexpr ::std::uintptr_t kRva_Resolve = 0x2129AD70u;
    static constexpr int kSlot_Resolve = 6;
    static constexpr ::std::uintptr_t kRva_GetComponents = 0x2129AFE0u;
    static constexpr int kSlot_GetComponents = 7;
    static constexpr ::std::uintptr_t kRva_IsWellFormedOriginalString = 0x2129B1B0u;
    static constexpr int kSlot_IsWellFormedOriginalString = 8;
    static constexpr ::std::uintptr_t kRva_get_ShouldUseLegacyV2Quirks = 0x21294070u;
    static constexpr ::std::uintptr_t kRva_get_Flags = 0x2129BF80u;
    static constexpr ::std::uintptr_t kRva_NotAny = 0x2128F780u;
    static constexpr ::std::uintptr_t kRva_InFact = 0x21285CE0u;
    static constexpr ::std::uintptr_t kRva_IsAllSet = 0x2128F740u;
    static constexpr ::std::uintptr_t kRva_IsFullMatch = 0x2129BF90u;
    static constexpr ::std::uintptr_t kRva_FindOrFetchAsUnknownV1Syntax = 0x212944C0u;
    static constexpr ::std::uintptr_t kRva_GetSyntax = 0x21299C50u;
    static constexpr ::std::uintptr_t kRva_get_IsSimple = 0x21288190u;
    static constexpr ::std::uintptr_t kRva_InternalOnNewUri = 0x21297470u;
    static constexpr ::std::uintptr_t kRva_InternalValidate = 0x21297510u;
    static constexpr ::std::uintptr_t kRva_InternalResolve = 0x21288B10u;
    static constexpr ::std::uintptr_t kRva_InternalGetComponents = 0x21291880u;
    static constexpr ::std::uintptr_t kRva_InternalIsWellFormedOriginalString = 0x21298200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UriParser_TypeDefinitionIndex = 2477u;
#pragma pack(push, 1)
class UriParser : public ::Il2CppObject {
public:
    using UriQuirksVersion = ::System::UriParser__UriQuirksVersion;
    using BuiltInUriParser = ::System::UriParser__BuiltInUriParser;
    ::System::String* m_Scheme; // 0x10
    ::System::Boolean m_UpdatableFlagsUsed; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UriSyntaxFlags m_UpdatableFlags; // 0x1C
    ::System::Int32 m_Port; // 0x20
    ::System::UriSyntaxFlags m_Flags; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UriParser** StaticGet_NetTcpUri() noexcept {
        return reinterpret_cast<::System::UriParser**>(::Il2CppClass::GetStaticFieldFromIndex(UriParser_TypeDefinitionIndex, 0x4B0B0u));
    }
    [[nodiscard]] static ::System::UriParser** StaticGet_LdapUri() noexcept {
        return reinterpret_cast<::System::UriParser**>(::Il2CppClass::GetStaticFieldFromIndex(UriParser_TypeDefinitionIndex, 0x4B0B8u));
    }
    [[nodiscard]] static ::System::UriParser** StaticGet_UuidUri() noexcept {
        return reinterpret_cast<::System::UriParser**>(::Il2CppClass::GetStaticFieldFromIndex(UriParser_TypeDefinitionIndex, 0x4B0C0u));
    }
    [[nodiscard]] static ::System::UriParser** StaticGet_MailToUri() noexcept {
        return reinterpret_cast<::System::UriParser**>(::Il2CppClass::GetStaticFieldFromIndex(UriParser_TypeDefinitionIndex, 0x4B0C8u));
    }
    [[nodiscard]] static ::System::UriParser** StaticGet_WssUri() noexcept {
        return reinterpret_cast<::System::UriParser**>(::Il2CppClass::GetStaticFieldFromIndex(UriParser_TypeDefinitionIndex, 0x4B0D0u));
    }
    [[nodiscard]] static ::System::UriParser** StaticGet_HttpUri() noexcept {
        return reinterpret_cast<::System::UriParser**>(::Il2CppClass::GetStaticFieldFromIndex(UriParser_TypeDefinitionIndex, 0x4B0D8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::UriParser*>** StaticGet_m_TempTable() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::UriParser*>**>(::Il2CppClass::GetStaticFieldFromIndex(UriParser_TypeDefinitionIndex, 0x4B0E0u));
    }
    [[nodiscard]] static ::System::UriParser** StaticGet_TelnetUri() noexcept {
        return reinterpret_cast<::System::UriParser**>(::Il2CppClass::GetStaticFieldFromIndex(UriParser_TypeDefinitionIndex, 0x4B0E8u));
    }
    [[nodiscard]] static ::System::UriParser** StaticGet_NetPipeUri() noexcept {
        return reinterpret_cast<::System::UriParser**>(::Il2CppClass::GetStaticFieldFromIndex(UriParser_TypeDefinitionIndex, 0x4B0F0u));
    }
    [[nodiscard]] static ::System::UriParser** StaticGet_FileUri() noexcept {
        return reinterpret_cast<::System::UriParser**>(::Il2CppClass::GetStaticFieldFromIndex(UriParser_TypeDefinitionIndex, 0x4B0F8u));
    }
    [[nodiscard]] static ::System::UriParser** StaticGet_HttpsUri() noexcept {
        return reinterpret_cast<::System::UriParser**>(::Il2CppClass::GetStaticFieldFromIndex(UriParser_TypeDefinitionIndex, 0x4B100u));
    }
    [[nodiscard]] static ::System::UriParser** StaticGet_VsMacrosUri() noexcept {
        return reinterpret_cast<::System::UriParser**>(::Il2CppClass::GetStaticFieldFromIndex(UriParser_TypeDefinitionIndex, 0x4B108u));
    }
    [[nodiscard]] static ::System::UriParser** StaticGet_FtpUri() noexcept {
        return reinterpret_cast<::System::UriParser**>(::Il2CppClass::GetStaticFieldFromIndex(UriParser_TypeDefinitionIndex, 0x4B110u));
    }
    [[nodiscard]] static ::System::UriParser** StaticGet_GopherUri() noexcept {
        return reinterpret_cast<::System::UriParser**>(::Il2CppClass::GetStaticFieldFromIndex(UriParser_TypeDefinitionIndex, 0x4B118u));
    }
    [[nodiscard]] static ::System::UriParser** StaticGet_WsUri() noexcept {
        return reinterpret_cast<::System::UriParser**>(::Il2CppClass::GetStaticFieldFromIndex(UriParser_TypeDefinitionIndex, 0x4B120u));
    }
    [[nodiscard]] static ::System::UriParser** StaticGet_NewsUri() noexcept {
        return reinterpret_cast<::System::UriParser**>(::Il2CppClass::GetStaticFieldFromIndex(UriParser_TypeDefinitionIndex, 0x4B128u));
    }
    [[nodiscard]] static ::System::UriParser** StaticGet_NntpUri() noexcept {
        return reinterpret_cast<::System::UriParser**>(::Il2CppClass::GetStaticFieldFromIndex(UriParser_TypeDefinitionIndex, 0x4B130u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::UriParser*>** StaticGet_m_Table() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::UriParser*>**>(::Il2CppClass::GetStaticFieldFromIndex(UriParser_TypeDefinitionIndex, 0x4B138u));
    }
    [[nodiscard]] static ::System::UriParser__UriQuirksVersion* StaticGet_s_QuirksVersion() noexcept {
        return reinterpret_cast<::System::UriParser__UriQuirksVersion*>(::Il2CppClass::GetStaticFieldFromIndex(UriParser_TypeDefinitionIndex, 0x11260u));
    }
    [[nodiscard]] static ::System::UriSyntaxFlags* StaticGet_HttpSyntaxFlags() noexcept {
        return reinterpret_cast<::System::UriSyntaxFlags*>(::Il2CppClass::GetStaticFieldFromIndex(UriParser_TypeDefinitionIndex, 0x11264u));
    }
    [[nodiscard]] static ::System::UriSyntaxFlags* StaticGet_FileSyntaxFlags() noexcept {
        return reinterpret_cast<::System::UriSyntaxFlags*>(::Il2CppClass::GetStaticFieldFromIndex(UriParser_TypeDefinitionIndex, 0x11268u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2129B1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIPARSER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIPARSER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UriSyntaxFlags, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2129BFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UriSyntaxFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIPARSER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UriSyntaxFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIPARSER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SchemeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SchemeName { static constexpr ::std::uintptr_t rva = 0x2129ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SchemeName"; using Fn = Fn_get_SchemeName; };
    ::System::String* get_SchemeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIPARSER_GET_SCHEMENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIPARSER_GET_SCHEMENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultPort = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultPort { static constexpr ::std::uintptr_t rva = 0x2129ACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultPort"; using Fn = Fn_get_DefaultPort; };
    ::System::Int32 get_DefaultPort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIPARSER_GET_DEFAULTPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIPARSER_GET_DEFAULTPORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnNewUri = ::System::UriParser* (*)(void*, const ::MethodInfo*);
    struct Hook_OnNewUri { static constexpr ::std::uintptr_t rva = 0x2129AD00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnNewUri"; using Fn = Fn_OnNewUri; };
    ::System::UriParser* OnNewUri(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIPARSER_ONNEWURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::UriParser* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIPARSER_ONNEWURI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UriParser* CallVirtual_OnNewUri() {
        return ::unitysdk::invoke_virtual<::System::UriParser*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_InitializeAndValidate = ::System::Void (*)(void*, ::System::Uri*, ::System::UriFormatException**, const ::MethodInfo*);
    struct Hook_InitializeAndValidate { static constexpr ::std::uintptr_t rva = 0x2129AD10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitializeAndValidate"; using Fn = Fn_InitializeAndValidate; };
    ::System::Void InitializeAndValidate(::System::Uri* a1, ::System::UriFormatException** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIPARSER_INITIALIZEANDVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Uri*, ::System::UriFormatException**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIPARSER_INITIALIZEANDVALIDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_InitializeAndValidate(::System::Uri* a1, ::System::UriFormatException** a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_Resolve = ::System::String* (*)(void*, ::System::Uri*, ::System::Uri*, ::System::UriFormatException**, const ::MethodInfo*);
    struct Hook_Resolve { static constexpr ::std::uintptr_t rva = 0x2129AD70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Resolve"; using Fn = Fn_Resolve; };
    ::System::String* Resolve(::System::Uri* a1, ::System::Uri* a2, ::System::UriFormatException** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIPARSER_RESOLVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Uri*, ::System::Uri*, ::System::UriFormatException**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIPARSER_RESOLVE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::String* CallVirtual_Resolve(::System::Uri* a1, ::System::Uri* a2, ::System::UriFormatException** a3) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_GetComponents = ::System::String* (*)(void*, ::System::Uri*, ::System::UriComponents, ::System::UriFormat, const ::MethodInfo*);
    struct Hook_GetComponents { static constexpr ::std::uintptr_t rva = 0x2129AFE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetComponents"; using Fn = Fn_GetComponents; };
    ::System::String* GetComponents(::System::Uri* a1, ::System::UriComponents a2, ::System::UriFormat a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIPARSER_GETCOMPONENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Uri*, ::System::UriComponents, ::System::UriFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIPARSER_GETCOMPONENTS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::String* CallVirtual_GetComponents(::System::Uri* a1, ::System::UriComponents a2, ::System::UriFormat a3) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_IsWellFormedOriginalString = ::System::Boolean (*)(void*, ::System::Uri*, const ::MethodInfo*);
    struct Hook_IsWellFormedOriginalString { static constexpr ::std::uintptr_t rva = 0x2129B1B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IsWellFormedOriginalString"; using Fn = Fn_IsWellFormedOriginalString; };
    ::System::Boolean IsWellFormedOriginalString(::System::Uri* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIPARSER_ISWELLFORMEDORIGINALSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIPARSER_ISWELLFORMEDORIGINALSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsWellFormedOriginalString(::System::Uri* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_get_ShouldUseLegacyV2Quirks = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_ShouldUseLegacyV2Quirks { static constexpr ::std::uintptr_t rva = 0x21294070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldUseLegacyV2Quirks"; using Fn = Fn_get_ShouldUseLegacyV2Quirks; };
    static ::System::Boolean get_ShouldUseLegacyV2Quirks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIPARSER_GET_SHOULDUSELEGACYV2QUIRKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIPARSER_GET_SHOULDUSELEGACYV2QUIRKS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Flags = ::System::UriSyntaxFlags (*)(void*, const ::MethodInfo*);
    struct Hook_get_Flags { static constexpr ::std::uintptr_t rva = 0x2129BF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Flags"; using Fn = Fn_get_Flags; };
    ::System::UriSyntaxFlags get_Flags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIPARSER_GET_FLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UriSyntaxFlags (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIPARSER_GET_FLAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NotAny = ::System::Boolean (*)(void*, ::System::UriSyntaxFlags, const ::MethodInfo*);
    struct Hook_NotAny { static constexpr ::std::uintptr_t rva = 0x2128F780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotAny"; using Fn = Fn_NotAny; };
    ::System::Boolean NotAny(::System::UriSyntaxFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIPARSER_NOTANY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UriSyntaxFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIPARSER_NOTANY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InFact = ::System::Boolean (*)(void*, ::System::UriSyntaxFlags, const ::MethodInfo*);
    struct Hook_InFact { static constexpr ::std::uintptr_t rva = 0x21285CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InFact"; using Fn = Fn_InFact; };
    ::System::Boolean InFact(::System::UriSyntaxFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIPARSER_INFACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UriSyntaxFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIPARSER_INFACT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAllSet = ::System::Boolean (*)(void*, ::System::UriSyntaxFlags, const ::MethodInfo*);
    struct Hook_IsAllSet { static constexpr ::std::uintptr_t rva = 0x2128F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllSet"; using Fn = Fn_IsAllSet; };
    ::System::Boolean IsAllSet(::System::UriSyntaxFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIPARSER_ISALLSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UriSyntaxFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIPARSER_ISALLSET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFullMatch = ::System::Boolean (*)(void*, ::System::UriSyntaxFlags, ::System::UriSyntaxFlags, const ::MethodInfo*);
    struct Hook_IsFullMatch { static constexpr ::std::uintptr_t rva = 0x2129BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFullMatch"; using Fn = Fn_IsFullMatch; };
    ::System::Boolean IsFullMatch(::System::UriSyntaxFlags a1, ::System::UriSyntaxFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIPARSER_ISFULLMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UriSyntaxFlags, ::System::UriSyntaxFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIPARSER_ISFULLMATCH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FindOrFetchAsUnknownV1Syntax = ::System::UriParser* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FindOrFetchAsUnknownV1Syntax { static constexpr ::std::uintptr_t rva = 0x212944C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindOrFetchAsUnknownV1Syntax"; using Fn = Fn_FindOrFetchAsUnknownV1Syntax; };
    static ::System::UriParser* FindOrFetchAsUnknownV1Syntax(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIPARSER_FINDORFETCHASUNKNOWNV1SYNTAX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::UriParser* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIPARSER_FINDORFETCHASUNKNOWNV1SYNTAX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSyntax = ::System::UriParser* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetSyntax { static constexpr ::std::uintptr_t rva = 0x21299C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSyntax"; using Fn = Fn_GetSyntax; };
    static ::System::UriParser* GetSyntax(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIPARSER_GETSYNTAX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::UriParser* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIPARSER_GETSYNTAX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsSimple = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSimple { static constexpr ::std::uintptr_t rva = 0x21288190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSimple"; using Fn = Fn_get_IsSimple; };
    ::System::Boolean get_IsSimple(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIPARSER_GET_ISSIMPLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIPARSER_GET_ISSIMPLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalOnNewUri = ::System::UriParser* (*)(void*, const ::MethodInfo*);
    struct Hook_InternalOnNewUri { static constexpr ::std::uintptr_t rva = 0x21297470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalOnNewUri"; using Fn = Fn_InternalOnNewUri; };
    ::System::UriParser* InternalOnNewUri(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIPARSER_INTERNALONNEWURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::UriParser* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIPARSER_INTERNALONNEWURI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalValidate = ::System::Void (*)(void*, ::System::Uri*, ::System::UriFormatException**, const ::MethodInfo*);
    struct Hook_InternalValidate { static constexpr ::std::uintptr_t rva = 0x21297510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalValidate"; using Fn = Fn_InternalValidate; };
    ::System::Void InternalValidate(::System::Uri* a1, ::System::UriFormatException** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIPARSER_INTERNALVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Uri*, ::System::UriFormatException**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIPARSER_INTERNALVALIDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InternalResolve = ::System::String* (*)(void*, ::System::Uri*, ::System::Uri*, ::System::UriFormatException**, const ::MethodInfo*);
    struct Hook_InternalResolve { static constexpr ::std::uintptr_t rva = 0x21288B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalResolve"; using Fn = Fn_InternalResolve; };
    ::System::String* InternalResolve(::System::Uri* a1, ::System::Uri* a2, ::System::UriFormatException** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIPARSER_INTERNALRESOLVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Uri*, ::System::Uri*, ::System::UriFormatException**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIPARSER_INTERNALRESOLVE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InternalGetComponents = ::System::String* (*)(void*, ::System::Uri*, ::System::UriComponents, ::System::UriFormat, const ::MethodInfo*);
    struct Hook_InternalGetComponents { static constexpr ::std::uintptr_t rva = 0x21291880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetComponents"; using Fn = Fn_InternalGetComponents; };
    ::System::String* InternalGetComponents(::System::Uri* a1, ::System::UriComponents a2, ::System::UriFormat a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIPARSER_INTERNALGETCOMPONENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Uri*, ::System::UriComponents, ::System::UriFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIPARSER_INTERNALGETCOMPONENTS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InternalIsWellFormedOriginalString = ::System::Boolean (*)(void*, ::System::Uri*, const ::MethodInfo*);
    struct Hook_InternalIsWellFormedOriginalString { static constexpr ::std::uintptr_t rva = 0x21298200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalIsWellFormedOriginalString"; using Fn = Fn_InternalIsWellFormedOriginalString; };
    ::System::Boolean InternalIsWellFormedOriginalString(::System::Uri* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIPARSER_INTERNALISWELLFORMEDORIGINALSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIPARSER_INTERNALISWELLFORMEDORIGINALSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UriParser) == 0x28, "UriParser size mismatch");
static_assert(offsetof(UriParser, m_Scheme) == 0x10, "UriParser.m_Scheme offset mismatch");
static_assert(offsetof(UriParser, m_UpdatableFlagsUsed) == 0x18, "UriParser.m_UpdatableFlagsUsed offset mismatch");
static_assert(offsetof(UriParser, m_UpdatableFlags) == 0x1C, "UriParser.m_UpdatableFlags offset mismatch");
static_assert(offsetof(UriParser, m_Port) == 0x20, "UriParser.m_Port offset mismatch");
static_assert(offsetof(UriParser, m_Flags) == 0x24, "UriParser.m_Flags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
