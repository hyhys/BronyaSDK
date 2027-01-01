#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_SERVICEPOINTMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x21223C30)
#define SYSTEM_NET_SERVICEPOINTMANAGER_GETLEGACYCERTIFICATEPOLICY_OFFSET UNITYSDK_OFFSET(0x21223C80)
#define SYSTEM_NET_SERVICEPOINTMANAGER_GET_CHECKCERTIFICATEREVOCATIONLIST_OFFSET UNITYSDK_OFFSET(0x21223CB0)
#define SYSTEM_NET_SERVICEPOINTMANAGER_SET_DEFAULTCONNECTIONLIMIT_OFFSET UNITYSDK_OFFSET(0x21223CF0)
#define SYSTEM_NET_SERVICEPOINTMANAGER_GET_DNSREFRESHTIMEOUT_OFFSET UNITYSDK_OFFSET(0x21223D50)
#define SYSTEM_NET_SERVICEPOINTMANAGER_SET_DNSREFRESHTIMEOUT_OFFSET UNITYSDK_OFFSET(0x21223D80)
#define SYSTEM_NET_SERVICEPOINTMANAGER_GET_SECURITYPROTOCOL_OFFSET UNITYSDK_OFFSET(0x21223DC0)
#define SYSTEM_NET_SERVICEPOINTMANAGER_SET_SECURITYPROTOCOL_OFFSET UNITYSDK_OFFSET(0x21223DF0)
#define SYSTEM_NET_SERVICEPOINTMANAGER_GET_SERVERCERTVALIDATIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x21223E20)
#define SYSTEM_NET_SERVICEPOINTMANAGER_SET_SERVERCERTIFICATEVALIDATIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x21223E50)
#define SYSTEM_NET_SERVICEPOINTMANAGER_FINDSERVICEPOINT_OFFSET UNITYSDK_OFFSET(0x21223ED0)
#define SYSTEM_NET_SERVICEPOINTMANAGER_CLOSECONNECTIONGROUP_OFFSET UNITYSDK_OFFSET(0x21224A20)

namespace System::Net {
namespace offsets {
struct ServicePointManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2874u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_server_cert_cb = 0xCC80u;
    static constexpr ::std::uint32_t kStatic_servicePoints = 0xCC88u;
    static constexpr ::std::uint32_t kStatic_policy = 0xCC90u;
    static constexpr ::std::uint32_t kStatic_maxServicePoints = 0x4DE0u;
    static constexpr ::std::uint32_t kStatic_dnsRefreshTimeout = 0x4DE4u;
    static constexpr ::std::uint32_t kStatic__securityProtocol = 0x4DE8u;
    static constexpr ::std::uint32_t kStatic_maxServicePointIdleTime = 0x4DECu;
    static constexpr ::std::uint32_t kStatic_defaultConnectionLimit = 0x4DF0u;
    static constexpr ::std::uint32_t kStatic_useNagle = 0x4DF4u;
    static constexpr ::std::uint32_t kStatic__checkCRL = 0x4DF5u;
    static constexpr ::std::uint32_t kStatic_tcp_keepalive = 0x4DF6u;
    static constexpr ::std::uint32_t kStatic_expectContinue = 0x4DF7u;
    static constexpr ::std::uint32_t kStatic_tcp_keepalive_time = 0x4DF8u;
    static constexpr ::std::uint32_t kStatic_tcp_keepalive_interval = 0x4DFCu;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21223C30u;
    static constexpr ::std::uintptr_t kRva_GetLegacyCertificatePolicy = 0x21223C80u;
    static constexpr ::std::uintptr_t kRva_get_CheckCertificateRevocationList = 0x21223CB0u;
    static constexpr ::std::uintptr_t kRva_set_DefaultConnectionLimit = 0x21223CF0u;
    static constexpr ::std::uintptr_t kRva_get_DnsRefreshTimeout = 0x21223D50u;
    static constexpr ::std::uintptr_t kRva_set_DnsRefreshTimeout = 0x21223D80u;
    static constexpr ::std::uintptr_t kRva_get_SecurityProtocol = 0x21223DC0u;
    static constexpr ::std::uintptr_t kRva_set_SecurityProtocol = 0x21223DF0u;
    static constexpr ::std::uintptr_t kRva_get_ServerCertValidationCallback = 0x21223E20u;
    static constexpr ::std::uintptr_t kRva_set_ServerCertificateValidationCallback = 0x21223E50u;
    static constexpr ::std::uintptr_t kRva_FindServicePoint = 0x21223ED0u;
    static constexpr ::std::uintptr_t kRva_CloseConnectionGroup = 0x21224A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ServicePointManager_TypeDefinitionIndex = 2874u;
#pragma pack(push, 1)
class ServicePointManager : public ::Il2CppObject {
public:
    using SPKey = ::System::Net::ServicePointManager__SPKey;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Net::ServerCertValidationCallback** StaticGet_server_cert_cb() noexcept {
        return reinterpret_cast<::System::Net::ServerCertValidationCallback**>(::Il2CppClass::GetStaticFieldFromIndex(ServicePointManager_TypeDefinitionIndex, 0xCC80u));
    }
    [[nodiscard]] static ::System::Collections::Specialized::HybridDictionary** StaticGet_servicePoints() noexcept {
        return reinterpret_cast<::System::Collections::Specialized::HybridDictionary**>(::Il2CppClass::GetStaticFieldFromIndex(ServicePointManager_TypeDefinitionIndex, 0xCC88u));
    }
    [[nodiscard]] static ::System::Net::ICertificatePolicy** StaticGet_policy() noexcept {
        return reinterpret_cast<::System::Net::ICertificatePolicy**>(::Il2CppClass::GetStaticFieldFromIndex(ServicePointManager_TypeDefinitionIndex, 0xCC90u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_maxServicePoints() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ServicePointManager_TypeDefinitionIndex, 0x4DE0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_dnsRefreshTimeout() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ServicePointManager_TypeDefinitionIndex, 0x4DE4u));
    }
    [[nodiscard]] static ::System::Net::SecurityProtocolType* StaticGet__securityProtocol() noexcept {
        return reinterpret_cast<::System::Net::SecurityProtocolType*>(::Il2CppClass::GetStaticFieldFromIndex(ServicePointManager_TypeDefinitionIndex, 0x4DE8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_maxServicePointIdleTime() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ServicePointManager_TypeDefinitionIndex, 0x4DECu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_defaultConnectionLimit() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ServicePointManager_TypeDefinitionIndex, 0x4DF0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_useNagle() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ServicePointManager_TypeDefinitionIndex, 0x4DF4u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet__checkCRL() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ServicePointManager_TypeDefinitionIndex, 0x4DF5u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_tcp_keepalive() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ServicePointManager_TypeDefinitionIndex, 0x4DF6u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_expectContinue() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ServicePointManager_TypeDefinitionIndex, 0x4DF7u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_tcp_keepalive_time() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ServicePointManager_TypeDefinitionIndex, 0x4DF8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_tcp_keepalive_interval() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ServicePointManager_TypeDefinitionIndex, 0x4DFCu));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21223C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINTMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINTMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetLegacyCertificatePolicy = ::System::Net::ICertificatePolicy* (*)(const ::MethodInfo*);
    struct Hook_GetLegacyCertificatePolicy { static constexpr ::std::uintptr_t rva = 0x21223C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLegacyCertificatePolicy"; using Fn = Fn_GetLegacyCertificatePolicy; };
    static ::System::Net::ICertificatePolicy* GetLegacyCertificatePolicy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINTMANAGER_GETLEGACYCERTIFICATEPOLICY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::ICertificatePolicy* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINTMANAGER_GETLEGACYCERTIFICATEPOLICY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CheckCertificateRevocationList = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_CheckCertificateRevocationList { static constexpr ::std::uintptr_t rva = 0x21223CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CheckCertificateRevocationList"; using Fn = Fn_get_CheckCertificateRevocationList; };
    static ::System::Boolean get_CheckCertificateRevocationList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINTMANAGER_GET_CHECKCERTIFICATEREVOCATIONLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINTMANAGER_GET_CHECKCERTIFICATEREVOCATIONLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_DefaultConnectionLimit = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_DefaultConnectionLimit { static constexpr ::std::uintptr_t rva = 0x21223CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefaultConnectionLimit"; using Fn = Fn_set_DefaultConnectionLimit; };
    static ::System::Void set_DefaultConnectionLimit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINTMANAGER_SET_DEFAULTCONNECTIONLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINTMANAGER_SET_DEFAULTCONNECTIONLIMIT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_DnsRefreshTimeout = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_DnsRefreshTimeout { static constexpr ::std::uintptr_t rva = 0x21223D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DnsRefreshTimeout"; using Fn = Fn_get_DnsRefreshTimeout; };
    static ::System::Int32 get_DnsRefreshTimeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINTMANAGER_GET_DNSREFRESHTIMEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINTMANAGER_GET_DNSREFRESHTIMEOUT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_DnsRefreshTimeout = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_DnsRefreshTimeout { static constexpr ::std::uintptr_t rva = 0x21223D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DnsRefreshTimeout"; using Fn = Fn_set_DnsRefreshTimeout; };
    static ::System::Void set_DnsRefreshTimeout(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINTMANAGER_SET_DNSREFRESHTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINTMANAGER_SET_DNSREFRESHTIMEOUT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_SecurityProtocol = ::System::Net::SecurityProtocolType (*)(const ::MethodInfo*);
    struct Hook_get_SecurityProtocol { static constexpr ::std::uintptr_t rva = 0x21223DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SecurityProtocol"; using Fn = Fn_get_SecurityProtocol; };
    static ::System::Net::SecurityProtocolType get_SecurityProtocol(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINTMANAGER_GET_SECURITYPROTOCOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::SecurityProtocolType (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINTMANAGER_GET_SECURITYPROTOCOL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_SecurityProtocol = ::System::Void (*)(::System::Net::SecurityProtocolType, const ::MethodInfo*);
    struct Hook_set_SecurityProtocol { static constexpr ::std::uintptr_t rva = 0x21223DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SecurityProtocol"; using Fn = Fn_set_SecurityProtocol; };
    static ::System::Void set_SecurityProtocol(::System::Net::SecurityProtocolType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINTMANAGER_SET_SECURITYPROTOCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Net::SecurityProtocolType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINTMANAGER_SET_SECURITYPROTOCOL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ServerCertValidationCallback = ::System::Net::ServerCertValidationCallback* (*)(const ::MethodInfo*);
    struct Hook_get_ServerCertValidationCallback { static constexpr ::std::uintptr_t rva = 0x21223E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServerCertValidationCallback"; using Fn = Fn_get_ServerCertValidationCallback; };
    static ::System::Net::ServerCertValidationCallback* get_ServerCertValidationCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINTMANAGER_GET_SERVERCERTVALIDATIONCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::ServerCertValidationCallback* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINTMANAGER_GET_SERVERCERTVALIDATIONCALLBACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_ServerCertificateValidationCallback = ::System::Void (*)(::System::Net::Security::RemoteCertificateValidationCallback*, const ::MethodInfo*);
    struct Hook_set_ServerCertificateValidationCallback { static constexpr ::std::uintptr_t rva = 0x21223E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ServerCertificateValidationCallback"; using Fn = Fn_set_ServerCertificateValidationCallback; };
    static ::System::Void set_ServerCertificateValidationCallback(::System::Net::Security::RemoteCertificateValidationCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINTMANAGER_SET_SERVERCERTIFICATEVALIDATIONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Net::Security::RemoteCertificateValidationCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINTMANAGER_SET_SERVERCERTIFICATEVALIDATIONCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FindServicePoint = ::System::Net::ServicePoint* (*)(::System::Uri*, ::System::Net::IWebProxy*, const ::MethodInfo*);
    struct Hook_FindServicePoint { static constexpr ::std::uintptr_t rva = 0x21223ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindServicePoint"; using Fn = Fn_FindServicePoint; };
    static ::System::Net::ServicePoint* FindServicePoint(::System::Uri* a1, ::System::Net::IWebProxy* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINTMANAGER_FINDSERVICEPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::ServicePoint* (*)(::System::Uri*, ::System::Net::IWebProxy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINTMANAGER_FINDSERVICEPOINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CloseConnectionGroup = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CloseConnectionGroup { static constexpr ::std::uintptr_t rva = 0x21224A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseConnectionGroup"; using Fn = Fn_CloseConnectionGroup; };
    static ::System::Void CloseConnectionGroup(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINTMANAGER_CLOSECONNECTIONGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINTMANAGER_CLOSECONNECTIONGROUP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ServicePointManager) == 0x10, "ServicePointManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
