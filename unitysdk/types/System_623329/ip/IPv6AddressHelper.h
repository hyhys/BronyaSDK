#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_IPV6ADDRESSHELPER_PARSECANONICALNAME_OFFSET UNITYSDK_OFFSET(0x211C4E10)
#define SYSTEM_IPV6ADDRESSHELPER_CREATECANONICALNAME_OFFSET UNITYSDK_OFFSET(0x211C5A10)
#define SYSTEM_IPV6ADDRESSHELPER_FINDCOMPRESSIONRANGE_OFFSET UNITYSDK_OFFSET(0x211C6DB0)
#define SYSTEM_IPV6ADDRESSHELPER_SHOULDHAVEIPV4EMBEDDED_OFFSET UNITYSDK_OFFSET(0x211C6F20)
#define SYSTEM_IPV6ADDRESSHELPER_INTERNALISVALID_OFFSET UNITYSDK_OFFSET(0x211C6F90)
#define SYSTEM_IPV6ADDRESSHELPER_ISVALID_OFFSET UNITYSDK_OFFSET(0x211C7380)
#define SYSTEM_IPV6ADDRESSHELPER_ISVALIDSTRICT_OFFSET UNITYSDK_OFFSET(0x211C7390)
#define SYSTEM_IPV6ADDRESSHELPER_PARSE_OFFSET UNITYSDK_OFFSET(0x211C4F00)

namespace System {
namespace offsets {
struct IPv6AddressHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2482u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ParseCanonicalName = 0x211C4E10u;
    static constexpr ::std::uintptr_t kRva_CreateCanonicalName = 0x211C5A10u;
    static constexpr ::std::uintptr_t kRva_FindCompressionRange = 0x211C6DB0u;
    static constexpr ::std::uintptr_t kRva_ShouldHaveIpv4Embedded = 0x211C6F20u;
    static constexpr ::std::uintptr_t kRva_InternalIsValid = 0x211C6F90u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0x211C7380u;
    static constexpr ::std::uintptr_t kRva_IsValidStrict = 0x211C7390u;
    static constexpr ::std::uintptr_t kRva_Parse = 0x211C4F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPv6AddressHelper_TypeDefinitionIndex = 2482u;
#pragma pack(push, 1)
class IPv6AddressHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ParseCanonicalName = ::System::String* (*)(::System::String*, ::System::Int32, ::System::Boolean*, ::System::String**, const ::MethodInfo*);
    struct Hook_ParseCanonicalName { static constexpr ::std::uintptr_t rva = 0x211C4E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseCanonicalName"; using Fn = Fn_ParseCanonicalName; };
    static ::System::String* ParseCanonicalName(::System::String* a1, ::System::Int32 a2, ::System::Boolean* a3, ::System::String** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IPV6ADDRESSHELPER_PARSECANONICALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int32, ::System::Boolean*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IPV6ADDRESSHELPER_PARSECANONICALNAME_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateCanonicalName = ::System::String* (*)(::System::UInt16*, const ::MethodInfo*);
    struct Hook_CreateCanonicalName { static constexpr ::std::uintptr_t rva = 0x211C5A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCanonicalName"; using Fn = Fn_CreateCanonicalName; };
    static ::System::String* CreateCanonicalName(::System::UInt16* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IPV6ADDRESSHELPER_CREATECANONICALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt16*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IPV6ADDRESSHELPER_CREATECANONICALNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FindCompressionRange = ::Il2CppObject* (*)(::System::UInt16*, const ::MethodInfo*);
    struct Hook_FindCompressionRange { static constexpr ::std::uintptr_t rva = 0x211C6DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindCompressionRange"; using Fn = Fn_FindCompressionRange; };
    static ::Il2CppObject* FindCompressionRange(::System::UInt16* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IPV6ADDRESSHELPER_FINDCOMPRESSIONRANGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::UInt16*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IPV6ADDRESSHELPER_FINDCOMPRESSIONRANGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShouldHaveIpv4Embedded = ::System::Boolean (*)(::System::UInt16*, const ::MethodInfo*);
    struct Hook_ShouldHaveIpv4Embedded { static constexpr ::std::uintptr_t rva = 0x211C6F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldHaveIpv4Embedded"; using Fn = Fn_ShouldHaveIpv4Embedded; };
    static ::System::Boolean ShouldHaveIpv4Embedded(::System::UInt16* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IPV6ADDRESSHELPER_SHOULDHAVEIPV4EMBEDDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt16*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IPV6ADDRESSHELPER_SHOULDHAVEIPV4EMBEDDED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalIsValid = ::System::Boolean (*)(::System::Char*, ::System::Int32, ::System::Int32*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InternalIsValid { static constexpr ::std::uintptr_t rva = 0x211C6F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalIsValid"; using Fn = Fn_InternalIsValid; };
    static ::System::Boolean InternalIsValid(::System::Char* a1, ::System::Int32 a2, ::System::Int32* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IPV6ADDRESSHELPER_INTERNALISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char*, ::System::Int32, ::System::Int32*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IPV6ADDRESSHELPER_INTERNALISVALID_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(::System::Char*, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0x211C7380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    static ::System::Boolean IsValid(::System::Char* a1, ::System::Int32 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IPV6ADDRESSHELPER_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char*, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IPV6ADDRESSHELPER_ISVALID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsValidStrict = ::System::Boolean (*)(::System::Char*, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_IsValidStrict { static constexpr ::std::uintptr_t rva = 0x211C7390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidStrict"; using Fn = Fn_IsValidStrict; };
    static ::System::Boolean IsValidStrict(::System::Char* a1, ::System::Int32 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IPV6ADDRESSHELPER_ISVALIDSTRICT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char*, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IPV6ADDRESSHELPER_ISVALIDSTRICT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Parse = ::System::Boolean (*)(::System::String*, ::System::UInt16*, ::System::Int32, ::System::String**, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x211C4F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    static ::System::Boolean Parse(::System::String* a1, ::System::UInt16* a2, ::System::Int32 a3, ::System::String** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IPV6ADDRESSHELPER_PARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::UInt16*, ::System::Int32, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IPV6ADDRESSHELPER_PARSE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPv6AddressHelper) == 0x10, "IPv6AddressHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
