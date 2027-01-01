#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_UNITY_UNITYTLSCONVERSIONS_GETMINPROTOCOL_OFFSET UNITYSDK_OFFSET(0x2117CFC0)
#define MONO_UNITY_UNITYTLSCONVERSIONS_GETMAXPROTOCOL_OFFSET UNITYSDK_OFFSET(0x2117D0F0)
#define MONO_UNITY_UNITYTLSCONVERSIONS_CONVERTPROTOCOLVERSION_OFFSET UNITYSDK_OFFSET(0x2117DAF0)
#define MONO_UNITY_UNITYTLSCONVERSIONS_VERIFYRESULTTOALERTDESCRIPTION_OFFSET UNITYSDK_OFFSET(0x21178F60)
#define MONO_UNITY_UNITYTLSCONVERSIONS_VERIFYRESULTTOPOLICYERRROR_OFFSET UNITYSDK_OFFSET(0x2117E590)

namespace Mono::Unity {
namespace offsets {
struct UnityTlsConversions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2402u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetMinProtocol = 0x2117CFC0u;
    static constexpr ::std::uintptr_t kRva_GetMaxProtocol = 0x2117D0F0u;
    static constexpr ::std::uintptr_t kRva_ConvertProtocolVersion = 0x2117DAF0u;
    static constexpr ::std::uintptr_t kRva_VerifyResultToAlertDescription = 0x21178F60u;
    static constexpr ::std::uintptr_t kRva_VerifyResultToPolicyErrror = 0x2117E590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityTlsConversions_TypeDefinitionIndex = 2402u;
#pragma pack(push, 1)
class UnityTlsConversions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetMinProtocol = ::Mono::Unity::UnityTls__unitytls_protocol (*)(::System::Security::Authentication::SslProtocols, const ::MethodInfo*);
    struct Hook_GetMinProtocol { static constexpr ::std::uintptr_t rva = 0x2117CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMinProtocol"; using Fn = Fn_GetMinProtocol; };
    static ::Mono::Unity::UnityTls__unitytls_protocol GetMinProtocol(::System::Security::Authentication::SslProtocols a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSCONVERSIONS_GETMINPROTOCOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Mono::Unity::UnityTls__unitytls_protocol (*)(::System::Security::Authentication::SslProtocols, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSCONVERSIONS_GETMINPROTOCOL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMaxProtocol = ::Mono::Unity::UnityTls__unitytls_protocol (*)(::System::Security::Authentication::SslProtocols, const ::MethodInfo*);
    struct Hook_GetMaxProtocol { static constexpr ::std::uintptr_t rva = 0x2117D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxProtocol"; using Fn = Fn_GetMaxProtocol; };
    static ::Mono::Unity::UnityTls__unitytls_protocol GetMaxProtocol(::System::Security::Authentication::SslProtocols a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSCONVERSIONS_GETMAXPROTOCOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Mono::Unity::UnityTls__unitytls_protocol (*)(::System::Security::Authentication::SslProtocols, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSCONVERSIONS_GETMAXPROTOCOL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ConvertProtocolVersion = ::Mono::Security::Interface::TlsProtocols (*)(::Mono::Unity::UnityTls__unitytls_protocol, const ::MethodInfo*);
    struct Hook_ConvertProtocolVersion { static constexpr ::std::uintptr_t rva = 0x2117DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertProtocolVersion"; using Fn = Fn_ConvertProtocolVersion; };
    static ::Mono::Security::Interface::TlsProtocols ConvertProtocolVersion(::Mono::Unity::UnityTls__unitytls_protocol a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSCONVERSIONS_CONVERTPROTOCOLVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Interface::TlsProtocols (*)(::Mono::Unity::UnityTls__unitytls_protocol, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSCONVERSIONS_CONVERTPROTOCOLVERSION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_VerifyResultToAlertDescription = ::Mono::Security::Interface::AlertDescription (*)(::Mono::Unity::UnityTls__unitytls_x509verify_result, ::Mono::Security::Interface::AlertDescription, const ::MethodInfo*);
    struct Hook_VerifyResultToAlertDescription { static constexpr ::std::uintptr_t rva = 0x21178F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VerifyResultToAlertDescription"; using Fn = Fn_VerifyResultToAlertDescription; };
    static ::Mono::Security::Interface::AlertDescription VerifyResultToAlertDescription(::Mono::Unity::UnityTls__unitytls_x509verify_result a1, ::Mono::Security::Interface::AlertDescription a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSCONVERSIONS_VERIFYRESULTTOALERTDESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Interface::AlertDescription (*)(::Mono::Unity::UnityTls__unitytls_x509verify_result, ::Mono::Security::Interface::AlertDescription, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSCONVERSIONS_VERIFYRESULTTOALERTDESCRIPTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_VerifyResultToPolicyErrror = ::Mono::Security::Interface::MonoSslPolicyErrors (*)(::Mono::Unity::UnityTls__unitytls_x509verify_result, const ::MethodInfo*);
    struct Hook_VerifyResultToPolicyErrror { static constexpr ::std::uintptr_t rva = 0x2117E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VerifyResultToPolicyErrror"; using Fn = Fn_VerifyResultToPolicyErrror; };
    static ::Mono::Security::Interface::MonoSslPolicyErrors VerifyResultToPolicyErrror(::Mono::Unity::UnityTls__unitytls_x509verify_result a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSCONVERSIONS_VERIFYRESULTTOPOLICYERRROR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Interface::MonoSslPolicyErrors (*)(::Mono::Unity::UnityTls__unitytls_x509verify_result, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSCONVERSIONS_VERIFYRESULTTOPOLICYERRROR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityTlsConversions) == 0x10, "UnityTlsConversions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Unity
