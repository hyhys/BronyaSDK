#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_URIHELPER_CCTOR_OFFSET UNITYSDK_OFFSET(0x2129AC70)
#define SYSTEM_URIHELPER_ESCAPESTRING_OFFSET UNITYSDK_OFFSET(0x2128DE70)
#define SYSTEM_URIHELPER_ENSUREDESTINATIONSIZE_OFFSET UNITYSDK_OFFSET(0x21299EE0)
#define SYSTEM_URIHELPER_UNESCAPESTRING_OFFSET UNITYSDK_OFFSET(0x2128B750)
#define SYSTEM_URIHELPER_UNESCAPESTRING_OFFSET_2 UNITYSDK_OFFSET(0x21295880)
#define SYSTEM_URIHELPER_MATCHUTF8SEQUENCE_OFFSET UNITYSDK_OFFSET(0x2129A2B0)
#define SYSTEM_URIHELPER_ESCAPEASCIICHAR_OFFSET UNITYSDK_OFFSET(0x21299FE0)
#define SYSTEM_URIHELPER_ESCAPEDASCII_OFFSET UNITYSDK_OFFSET(0x212954C0)
#define SYSTEM_URIHELPER_ISNOTSAFEFORUNESCAPE_OFFSET UNITYSDK_OFFSET(0x2129A250)
#define SYSTEM_URIHELPER_ISRESERVEDUNRESERVEDORHASH_OFFSET UNITYSDK_OFFSET(0x2129A180)
#define SYSTEM_URIHELPER_ISUNRESERVED_OFFSET UNITYSDK_OFFSET(0x2129A0C0)
#define SYSTEM_URIHELPER_IS3986UNRESERVED_OFFSET UNITYSDK_OFFSET(0x212975A0)

namespace System {
namespace offsets {
struct UriHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2475u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_HexUpperChars = 0x4D380u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2129AC70u;
    static constexpr ::std::uintptr_t kRva_EscapeString = 0x2128DE70u;
    static constexpr ::std::uintptr_t kRva_EnsureDestinationSize = 0x21299EE0u;
    static constexpr ::std::uintptr_t kRva_UnescapeString = 0x2128B750u;
    static constexpr ::std::uintptr_t kRva_UnescapeString_2 = 0x21295880u;
    static constexpr ::std::uintptr_t kRva_MatchUTF8Sequence = 0x2129A2B0u;
    static constexpr ::std::uintptr_t kRva_EscapeAsciiChar = 0x21299FE0u;
    static constexpr ::std::uintptr_t kRva_EscapedAscii = 0x212954C0u;
    static constexpr ::std::uintptr_t kRva_IsNotSafeForUnescape = 0x2129A250u;
    static constexpr ::std::uintptr_t kRva_IsReservedUnreservedOrHash = 0x2129A180u;
    static constexpr ::std::uintptr_t kRva_IsUnreserved = 0x2129A0C0u;
    static constexpr ::std::uintptr_t kRva_Is3986Unreserved = 0x212975A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UriHelper_TypeDefinitionIndex = 2475u;
#pragma pack(push, 1)
class UriHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_HexUpperChars() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(UriHelper_TypeDefinitionIndex, 0x4D380u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2129AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIHELPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIHELPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EscapeString = ::Il2CppArray<::System::Char>* (*)(::System::String*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32*, ::System::Boolean, ::System::Char, ::System::Char, ::System::Char, const ::MethodInfo*);
    struct Hook_EscapeString { static constexpr ::std::uintptr_t rva = 0x2128DE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EscapeString"; using Fn = Fn_EscapeString; };
    static ::Il2CppArray<::System::Char>* EscapeString(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Char>* a4, ::System::Int32* a5, ::System::Boolean a6, ::System::Char a7, ::System::Char a8, ::System::Char a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIHELPER_ESCAPESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Char>* (*)(::System::String*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32*, ::System::Boolean, ::System::Char, ::System::Char, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIHELPER_ESCAPESTRING_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_EnsureDestinationSize = ::Il2CppArray<::System::Char>* (*)(::System::Char*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int16, ::System::Int16, ::System::Int32*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EnsureDestinationSize { static constexpr ::std::uintptr_t rva = 0x21299EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureDestinationSize"; using Fn = Fn_EnsureDestinationSize; };
    static ::Il2CppArray<::System::Char>* EnsureDestinationSize(::System::Char* a1, ::Il2CppArray<::System::Char>* a2, ::System::Int32 a3, ::System::Int16 a4, ::System::Int16 a5, ::System::Int32* a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIHELPER_ENSUREDESTINATIONSIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Char>* (*)(::System::Char*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int16, ::System::Int16, ::System::Int32*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIHELPER_ENSUREDESTINATIONSIZE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_UnescapeString = ::Il2CppArray<::System::Char>* (*)(::System::String*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32*, ::System::Char, ::System::Char, ::System::Char, ::System::UnescapeMode, ::System::UriParser*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UnescapeString { static constexpr ::std::uintptr_t rva = 0x2128B750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnescapeString"; using Fn = Fn_UnescapeString; };
    static ::Il2CppArray<::System::Char>* UnescapeString(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Char>* a4, ::System::Int32* a5, ::System::Char a6, ::System::Char a7, ::System::Char a8, ::System::UnescapeMode a9, ::System::UriParser* a10, ::System::Boolean a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIHELPER_UNESCAPESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Char>* (*)(::System::String*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32*, ::System::Char, ::System::Char, ::System::Char, ::System::UnescapeMode, ::System::UriParser*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIHELPER_UNESCAPESTRING_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_UnescapeString_2 = ::Il2CppArray<::System::Char>* (*)(::System::Char*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32*, ::System::Char, ::System::Char, ::System::Char, ::System::UnescapeMode, ::System::UriParser*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UnescapeString_2 { static constexpr ::std::uintptr_t rva = 0x21295880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnescapeString"; using Fn = Fn_UnescapeString_2; };
    static ::Il2CppArray<::System::Char>* UnescapeString_2(::System::Char* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Char>* a4, ::System::Int32* a5, ::System::Char a6, ::System::Char a7, ::System::Char a8, ::System::UnescapeMode a9, ::System::UriParser* a10, ::System::Boolean a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIHELPER_UNESCAPESTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Char>* (*)(::System::Char*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::Int32*, ::System::Char, ::System::Char, ::System::Char, ::System::UnescapeMode, ::System::UriParser*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIHELPER_UNESCAPESTRING_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_MatchUTF8Sequence = ::System::Void (*)(::System::Char*, ::Il2CppArray<::System::Char>*, ::System::Int32*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MatchUTF8Sequence { static constexpr ::std::uintptr_t rva = 0x2129A2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchUTF8Sequence"; using Fn = Fn_MatchUTF8Sequence; };
    static ::System::Void MatchUTF8Sequence(::System::Char* a1, ::Il2CppArray<::System::Char>* a2, ::System::Int32* a3, ::Il2CppArray<::System::Char>* a4, ::System::Int32 a5, ::Il2CppArray<::System::Byte>* a6, ::System::Int32 a7, ::System::Boolean a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIHELPER_MATCHUTF8SEQUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Char*, ::Il2CppArray<::System::Char>*, ::System::Int32*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIHELPER_MATCHUTF8SEQUENCE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_EscapeAsciiChar = ::System::Void (*)(::System::Char, ::Il2CppArray<::System::Char>*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_EscapeAsciiChar { static constexpr ::std::uintptr_t rva = 0x21299FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EscapeAsciiChar"; using Fn = Fn_EscapeAsciiChar; };
    static ::System::Void EscapeAsciiChar(::System::Char a1, ::Il2CppArray<::System::Char>* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIHELPER_ESCAPEASCIICHAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Char, ::Il2CppArray<::System::Char>*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIHELPER_ESCAPEASCIICHAR_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EscapedAscii = ::System::Char (*)(::System::Char, ::System::Char, const ::MethodInfo*);
    struct Hook_EscapedAscii { static constexpr ::std::uintptr_t rva = 0x212954C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EscapedAscii"; using Fn = Fn_EscapedAscii; };
    static ::System::Char EscapedAscii(::System::Char a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIHELPER_ESCAPEDASCII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(::System::Char, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIHELPER_ESCAPEDASCII_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsNotSafeForUnescape = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsNotSafeForUnescape { static constexpr ::std::uintptr_t rva = 0x2129A250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNotSafeForUnescape"; using Fn = Fn_IsNotSafeForUnescape; };
    static ::System::Boolean IsNotSafeForUnescape(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIHELPER_ISNOTSAFEFORUNESCAPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIHELPER_ISNOTSAFEFORUNESCAPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsReservedUnreservedOrHash = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsReservedUnreservedOrHash { static constexpr ::std::uintptr_t rva = 0x2129A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsReservedUnreservedOrHash"; using Fn = Fn_IsReservedUnreservedOrHash; };
    static ::System::Boolean IsReservedUnreservedOrHash(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIHELPER_ISRESERVEDUNRESERVEDORHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIHELPER_ISRESERVEDUNRESERVEDORHASH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsUnreserved = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsUnreserved { static constexpr ::std::uintptr_t rva = 0x2129A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnreserved"; using Fn = Fn_IsUnreserved; };
    static ::System::Boolean IsUnreserved(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIHELPER_ISUNRESERVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIHELPER_ISUNRESERVED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Is3986Unreserved = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_Is3986Unreserved { static constexpr ::std::uintptr_t rva = 0x212975A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Is3986Unreserved"; using Fn = Fn_Is3986Unreserved; };
    static ::System::Boolean Is3986Unreserved(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIHELPER_IS3986UNRESERVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIHELPER_IS3986UNRESERVED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UriHelper) == 0x10, "UriHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
