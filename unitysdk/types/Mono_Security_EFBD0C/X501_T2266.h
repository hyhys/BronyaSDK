#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_SECURITY_X509_X501_T2266_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E00E6E0)
#define MONO_SECURITY_X509_X501_T2266_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E00CEA0)
#define MONO_SECURITY_X509_X501_T2266_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x1E00E3A0)
#define MONO_SECURITY_X509_X501_T2266_APPENDENTRY_OFFSET UNITYSDK_OFFSET(0x1E00D0D0)

namespace Mono::Security::X509 {
namespace offsets {
struct X501_T2266_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2266u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_userid = 0x3C910u;
    static constexpr ::std::uint32_t kStatic_title = 0x3C918u;
    static constexpr ::std::uint32_t kStatic_initial = 0x3C920u;
    static constexpr ::std::uint32_t kStatic_email = 0x3C928u;
    static constexpr ::std::uint32_t kStatic_countryName = 0x3C930u;
    static constexpr ::std::uint32_t kStatic_streetAddress = 0x3C938u;
    static constexpr ::std::uint32_t kStatic_localityName = 0x3C940u;
    static constexpr ::std::uint32_t kStatic_organizationalUnitName = 0x3C948u;
    static constexpr ::std::uint32_t kStatic_commonName = 0x3C950u;
    static constexpr ::std::uint32_t kStatic_surname = 0x3C958u;
    static constexpr ::std::uint32_t kStatic_stateOrProvinceName = 0x3C960u;
    static constexpr ::std::uint32_t kStatic_givenName = 0x3C968u;
    static constexpr ::std::uint32_t kStatic_dnQualifier = 0x3C970u;
    static constexpr ::std::uint32_t kStatic_organizationName = 0x3C978u;
    static constexpr ::std::uint32_t kStatic_domainComponent = 0x3C980u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E00E6E0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E00CEA0u;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x1E00E3A0u;
    static constexpr ::std::uintptr_t kRva_AppendEntry = 0x1E00D0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t X501_T2266_TypeDefinitionIndex = 2266u;
#pragma pack(push, 1)
class X501_T2266 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_userid() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(X501_T2266_TypeDefinitionIndex, 0x3C910u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_title() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(X501_T2266_TypeDefinitionIndex, 0x3C918u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_initial() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(X501_T2266_TypeDefinitionIndex, 0x3C920u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_email() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(X501_T2266_TypeDefinitionIndex, 0x3C928u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_countryName() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(X501_T2266_TypeDefinitionIndex, 0x3C930u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_streetAddress() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(X501_T2266_TypeDefinitionIndex, 0x3C938u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_localityName() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(X501_T2266_TypeDefinitionIndex, 0x3C940u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_organizationalUnitName() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(X501_T2266_TypeDefinitionIndex, 0x3C948u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_commonName() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(X501_T2266_TypeDefinitionIndex, 0x3C950u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_surname() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(X501_T2266_TypeDefinitionIndex, 0x3C958u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_stateOrProvinceName() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(X501_T2266_TypeDefinitionIndex, 0x3C960u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_givenName() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(X501_T2266_TypeDefinitionIndex, 0x3C968u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_dnQualifier() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(X501_T2266_TypeDefinitionIndex, 0x3C970u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_organizationName() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(X501_T2266_TypeDefinitionIndex, 0x3C978u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_domainComponent() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(X501_T2266_TypeDefinitionIndex, 0x3C980u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E00E6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X501_T2266_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X501_T2266_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(::Mono::Security::ASN1_T2257*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E00CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    static ::System::String* ToString(::Mono::Security::ASN1_T2257* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X501_T2266_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Mono::Security::ASN1_T2257*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X501_T2266_TOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString_2 = ::System::String* (*)(::Mono::Security::ASN1_T2257*, ::System::Boolean, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x1E00E3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    static ::System::String* ToString_2(::Mono::Security::ASN1_T2257* a1, ::System::Boolean a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X501_T2266_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Mono::Security::ASN1_T2257*, ::System::Boolean, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X501_T2266_TOSTRING_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AppendEntry = ::System::Void (*)(::System::Text::StringBuilder*, ::Mono::Security::ASN1_T2257*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AppendEntry { static constexpr ::std::uintptr_t rva = 0x1E00D0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendEntry"; using Fn = Fn_AppendEntry; };
    static ::System::Void AppendEntry(::System::Text::StringBuilder* a1, ::Mono::Security::ASN1_T2257* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X501_T2266_APPENDENTRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Text::StringBuilder*, ::Mono::Security::ASN1_T2257*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X501_T2266_APPENDENTRY_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(X501_T2266) == 0x10, "X501_T2266 size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::X509
