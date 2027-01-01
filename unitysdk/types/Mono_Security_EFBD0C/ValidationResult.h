#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_SECURITY_INTERFACE_VALIDATIONRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFF9290)
#define MONO_SECURITY_INTERFACE_VALIDATIONRESULT_GET_TRUSTED_OFFSET UNITYSDK_OFFSET(0x1DFF92B0)
#define MONO_SECURITY_INTERFACE_VALIDATIONRESULT_GET_USERDENIED_OFFSET UNITYSDK_OFFSET(0x1DFF92C0)

namespace Mono::Security::Interface {
namespace offsets {
struct ValidationResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2284u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_error_code = 0x10u;
    static constexpr ::std::size_t kField_user_denied = 0x14u;
    static constexpr ::std::size_t kField_trusted = 0x15u;
    static constexpr ::std::size_t kField_policy_errors = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFF9290u;
    static constexpr ::std::uintptr_t kRva_get_Trusted = 0x1DFF92B0u;
    static constexpr ::std::uintptr_t kRva_get_UserDenied = 0x1DFF92C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ValidationResult_TypeDefinitionIndex = 2284u;
#pragma pack(push, 1)
class ValidationResult : public ::Il2CppObject {
public:
    ::System::Int32 error_code; // 0x10
    ::System::Boolean user_denied; // 0x14
    ::System::Boolean trusted; // 0x15
    ::std::uint8_t _pad_0x16[0x2];
    ::std::uint8_t policy_errors[0x8]; // 0x18 (opaque: System.Nullable<Mono.Security.Interface.MonoSslPolicyErrors>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFF9290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Boolean a2, ::System::Int32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_VALIDATIONRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_VALIDATIONRESULT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Trusted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Trusted { static constexpr ::std::uintptr_t rva = 0x1DFF92B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Trusted"; using Fn = Fn_get_Trusted; };
    ::System::Boolean get_Trusted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_VALIDATIONRESULT_GET_TRUSTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_VALIDATIONRESULT_GET_TRUSTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UserDenied = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserDenied { static constexpr ::std::uintptr_t rva = 0x1DFF92C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserDenied"; using Fn = Fn_get_UserDenied; };
    ::System::Boolean get_UserDenied(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_VALIDATIONRESULT_GET_USERDENIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_VALIDATIONRESULT_GET_USERDENIED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ValidationResult) == 0x20, "ValidationResult size mismatch");
static_assert(offsetof(ValidationResult, error_code) == 0x10, "ValidationResult.error_code offset mismatch");
static_assert(offsetof(ValidationResult, user_denied) == 0x14, "ValidationResult.user_denied offset mismatch");
static_assert(offsetof(ValidationResult, trusted) == 0x15, "ValidationResult.trusted offset mismatch");
static_assert(offsetof(ValidationResult, policy_errors) == 0x18, "ValidationResult.policy_errors offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Interface
