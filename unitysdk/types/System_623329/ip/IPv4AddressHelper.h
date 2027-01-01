#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_IPV4ADDRESSHELPER_PARSECANONICALNAME_OFFSET UNITYSDK_OFFSET(0x211C3EA0)
#define SYSTEM_IPV4ADDRESSHELPER_PARSEHOSTNUMBER_OFFSET UNITYSDK_OFFSET(0x211C4340)
#define SYSTEM_IPV4ADDRESSHELPER_ISVALID_OFFSET UNITYSDK_OFFSET(0x211C46E0)
#define SYSTEM_IPV4ADDRESSHELPER_ISVALIDCANONICAL_OFFSET UNITYSDK_OFFSET(0x211C4710)
#define SYSTEM_IPV4ADDRESSHELPER_PARSENONCANONICAL_OFFSET UNITYSDK_OFFSET(0x211C49E0)
#define SYSTEM_IPV4ADDRESSHELPER_PARSE_OFFSET UNITYSDK_OFFSET(0x211C42F0)
#define SYSTEM_IPV4ADDRESSHELPER_PARSECANONICAL_OFFSET UNITYSDK_OFFSET(0x211C4430)

namespace System {
namespace offsets {
struct IPv4AddressHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2481u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ParseCanonicalName = 0x211C3EA0u;
    static constexpr ::std::uintptr_t kRva_ParseHostNumber = 0x211C4340u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0x211C46E0u;
    static constexpr ::std::uintptr_t kRva_IsValidCanonical = 0x211C4710u;
    static constexpr ::std::uintptr_t kRva_ParseNonCanonical = 0x211C49E0u;
    static constexpr ::std::uintptr_t kRva_Parse = 0x211C42F0u;
    static constexpr ::std::uintptr_t kRva_ParseCanonical = 0x211C4430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPv4AddressHelper_TypeDefinitionIndex = 2481u;
#pragma pack(push, 1)
class IPv4AddressHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ParseCanonicalName = ::System::String* (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_ParseCanonicalName { static constexpr ::std::uintptr_t rva = 0x211C3EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseCanonicalName"; using Fn = Fn_ParseCanonicalName; };
    static ::System::String* ParseCanonicalName(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IPV4ADDRESSHELPER_PARSECANONICALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IPV4ADDRESSHELPER_PARSECANONICALNAME_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ParseHostNumber = ::System::Int32 (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ParseHostNumber { static constexpr ::std::uintptr_t rva = 0x211C4340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseHostNumber"; using Fn = Fn_ParseHostNumber; };
    static ::System::Int32 ParseHostNumber(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IPV4ADDRESSHELPER_PARSEHOSTNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IPV4ADDRESSHELPER_PARSEHOSTNUMBER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(::System::Char*, ::System::Int32, ::System::Int32*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0x211C46E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    static ::System::Boolean IsValid(::System::Char* a1, ::System::Int32 a2, ::System::Int32* a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IPV4ADDRESSHELPER_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char*, ::System::Int32, ::System::Int32*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IPV4ADDRESSHELPER_ISVALID_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_IsValidCanonical = ::System::Boolean (*)(::System::Char*, ::System::Int32, ::System::Int32*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsValidCanonical { static constexpr ::std::uintptr_t rva = 0x211C4710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidCanonical"; using Fn = Fn_IsValidCanonical; };
    static ::System::Boolean IsValidCanonical(::System::Char* a1, ::System::Int32 a2, ::System::Int32* a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IPV4ADDRESSHELPER_ISVALIDCANONICAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char*, ::System::Int32, ::System::Int32*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IPV4ADDRESSHELPER_ISVALIDCANONICAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ParseNonCanonical = ::System::Int64 (*)(::System::Char*, ::System::Int32, ::System::Int32*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ParseNonCanonical { static constexpr ::std::uintptr_t rva = 0x211C49E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseNonCanonical"; using Fn = Fn_ParseNonCanonical; };
    static ::System::Int64 ParseNonCanonical(::System::Char* a1, ::System::Int32 a2, ::System::Int32* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IPV4ADDRESSHELPER_PARSENONCANONICAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::Char*, ::System::Int32, ::System::Int32*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IPV4ADDRESSHELPER_PARSENONCANONICAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Parse = ::System::Boolean (*)(::System::String*, ::System::Byte*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x211C42F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    static ::System::Boolean Parse(::System::String* a1, ::System::Byte* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IPV4ADDRESSHELPER_PARSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Byte*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IPV4ADDRESSHELPER_PARSE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ParseCanonical = ::System::Boolean (*)(::System::String*, ::System::Byte*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ParseCanonical { static constexpr ::std::uintptr_t rva = 0x211C4430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseCanonical"; using Fn = Fn_ParseCanonical; };
    static ::System::Boolean ParseCanonical(::System::String* a1, ::System::Byte* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IPV4ADDRESSHELPER_PARSECANONICAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Byte*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IPV4ADDRESSHELPER_PARSECANONICAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPv4AddressHelper) == 0x10, "IPv4AddressHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
