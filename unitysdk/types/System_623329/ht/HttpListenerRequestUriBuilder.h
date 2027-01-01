#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_CCTOR_OFFSET UNITYSDK_OFFSET(0x21202620)
#define SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_CTOR_OFFSET UNITYSDK_OFFSET(0x21202780)
#define SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_GETREQUESTURI_OFFSET UNITYSDK_OFFSET(0x21202200)
#define SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_BUILD_OFFSET UNITYSDK_OFFSET(0x212028A0)
#define SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_BUILDREQUESTURIUSINGCOOKEDPATH_OFFSET UNITYSDK_OFFSET(0x21202980)
#define SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_BUILDREQUESTURIUSINGRAWPATH_OFFSET UNITYSDK_OFFSET(0x21202C70)
#define SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_GETENCODING_OFFSET UNITYSDK_OFFSET(0x21203300)
#define SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_BUILDREQUESTURIUSINGRAWPATH_OFFSET_2 UNITYSDK_OFFSET(0x21203370)
#define SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_PARSERAWPATH_OFFSET UNITYSDK_OFFSET(0x21203740)
#define SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_APPENDUNICODECODEPOINTVALUEPERCENTENCODED_OFFSET UNITYSDK_OFFSET(0x21203ED0)
#define SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_ADDPERCENTENCODEDOCTETTORAWOCTETSLIST_OFFSET UNITYSDK_OFFSET(0x21204210)
#define SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_EMPTYDECODEANDAPPENDRAWOCTETSLIST_OFFSET UNITYSDK_OFFSET(0x21203A20)
#define SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_APPENDOCTETSPERCENTENCODED_OFFSET UNITYSDK_OFFSET(0x21204330)
#define SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_GETOCTETSASSTRING_OFFSET UNITYSDK_OFFSET(0x21204940)
#define SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_GETPATH_OFFSET UNITYSDK_OFFSET(0x21203160)
#define SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_ADDSLASHTOASTERISKONLYPATH_OFFSET UNITYSDK_OFFSET(0x21202850)
#define SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_LOGWARNING_OFFSET UNITYSDK_OFFSET(0x21203150)

namespace System::Net {
namespace offsets {
struct HttpListenerRequestUriBuilder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2734u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cookedUriHost = 0x10u;
    static constexpr ::std::size_t kField_requestUriString = 0x18u;
    static constexpr ::std::size_t kField_rawPath = 0x20u;
    static constexpr ::std::size_t kField_rawOctets = 0x28u;
    static constexpr ::std::size_t kField_cookedUriQuery = 0x30u;
    static constexpr ::std::size_t kField_cookedUriScheme = 0x38u;
    static constexpr ::std::size_t kField_rawUri = 0x40u;
    static constexpr ::std::size_t kField_requestUri = 0x48u;
    static constexpr ::std::size_t kField_cookedUriPath = 0x50u;
    static constexpr ::std::uint32_t kStatic_ansiEncoding = 0x439F0u;
    static constexpr ::std::uint32_t kStatic_utf8Encoding = 0x439F8u;
    static constexpr ::std::uint32_t kStatic_useCookedRequestUrl = 0xF9D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21202620u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21202780u;
    static constexpr ::std::uintptr_t kRva_GetRequestUri = 0x21202200u;
    static constexpr ::std::uintptr_t kRva_Build = 0x212028A0u;
    static constexpr ::std::uintptr_t kRva_BuildRequestUriUsingCookedPath = 0x21202980u;
    static constexpr ::std::uintptr_t kRva_BuildRequestUriUsingRawPath = 0x21202C70u;
    static constexpr ::std::uintptr_t kRva_GetEncoding = 0x21203300u;
    static constexpr ::std::uintptr_t kRva_BuildRequestUriUsingRawPath_2 = 0x21203370u;
    static constexpr ::std::uintptr_t kRva_ParseRawPath = 0x21203740u;
    static constexpr ::std::uintptr_t kRva_AppendUnicodeCodePointValuePercentEncoded = 0x21203ED0u;
    static constexpr ::std::uintptr_t kRva_AddPercentEncodedOctetToRawOctetsList = 0x21204210u;
    static constexpr ::std::uintptr_t kRva_EmptyDecodeAndAppendRawOctetsList = 0x21203A20u;
    static constexpr ::std::uintptr_t kRva_AppendOctetsPercentEncoded = 0x21204330u;
    static constexpr ::std::uintptr_t kRva_GetOctetsAsString = 0x21204940u;
    static constexpr ::std::uintptr_t kRva_GetPath = 0x21203160u;
    static constexpr ::std::uintptr_t kRva_AddSlashToAsteriskOnlyPath = 0x21202850u;
    static constexpr ::std::uintptr_t kRva_LogWarning = 0x21203150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpListenerRequestUriBuilder_TypeDefinitionIndex = 2734u;
#pragma pack(push, 1)
class HttpListenerRequestUriBuilder : public ::Il2CppObject {
public:
    using ParsingResult = ::System::Net::HttpListenerRequestUriBuilder__ParsingResult;
    using EncodingType = ::System::Net::HttpListenerRequestUriBuilder__EncodingType;
    ::System::String* cookedUriHost; // 0x10
    ::System::Text::StringBuilder* requestUriString; // 0x18
    ::System::String* rawPath; // 0x20
    ::Il2CppList<::System::Byte>* rawOctets; // 0x28
    ::System::String* cookedUriQuery; // 0x30
    ::System::String* cookedUriScheme; // 0x38
    ::System::String* rawUri; // 0x40
    ::System::Uri* requestUri; // 0x48
    ::System::String* cookedUriPath; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::Encoding** StaticGet_ansiEncoding() noexcept {
        return reinterpret_cast<::System::Text::Encoding**>(::Il2CppClass::GetStaticFieldFromIndex(HttpListenerRequestUriBuilder_TypeDefinitionIndex, 0x439F0u));
    }
    [[nodiscard]] static ::System::Text::Encoding** StaticGet_utf8Encoding() noexcept {
        return reinterpret_cast<::System::Text::Encoding**>(::Il2CppClass::GetStaticFieldFromIndex(HttpListenerRequestUriBuilder_TypeDefinitionIndex, 0x439F8u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_useCookedRequestUrl() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(HttpListenerRequestUriBuilder_TypeDefinitionIndex, 0xF9D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21202620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21202780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetRequestUri = ::System::Uri* (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetRequestUri { static constexpr ::std::uintptr_t rva = 0x21202200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRequestUri"; using Fn = Fn_GetRequestUri; };
    static ::System::Uri* GetRequestUri(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_GETREQUESTURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Uri* (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_GETREQUESTURI_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Build = ::System::Uri* (*)(void*, const ::MethodInfo*);
    struct Hook_Build { static constexpr ::std::uintptr_t rva = 0x212028A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Build"; using Fn = Fn_Build; };
    ::System::Uri* Build(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_BUILD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Uri* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_BUILD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BuildRequestUriUsingCookedPath = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BuildRequestUriUsingCookedPath { static constexpr ::std::uintptr_t rva = 0x21202980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildRequestUriUsingCookedPath"; using Fn = Fn_BuildRequestUriUsingCookedPath; };
    ::System::Void BuildRequestUriUsingCookedPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_BUILDREQUESTURIUSINGCOOKEDPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_BUILDREQUESTURIUSINGCOOKEDPATH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BuildRequestUriUsingRawPath = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BuildRequestUriUsingRawPath { static constexpr ::std::uintptr_t rva = 0x21202C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildRequestUriUsingRawPath"; using Fn = Fn_BuildRequestUriUsingRawPath; };
    ::System::Void BuildRequestUriUsingRawPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_BUILDREQUESTURIUSINGRAWPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_BUILDREQUESTURIUSINGRAWPATH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEncoding = ::System::Text::Encoding* (*)(::System::Net::HttpListenerRequestUriBuilder__EncodingType, const ::MethodInfo*);
    struct Hook_GetEncoding { static constexpr ::std::uintptr_t rva = 0x21203300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEncoding"; using Fn = Fn_GetEncoding; };
    static ::System::Text::Encoding* GetEncoding(::System::Net::HttpListenerRequestUriBuilder__EncodingType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_GETENCODING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(::System::Net::HttpListenerRequestUriBuilder__EncodingType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_GETENCODING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BuildRequestUriUsingRawPath_2 = ::System::Net::HttpListenerRequestUriBuilder__ParsingResult (*)(void*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook_BuildRequestUriUsingRawPath_2 { static constexpr ::std::uintptr_t rva = 0x21203370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildRequestUriUsingRawPath"; using Fn = Fn_BuildRequestUriUsingRawPath_2; };
    ::System::Net::HttpListenerRequestUriBuilder__ParsingResult BuildRequestUriUsingRawPath_2(::System::Text::Encoding* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_BUILDREQUESTURIUSINGRAWPATH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::HttpListenerRequestUriBuilder__ParsingResult (*)(void*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_BUILDREQUESTURIUSINGRAWPATH_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseRawPath = ::System::Net::HttpListenerRequestUriBuilder__ParsingResult (*)(void*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook_ParseRawPath { static constexpr ::std::uintptr_t rva = 0x21203740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseRawPath"; using Fn = Fn_ParseRawPath; };
    ::System::Net::HttpListenerRequestUriBuilder__ParsingResult ParseRawPath(::System::Text::Encoding* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_PARSERAWPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::HttpListenerRequestUriBuilder__ParsingResult (*)(void*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_PARSERAWPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AppendUnicodeCodePointValuePercentEncoded = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AppendUnicodeCodePointValuePercentEncoded { static constexpr ::std::uintptr_t rva = 0x21203ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendUnicodeCodePointValuePercentEncoded"; using Fn = Fn_AppendUnicodeCodePointValuePercentEncoded; };
    ::System::Boolean AppendUnicodeCodePointValuePercentEncoded(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_APPENDUNICODECODEPOINTVALUEPERCENTENCODED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_APPENDUNICODECODEPOINTVALUEPERCENTENCODED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddPercentEncodedOctetToRawOctetsList = ::System::Boolean (*)(void*, ::System::Text::Encoding*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddPercentEncodedOctetToRawOctetsList { static constexpr ::std::uintptr_t rva = 0x21204210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPercentEncodedOctetToRawOctetsList"; using Fn = Fn_AddPercentEncodedOctetToRawOctetsList; };
    ::System::Boolean AddPercentEncodedOctetToRawOctetsList(::System::Text::Encoding* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_ADDPERCENTENCODEDOCTETTORAWOCTETSLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::Encoding*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_ADDPERCENTENCODEDOCTETTORAWOCTETSLIST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EmptyDecodeAndAppendRawOctetsList = ::System::Boolean (*)(void*, ::System::Text::Encoding*, const ::MethodInfo*);
    struct Hook_EmptyDecodeAndAppendRawOctetsList { static constexpr ::std::uintptr_t rva = 0x21203A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmptyDecodeAndAppendRawOctetsList"; using Fn = Fn_EmptyDecodeAndAppendRawOctetsList; };
    ::System::Boolean EmptyDecodeAndAppendRawOctetsList(::System::Text::Encoding* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_EMPTYDECODEANDAPPENDRAWOCTETSLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_EMPTYDECODEANDAPPENDRAWOCTETSLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AppendOctetsPercentEncoded = ::System::Void (*)(::System::Text::StringBuilder*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AppendOctetsPercentEncoded { static constexpr ::std::uintptr_t rva = 0x21204330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendOctetsPercentEncoded"; using Fn = Fn_AppendOctetsPercentEncoded; };
    static ::System::Void AppendOctetsPercentEncoded(::System::Text::StringBuilder* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_APPENDOCTETSPERCENTENCODED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Text::StringBuilder*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_APPENDOCTETSPERCENTENCODED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetOctetsAsString = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetOctetsAsString { static constexpr ::std::uintptr_t rva = 0x21204940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOctetsAsString"; using Fn = Fn_GetOctetsAsString; };
    static ::System::String* GetOctetsAsString(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_GETOCTETSASSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_GETOCTETSASSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPath = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetPath { static constexpr ::std::uintptr_t rva = 0x21203160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPath"; using Fn = Fn_GetPath; };
    static ::System::String* GetPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_GETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_GETPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddSlashToAsteriskOnlyPath = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AddSlashToAsteriskOnlyPath { static constexpr ::std::uintptr_t rva = 0x21202850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSlashToAsteriskOnlyPath"; using Fn = Fn_AddSlashToAsteriskOnlyPath; };
    static ::System::String* AddSlashToAsteriskOnlyPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_ADDSLASHTOASTERISKONLYPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_ADDSLASHTOASTERISKONLYPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LogWarning = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogWarning { static constexpr ::std::uintptr_t rva = 0x21203150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogWarning"; using Fn = Fn_LogWarning; };
    ::System::Void LogWarning(::System::String* a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_LOGWARNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENERREQUESTURIBUILDER_LOGWARNING_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpListenerRequestUriBuilder) == 0x58, "HttpListenerRequestUriBuilder size mismatch");
static_assert(offsetof(HttpListenerRequestUriBuilder, cookedUriHost) == 0x10, "HttpListenerRequestUriBuilder.cookedUriHost offset mismatch");
static_assert(offsetof(HttpListenerRequestUriBuilder, requestUriString) == 0x18, "HttpListenerRequestUriBuilder.requestUriString offset mismatch");
static_assert(offsetof(HttpListenerRequestUriBuilder, rawPath) == 0x20, "HttpListenerRequestUriBuilder.rawPath offset mismatch");
static_assert(offsetof(HttpListenerRequestUriBuilder, rawOctets) == 0x28, "HttpListenerRequestUriBuilder.rawOctets offset mismatch");
static_assert(offsetof(HttpListenerRequestUriBuilder, cookedUriQuery) == 0x30, "HttpListenerRequestUriBuilder.cookedUriQuery offset mismatch");
static_assert(offsetof(HttpListenerRequestUriBuilder, cookedUriScheme) == 0x38, "HttpListenerRequestUriBuilder.cookedUriScheme offset mismatch");
static_assert(offsetof(HttpListenerRequestUriBuilder, rawUri) == 0x40, "HttpListenerRequestUriBuilder.rawUri offset mismatch");
static_assert(offsetof(HttpListenerRequestUriBuilder, requestUri) == 0x48, "HttpListenerRequestUriBuilder.requestUri offset mismatch");
static_assert(offsetof(HttpListenerRequestUriBuilder, cookedUriPath) == 0x50, "HttpListenerRequestUriBuilder.cookedUriPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
