#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_DIGESTHEADERPARSER_CTOR_OFFSET UNITYSDK_OFFSET(0x211DEF90)
#define SYSTEM_NET_DIGESTHEADERPARSER_CCTOR_OFFSET UNITYSDK_OFFSET(0x211DF990)
#define SYSTEM_NET_DIGESTHEADERPARSER_GET_REALM_OFFSET UNITYSDK_OFFSET(0x211DF040)
#define SYSTEM_NET_DIGESTHEADERPARSER_GET_OPAQUE_OFFSET UNITYSDK_OFFSET(0x211DF070)
#define SYSTEM_NET_DIGESTHEADERPARSER_GET_NONCE_OFFSET UNITYSDK_OFFSET(0x211DF0A0)
#define SYSTEM_NET_DIGESTHEADERPARSER_GET_ALGORITHM_OFFSET UNITYSDK_OFFSET(0x211DF0D0)
#define SYSTEM_NET_DIGESTHEADERPARSER_GET_QOP_OFFSET UNITYSDK_OFFSET(0x211DF100)
#define SYSTEM_NET_DIGESTHEADERPARSER_PARSE_OFFSET UNITYSDK_OFFSET(0x211DF130)
#define SYSTEM_NET_DIGESTHEADERPARSER_SKIPWHITESPACE_OFFSET UNITYSDK_OFFSET(0x211DF760)
#define SYSTEM_NET_DIGESTHEADERPARSER_GETKEY_OFFSET UNITYSDK_OFFSET(0x211DF810)
#define SYSTEM_NET_DIGESTHEADERPARSER_GETKEYWORDANDVALUE_OFFSET UNITYSDK_OFFSET(0x211DF470)

namespace System::Net {
namespace offsets {
struct DigestHeaderParser_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2829u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_values = 0x10u;
    static constexpr ::std::size_t kField_header = 0x18u;
    static constexpr ::std::size_t kField_pos = 0x20u;
    static constexpr ::std::size_t kField_length = 0x24u;
    static constexpr ::std::uint32_t kStatic_keywords = 0x42330u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211DEF90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x211DF990u;
    static constexpr ::std::uintptr_t kRva_get_Realm = 0x211DF040u;
    static constexpr ::std::uintptr_t kRva_get_Opaque = 0x211DF070u;
    static constexpr ::std::uintptr_t kRva_get_Nonce = 0x211DF0A0u;
    static constexpr ::std::uintptr_t kRva_get_Algorithm = 0x211DF0D0u;
    static constexpr ::std::uintptr_t kRva_get_QOP = 0x211DF100u;
    static constexpr ::std::uintptr_t kRva_Parse = 0x211DF130u;
    static constexpr ::std::uintptr_t kRva_SkipWhitespace = 0x211DF760u;
    static constexpr ::std::uintptr_t kRva_GetKey = 0x211DF810u;
    static constexpr ::std::uintptr_t kRva_GetKeywordAndValue = 0x211DF470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DigestHeaderParser_TypeDefinitionIndex = 2829u;
#pragma pack(push, 1)
class DigestHeaderParser : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* values; // 0x10
    ::System::String* header; // 0x18
    ::System::Int32 pos; // 0x20
    ::System::Int32 length; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_keywords() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(DigestHeaderParser_TypeDefinitionIndex, 0x42330u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211DEF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DIGESTHEADERPARSER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DIGESTHEADERPARSER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x211DF990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DIGESTHEADERPARSER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DIGESTHEADERPARSER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Realm = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Realm { static constexpr ::std::uintptr_t rva = 0x211DF040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Realm"; using Fn = Fn_get_Realm; };
    ::System::String* get_Realm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DIGESTHEADERPARSER_GET_REALM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DIGESTHEADERPARSER_GET_REALM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Opaque = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Opaque { static constexpr ::std::uintptr_t rva = 0x211DF070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Opaque"; using Fn = Fn_get_Opaque; };
    ::System::String* get_Opaque(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DIGESTHEADERPARSER_GET_OPAQUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DIGESTHEADERPARSER_GET_OPAQUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Nonce = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Nonce { static constexpr ::std::uintptr_t rva = 0x211DF0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Nonce"; using Fn = Fn_get_Nonce; };
    ::System::String* get_Nonce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DIGESTHEADERPARSER_GET_NONCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DIGESTHEADERPARSER_GET_NONCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Algorithm = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Algorithm { static constexpr ::std::uintptr_t rva = 0x211DF0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Algorithm"; using Fn = Fn_get_Algorithm; };
    ::System::String* get_Algorithm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DIGESTHEADERPARSER_GET_ALGORITHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DIGESTHEADERPARSER_GET_ALGORITHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QOP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QOP { static constexpr ::std::uintptr_t rva = 0x211DF100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QOP"; using Fn = Fn_get_QOP; };
    ::System::String* get_QOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DIGESTHEADERPARSER_GET_QOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DIGESTHEADERPARSER_GET_QOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Parse = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x211DF130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    ::System::Boolean Parse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DIGESTHEADERPARSER_PARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DIGESTHEADERPARSER_PARSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SkipWhitespace = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SkipWhitespace { static constexpr ::std::uintptr_t rva = 0x211DF760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkipWhitespace"; using Fn = Fn_SkipWhitespace; };
    ::System::Void SkipWhitespace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DIGESTHEADERPARSER_SKIPWHITESPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DIGESTHEADERPARSER_SKIPWHITESPACE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetKey { static constexpr ::std::uintptr_t rva = 0x211DF810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKey"; using Fn = Fn_GetKey; };
    ::System::String* GetKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DIGESTHEADERPARSER_GETKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DIGESTHEADERPARSER_GETKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetKeywordAndValue = ::System::Boolean (*)(void*, ::System::String**, ::System::String**, const ::MethodInfo*);
    struct Hook_GetKeywordAndValue { static constexpr ::std::uintptr_t rva = 0x211DF470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeywordAndValue"; using Fn = Fn_GetKeywordAndValue; };
    ::System::Boolean GetKeywordAndValue(::System::String** a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_DIGESTHEADERPARSER_GETKEYWORDANDVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_DIGESTHEADERPARSER_GETKEYWORDANDVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DigestHeaderParser) == 0x28, "DigestHeaderParser size mismatch");
static_assert(offsetof(DigestHeaderParser, values) == 0x10, "DigestHeaderParser.values offset mismatch");
static_assert(offsetof(DigestHeaderParser, header) == 0x18, "DigestHeaderParser.header offset mismatch");
static_assert(offsetof(DigestHeaderParser, pos) == 0x20, "DigestHeaderParser.pos offset mismatch");
static_assert(offsetof(DigestHeaderParser, length) == 0x24, "DigestHeaderParser.length offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
