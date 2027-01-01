#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_SECURITY_INTERFACE_CERTIFICATEVALIDATIONHELPER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DFF8820)
#define MONO_SECURITY_INTERFACE_CERTIFICATEVALIDATIONHELPER_GETINTERNALVALIDATOR_OFFSET UNITYSDK_OFFSET(0x1DFF88C0)

namespace Mono::Security::Interface {
namespace offsets {
struct CertificateValidationHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2287u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_supportsTrustAnchors = 0xDFD0u;
    static constexpr ::std::uint32_t kStatic_noX509Chain = 0xDFD1u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DFF8820u;
    static constexpr ::std::uintptr_t kRva_GetInternalValidator = 0x1DFF88C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CertificateValidationHelper_TypeDefinitionIndex = 2287u;
#pragma pack(push, 1)
class CertificateValidationHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_supportsTrustAnchors() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(CertificateValidationHelper_TypeDefinitionIndex, 0xDFD0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_noX509Chain() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(CertificateValidationHelper_TypeDefinitionIndex, 0xDFD1u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DFF8820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_CERTIFICATEVALIDATIONHELPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_CERTIFICATEVALIDATIONHELPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetInternalValidator = ::Mono::Security::Interface::ICertificateValidator2* (*)(::Mono::Security::Interface::MonoTlsSettings*, ::Mono::Security::Interface::MonoTlsProvider*, const ::MethodInfo*);
    struct Hook_GetInternalValidator { static constexpr ::std::uintptr_t rva = 0x1DFF88C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInternalValidator"; using Fn = Fn_GetInternalValidator; };
    static ::Mono::Security::Interface::ICertificateValidator2* GetInternalValidator(::Mono::Security::Interface::MonoTlsSettings* a1, ::Mono::Security::Interface::MonoTlsProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_CERTIFICATEVALIDATIONHELPER_GETINTERNALVALIDATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Interface::ICertificateValidator2* (*)(::Mono::Security::Interface::MonoTlsSettings*, ::Mono::Security::Interface::MonoTlsProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_CERTIFICATEVALIDATIONHELPER_GETINTERNALVALIDATOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CertificateValidationHelper) == 0x10, "CertificateValidationHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Interface
