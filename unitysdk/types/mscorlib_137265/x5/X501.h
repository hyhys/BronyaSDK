#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_SECURITY_X509_X501_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E0597A0)
#define MONO_SECURITY_X509_X501_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E057F60)
#define MONO_SECURITY_X509_X501_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x1E059460)
#define MONO_SECURITY_X509_X501_APPENDENTRY_OFFSET UNITYSDK_OFFSET(0x1E058190)

namespace Mono::Security::X509 {
namespace offsets {
struct X501_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_localityName = 0x5810u;
    static constexpr ::std::uint32_t kStatic_surname = 0x5818u;
    static constexpr ::std::uint32_t kStatic_initial = 0x5820u;
    static constexpr ::std::uint32_t kStatic_dnQualifier = 0x5828u;
    static constexpr ::std::uint32_t kStatic_givenName = 0x5830u;
    static constexpr ::std::uint32_t kStatic_countryName = 0x5838u;
    static constexpr ::std::uint32_t kStatic_organizationName = 0x5840u;
    static constexpr ::std::uint32_t kStatic_commonName = 0x5848u;
    static constexpr ::std::uint32_t kStatic_domainComponent = 0x5850u;
    static constexpr ::std::uint32_t kStatic_title = 0x5858u;
    static constexpr ::std::uint32_t kStatic_organizationalUnitName = 0x5860u;
    static constexpr ::std::uint32_t kStatic_streetAddress = 0x5868u;
    static constexpr ::std::uint32_t kStatic_email = 0x5870u;
    static constexpr ::std::uint32_t kStatic_stateOrProvinceName = 0x5878u;
    static constexpr ::std::uint32_t kStatic_userid = 0x5880u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E0597A0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E057F60u;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x1E059460u;
    static constexpr ::std::uintptr_t kRva_AppendEntry = 0x1E058190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t X501_TypeDefinitionIndex = 57u;
#pragma pack(push, 1)
class X501 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_localityName() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(X501_TypeDefinitionIndex, 0x5810u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_surname() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(X501_TypeDefinitionIndex, 0x5818u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_initial() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(X501_TypeDefinitionIndex, 0x5820u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_dnQualifier() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(X501_TypeDefinitionIndex, 0x5828u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_givenName() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(X501_TypeDefinitionIndex, 0x5830u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_countryName() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(X501_TypeDefinitionIndex, 0x5838u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_organizationName() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(X501_TypeDefinitionIndex, 0x5840u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_commonName() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(X501_TypeDefinitionIndex, 0x5848u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_domainComponent() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(X501_TypeDefinitionIndex, 0x5850u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_title() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(X501_TypeDefinitionIndex, 0x5858u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_organizationalUnitName() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(X501_TypeDefinitionIndex, 0x5860u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_streetAddress() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(X501_TypeDefinitionIndex, 0x5868u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_email() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(X501_TypeDefinitionIndex, 0x5870u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_stateOrProvinceName() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(X501_TypeDefinitionIndex, 0x5878u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_userid() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(X501_TypeDefinitionIndex, 0x5880u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E0597A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X501_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X501_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(::Mono::Security::ASN1*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E057F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    static ::System::String* ToString(::Mono::Security::ASN1* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X501_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Mono::Security::ASN1*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X501_TOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString_2 = ::System::String* (*)(::Mono::Security::ASN1*, ::System::Boolean, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x1E059460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    static ::System::String* ToString_2(::Mono::Security::ASN1* a1, ::System::Boolean a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X501_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Mono::Security::ASN1*, ::System::Boolean, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X501_TOSTRING_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AppendEntry = ::System::Void (*)(::System::Text::StringBuilder*, ::Mono::Security::ASN1*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AppendEntry { static constexpr ::std::uintptr_t rva = 0x1E058190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendEntry"; using Fn = Fn_AppendEntry; };
    static ::System::Void AppendEntry(::System::Text::StringBuilder* a1, ::Mono::Security::ASN1* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_X509_X501_APPENDENTRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Text::StringBuilder*, ::Mono::Security::ASN1*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_X509_X501_APPENDENTRY_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(X501) == 0x10, "X501 size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::X509
