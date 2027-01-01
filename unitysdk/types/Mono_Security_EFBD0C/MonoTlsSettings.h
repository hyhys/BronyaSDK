#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFF8E70)
#define MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1DFF8FF0)
#define MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_REMOTECERTIFICATEVALIDATIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DFF8D20)
#define MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_SET_REMOTECERTIFICATEVALIDATIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DFF8D30)
#define MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_CLIENTCERTIFICATESELECTIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DFF8D40)
#define MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_SET_CLIENTCERTIFICATESELECTIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DFF8D50)
#define MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_USESERVICEPOINTMANAGERCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DFF8D60)
#define MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_SET_USESERVICEPOINTMANAGERCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DFF8D70)
#define MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_CALLBACKNEEDSCERTIFICATECHAIN_OFFSET UNITYSDK_OFFSET(0x1DFF8D80)
#define MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_CERTIFICATEVALIDATIONTIME_OFFSET UNITYSDK_OFFSET(0x1DFF8D90)
#define MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_SET_CERTIFICATEVALIDATIONTIME_OFFSET UNITYSDK_OFFSET(0x1DFF8DA0)
#define MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_TRUSTANCHORS_OFFSET UNITYSDK_OFFSET(0x1DFF8DB0)
#define MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_SET_TRUSTANCHORS_OFFSET UNITYSDK_OFFSET(0x1DFF8DC0)
#define MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_USERSETTINGS_OFFSET UNITYSDK_OFFSET(0x1DFF8DD0)
#define MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_SET_USERSETTINGS_OFFSET UNITYSDK_OFFSET(0x1DFF8DE0)
#define MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_CERTIFICATESEARCHPATHS_OFFSET UNITYSDK_OFFSET(0x1DFF8DF0)
#define MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_SET_CERTIFICATESEARCHPATHS_OFFSET UNITYSDK_OFFSET(0x1DFF8E00)
#define MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_SENDCLOSENOTIFY_OFFSET UNITYSDK_OFFSET(0x1DFF8E10)
#define MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_SET_SENDCLOSENOTIFY_OFFSET UNITYSDK_OFFSET(0x1DFF8E20)
#define MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_ENABLEDPROTOCOLS_OFFSET UNITYSDK_OFFSET(0x1DFF8E30)
#define MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_SET_ENABLEDPROTOCOLS_OFFSET UNITYSDK_OFFSET(0x1DFF8E40)
#define MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_ENABLEDCIPHERS_OFFSET UNITYSDK_OFFSET(0x1DFF8E50)
#define MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_SET_ENABLEDCIPHERS_OFFSET UNITYSDK_OFFSET(0x1DFF8E60)
#define MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_DEFAULTSETTINGS_OFFSET UNITYSDK_OFFSET(0x1DFF8E80)
#define MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_COPYDEFAULTSETTINGS_OFFSET UNITYSDK_OFFSET(0x1DFF8EE0)
#define MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_CERTIFICATEVALIDATOR_OFFSET UNITYSDK_OFFSET(0x1DFF8F90)
#define MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_CLONEWITHVALIDATOR_OFFSET UNITYSDK_OFFSET(0x1DFF8FA0)
#define MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_CLONE_OFFSET UNITYSDK_OFFSET(0x1DFF8F60)

namespace Mono::Security::Interface {
namespace offsets {
struct MonoTlsSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2296u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CertificateSearchPaths_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ClientCertificateSelectionCallback_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RemoteCertificateValidationCallback_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_UserSettings_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_certificateValidator = 0x30u;
    static constexpr ::std::size_t kField_m_TrustAnchors_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_EnabledCiphers_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_callbackNeedsChain = 0x48u;
    static constexpr ::std::size_t kField_cloned = 0x49u;
    static constexpr ::std::size_t kField_m_SendCloseNotify_k_u_BackingField = 0x4Au;
    static constexpr ::std::size_t kField_skipSystemValidators = 0x4Bu;
    static constexpr ::std::size_t kField_m_CertificateValidationTime_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_checkCertName = 0x60u;
    static constexpr ::std::size_t kField_checkCertRevocationStatus = 0x61u;
    static constexpr ::std::size_t kField_useServicePointManagerCallback = 0x62u;
    static constexpr ::std::size_t kField_m_EnabledProtocols_k_u_BackingField = 0x64u;
    static constexpr ::std::uint32_t kStatic_defaultSettings = 0x3BF30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFF8E70u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1DFF8FF0u;
    static constexpr ::std::uintptr_t kRva_get_RemoteCertificateValidationCallback = 0x1DFF8D20u;
    static constexpr ::std::uintptr_t kRva_set_RemoteCertificateValidationCallback = 0x1DFF8D30u;
    static constexpr ::std::uintptr_t kRva_get_ClientCertificateSelectionCallback = 0x1DFF8D40u;
    static constexpr ::std::uintptr_t kRva_set_ClientCertificateSelectionCallback = 0x1DFF8D50u;
    static constexpr ::std::uintptr_t kRva_get_UseServicePointManagerCallback = 0x1DFF8D60u;
    static constexpr ::std::uintptr_t kRva_set_UseServicePointManagerCallback = 0x1DFF8D70u;
    static constexpr ::std::uintptr_t kRva_get_CallbackNeedsCertificateChain = 0x1DFF8D80u;
    static constexpr ::std::uintptr_t kRva_get_CertificateValidationTime = 0x1DFF8D90u;
    static constexpr ::std::uintptr_t kRva_set_CertificateValidationTime = 0x1DFF8DA0u;
    static constexpr ::std::uintptr_t kRva_get_TrustAnchors = 0x1DFF8DB0u;
    static constexpr ::std::uintptr_t kRva_set_TrustAnchors = 0x1DFF8DC0u;
    static constexpr ::std::uintptr_t kRva_get_UserSettings = 0x1DFF8DD0u;
    static constexpr ::std::uintptr_t kRva_set_UserSettings = 0x1DFF8DE0u;
    static constexpr ::std::uintptr_t kRva_get_CertificateSearchPaths = 0x1DFF8DF0u;
    static constexpr ::std::uintptr_t kRva_set_CertificateSearchPaths = 0x1DFF8E00u;
    static constexpr ::std::uintptr_t kRva_get_SendCloseNotify = 0x1DFF8E10u;
    static constexpr ::std::uintptr_t kRva_set_SendCloseNotify = 0x1DFF8E20u;
    static constexpr ::std::uintptr_t kRva_get_EnabledProtocols = 0x1DFF8E30u;
    static constexpr ::std::uintptr_t kRva_set_EnabledProtocols = 0x1DFF8E40u;
    static constexpr ::std::uintptr_t kRva_get_EnabledCiphers = 0x1DFF8E50u;
    static constexpr ::std::uintptr_t kRva_set_EnabledCiphers = 0x1DFF8E60u;
    static constexpr ::std::uintptr_t kRva_get_DefaultSettings = 0x1DFF8E80u;
    static constexpr ::std::uintptr_t kRva_CopyDefaultSettings = 0x1DFF8EE0u;
    static constexpr ::std::uintptr_t kRva_get_CertificateValidator = 0x1DFF8F90u;
    static constexpr ::std::uintptr_t kRva_CloneWithValidator = 0x1DFF8FA0u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1DFF8F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTlsSettings_TypeDefinitionIndex = 2296u;
#pragma pack(push, 1)
class MonoTlsSettings : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* m_CertificateSearchPaths_k_u_BackingField; // 0x10
    ::Mono::Security::Interface::MonoLocalCertificateSelectionCallback* m_ClientCertificateSelectionCallback_k_u_BackingField; // 0x18
    ::Mono::Security::Interface::MonoRemoteCertificateValidationCallback* m_RemoteCertificateValidationCallback_k_u_BackingField; // 0x20
    ::Il2CppObject* m_UserSettings_k_u_BackingField; // 0x28
    ::Mono::Security::Interface::ICertificateValidator* certificateValidator; // 0x30
    ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* m_TrustAnchors_k_u_BackingField; // 0x38
    ::Il2CppArray<::Mono::Security::Interface::CipherSuiteCode>* m_EnabledCiphers_k_u_BackingField; // 0x40
    ::System::Boolean callbackNeedsChain; // 0x48
    ::System::Boolean cloned; // 0x49
    ::System::Boolean m_SendCloseNotify_k_u_BackingField; // 0x4A
    ::System::Boolean skipSystemValidators; // 0x4B
    ::std::uint8_t _pad_0x4C[0x4];
    ::std::uint8_t m_CertificateValidationTime_k_u_BackingField[0x10]; // 0x50 (opaque: System.Nullable<System.DateTime>)
    ::System::Boolean checkCertName; // 0x60
    ::System::Boolean checkCertRevocationStatus; // 0x61
    ::std::uint8_t useServicePointManagerCallback[0x2]; // 0x62 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t m_EnabledProtocols_k_u_BackingField[0x8]; // 0x64 (opaque: System.Nullable<Mono.Security.Interface.TlsProtocols>)
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Mono::Security::Interface::MonoTlsSettings** StaticGet_defaultSettings() noexcept {
        return reinterpret_cast<::Mono::Security::Interface::MonoTlsSettings**>(::Il2CppClass::GetStaticFieldFromIndex(MonoTlsSettings_TypeDefinitionIndex, 0x3BF30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFF8E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Mono::Security::Interface::MonoTlsSettings*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1DFF8FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Mono::Security::Interface::MonoTlsSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::Interface::MonoTlsSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RemoteCertificateValidationCallback = ::Mono::Security::Interface::MonoRemoteCertificateValidationCallback* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemoteCertificateValidationCallback { static constexpr ::std::uintptr_t rva = 0x1DFF8D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemoteCertificateValidationCallback"; using Fn = Fn_get_RemoteCertificateValidationCallback; };
    ::Mono::Security::Interface::MonoRemoteCertificateValidationCallback* get_RemoteCertificateValidationCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_REMOTECERTIFICATEVALIDATIONCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Interface::MonoRemoteCertificateValidationCallback* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_REMOTECERTIFICATEVALIDATIONCALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RemoteCertificateValidationCallback = ::System::Void (*)(void*, ::Mono::Security::Interface::MonoRemoteCertificateValidationCallback*, const ::MethodInfo*);
    struct Hook_set_RemoteCertificateValidationCallback { static constexpr ::std::uintptr_t rva = 0x1DFF8D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RemoteCertificateValidationCallback"; using Fn = Fn_set_RemoteCertificateValidationCallback; };
    ::System::Void set_RemoteCertificateValidationCallback(::Mono::Security::Interface::MonoRemoteCertificateValidationCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_SET_REMOTECERTIFICATEVALIDATIONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::Interface::MonoRemoteCertificateValidationCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_SET_REMOTECERTIFICATEVALIDATIONCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ClientCertificateSelectionCallback = ::Mono::Security::Interface::MonoLocalCertificateSelectionCallback* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClientCertificateSelectionCallback { static constexpr ::std::uintptr_t rva = 0x1DFF8D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClientCertificateSelectionCallback"; using Fn = Fn_get_ClientCertificateSelectionCallback; };
    ::Mono::Security::Interface::MonoLocalCertificateSelectionCallback* get_ClientCertificateSelectionCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_CLIENTCERTIFICATESELECTIONCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Interface::MonoLocalCertificateSelectionCallback* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_CLIENTCERTIFICATESELECTIONCALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ClientCertificateSelectionCallback = ::System::Void (*)(void*, ::Mono::Security::Interface::MonoLocalCertificateSelectionCallback*, const ::MethodInfo*);
    struct Hook_set_ClientCertificateSelectionCallback { static constexpr ::std::uintptr_t rva = 0x1DFF8D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ClientCertificateSelectionCallback"; using Fn = Fn_set_ClientCertificateSelectionCallback; };
    ::System::Void set_ClientCertificateSelectionCallback(::Mono::Security::Interface::MonoLocalCertificateSelectionCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_SET_CLIENTCERTIFICATESELECTIONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::Interface::MonoLocalCertificateSelectionCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_SET_CLIENTCERTIFICATESELECTIONCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseServicePointManagerCallback = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseServicePointManagerCallback { static constexpr ::std::uintptr_t rva = 0x1DFF8D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseServicePointManagerCallback"; using Fn = Fn_get_UseServicePointManagerCallback; };
    ::Il2CppObject* get_UseServicePointManagerCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_USESERVICEPOINTMANAGERCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_USESERVICEPOINTMANAGERCALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseServicePointManagerCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_UseServicePointManagerCallback { static constexpr ::std::uintptr_t rva = 0x1DFF8D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseServicePointManagerCallback"; using Fn = Fn_set_UseServicePointManagerCallback; };
    ::System::Void set_UseServicePointManagerCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_SET_USESERVICEPOINTMANAGERCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_SET_USESERVICEPOINTMANAGERCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CallbackNeedsCertificateChain = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CallbackNeedsCertificateChain { static constexpr ::std::uintptr_t rva = 0x1DFF8D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CallbackNeedsCertificateChain"; using Fn = Fn_get_CallbackNeedsCertificateChain; };
    ::System::Boolean get_CallbackNeedsCertificateChain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_CALLBACKNEEDSCERTIFICATECHAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_CALLBACKNEEDSCERTIFICATECHAIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CertificateValidationTime = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CertificateValidationTime { static constexpr ::std::uintptr_t rva = 0x1DFF8D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CertificateValidationTime"; using Fn = Fn_get_CertificateValidationTime; };
    ::Il2CppObject* get_CertificateValidationTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_CERTIFICATEVALIDATIONTIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_CERTIFICATEVALIDATIONTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CertificateValidationTime = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_CertificateValidationTime { static constexpr ::std::uintptr_t rva = 0x1DFF8DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CertificateValidationTime"; using Fn = Fn_set_CertificateValidationTime; };
    ::System::Void set_CertificateValidationTime(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_SET_CERTIFICATEVALIDATIONTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_SET_CERTIFICATEVALIDATIONTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TrustAnchors = ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrustAnchors { static constexpr ::std::uintptr_t rva = 0x1DFF8DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrustAnchors"; using Fn = Fn_get_TrustAnchors; };
    ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* get_TrustAnchors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_TRUSTANCHORS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::X509Certificates::X509CertificateCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_TRUSTANCHORS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrustAnchors = ::System::Void (*)(void*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, const ::MethodInfo*);
    struct Hook_set_TrustAnchors { static constexpr ::std::uintptr_t rva = 0x1DFF8DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrustAnchors"; using Fn = Fn_set_TrustAnchors; };
    ::System::Void set_TrustAnchors(::System::Security::Cryptography::X509Certificates::X509CertificateCollection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_SET_TRUSTANCHORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_SET_TRUSTANCHORS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UserSettings = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserSettings { static constexpr ::std::uintptr_t rva = 0x1DFF8DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserSettings"; using Fn = Fn_get_UserSettings; };
    ::Il2CppObject* get_UserSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_USERSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_USERSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UserSettings = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_UserSettings { static constexpr ::std::uintptr_t rva = 0x1DFF8DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UserSettings"; using Fn = Fn_set_UserSettings; };
    ::System::Void set_UserSettings(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_SET_USERSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_SET_USERSETTINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CertificateSearchPaths = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CertificateSearchPaths { static constexpr ::std::uintptr_t rva = 0x1DFF8DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CertificateSearchPaths"; using Fn = Fn_get_CertificateSearchPaths; };
    ::Il2CppArray<::System::String*>* get_CertificateSearchPaths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_CERTIFICATESEARCHPATHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_CERTIFICATESEARCHPATHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CertificateSearchPaths = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_set_CertificateSearchPaths { static constexpr ::std::uintptr_t rva = 0x1DFF8E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CertificateSearchPaths"; using Fn = Fn_set_CertificateSearchPaths; };
    ::System::Void set_CertificateSearchPaths(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_SET_CERTIFICATESEARCHPATHS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_SET_CERTIFICATESEARCHPATHS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SendCloseNotify = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SendCloseNotify { static constexpr ::std::uintptr_t rva = 0x1DFF8E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SendCloseNotify"; using Fn = Fn_get_SendCloseNotify; };
    ::System::Boolean get_SendCloseNotify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_SENDCLOSENOTIFY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_SENDCLOSENOTIFY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SendCloseNotify = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SendCloseNotify { static constexpr ::std::uintptr_t rva = 0x1DFF8E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SendCloseNotify"; using Fn = Fn_set_SendCloseNotify; };
    ::System::Void set_SendCloseNotify(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_SET_SENDCLOSENOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_SET_SENDCLOSENOTIFY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnabledProtocols = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnabledProtocols { static constexpr ::std::uintptr_t rva = 0x1DFF8E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnabledProtocols"; using Fn = Fn_get_EnabledProtocols; };
    ::Il2CppObject* get_EnabledProtocols(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_ENABLEDPROTOCOLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_ENABLEDPROTOCOLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnabledProtocols = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_EnabledProtocols { static constexpr ::std::uintptr_t rva = 0x1DFF8E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnabledProtocols"; using Fn = Fn_set_EnabledProtocols; };
    ::System::Void set_EnabledProtocols(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_SET_ENABLEDPROTOCOLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_SET_ENABLEDPROTOCOLS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnabledCiphers = ::Il2CppArray<::Mono::Security::Interface::CipherSuiteCode>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnabledCiphers { static constexpr ::std::uintptr_t rva = 0x1DFF8E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnabledCiphers"; using Fn = Fn_get_EnabledCiphers; };
    ::Il2CppArray<::Mono::Security::Interface::CipherSuiteCode>* get_EnabledCiphers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_ENABLEDCIPHERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Mono::Security::Interface::CipherSuiteCode>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_ENABLEDCIPHERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnabledCiphers = ::System::Void (*)(void*, ::Il2CppArray<::Mono::Security::Interface::CipherSuiteCode>*, const ::MethodInfo*);
    struct Hook_set_EnabledCiphers { static constexpr ::std::uintptr_t rva = 0x1DFF8E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnabledCiphers"; using Fn = Fn_set_EnabledCiphers; };
    ::System::Void set_EnabledCiphers(::Il2CppArray<::Mono::Security::Interface::CipherSuiteCode>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_SET_ENABLEDCIPHERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Mono::Security::Interface::CipherSuiteCode>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_SET_ENABLEDCIPHERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DefaultSettings = ::Mono::Security::Interface::MonoTlsSettings* (*)(const ::MethodInfo*);
    struct Hook_get_DefaultSettings { static constexpr ::std::uintptr_t rva = 0x1DFF8E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultSettings"; using Fn = Fn_get_DefaultSettings; };
    static ::Mono::Security::Interface::MonoTlsSettings* get_DefaultSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_DEFAULTSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Interface::MonoTlsSettings* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_DEFAULTSETTINGS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CopyDefaultSettings = ::Mono::Security::Interface::MonoTlsSettings* (*)(const ::MethodInfo*);
    struct Hook_CopyDefaultSettings { static constexpr ::std::uintptr_t rva = 0x1DFF8EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyDefaultSettings"; using Fn = Fn_CopyDefaultSettings; };
    static ::Mono::Security::Interface::MonoTlsSettings* CopyDefaultSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_COPYDEFAULTSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Interface::MonoTlsSettings* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_COPYDEFAULTSETTINGS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CertificateValidator = ::Mono::Security::Interface::ICertificateValidator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CertificateValidator { static constexpr ::std::uintptr_t rva = 0x1DFF8F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CertificateValidator"; using Fn = Fn_get_CertificateValidator; };
    ::Mono::Security::Interface::ICertificateValidator* get_CertificateValidator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_CERTIFICATEVALIDATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Interface::ICertificateValidator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_GET_CERTIFICATEVALIDATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CloneWithValidator = ::Mono::Security::Interface::MonoTlsSettings* (*)(void*, ::Mono::Security::Interface::ICertificateValidator*, const ::MethodInfo*);
    struct Hook_CloneWithValidator { static constexpr ::std::uintptr_t rva = 0x1DFF8FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloneWithValidator"; using Fn = Fn_CloneWithValidator; };
    ::Mono::Security::Interface::MonoTlsSettings* CloneWithValidator(::Mono::Security::Interface::ICertificateValidator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_CLONEWITHVALIDATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Interface::MonoTlsSettings* (*)(void*, ::Mono::Security::Interface::ICertificateValidator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_CLONEWITHVALIDATOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clone = ::Mono::Security::Interface::MonoTlsSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1DFF8F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Mono::Security::Interface::MonoTlsSettings* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Interface::MonoTlsSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSSETTINGS_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTlsSettings) == 0x70, "MonoTlsSettings size mismatch");
static_assert(offsetof(MonoTlsSettings, m_CertificateSearchPaths_k_u_BackingField) == 0x10, "MonoTlsSettings.m_CertificateSearchPaths_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoTlsSettings, m_ClientCertificateSelectionCallback_k_u_BackingField) == 0x18, "MonoTlsSettings.m_ClientCertificateSelectionCallback_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoTlsSettings, m_RemoteCertificateValidationCallback_k_u_BackingField) == 0x20, "MonoTlsSettings.m_RemoteCertificateValidationCallback_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoTlsSettings, m_UserSettings_k_u_BackingField) == 0x28, "MonoTlsSettings.m_UserSettings_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoTlsSettings, certificateValidator) == 0x30, "MonoTlsSettings.certificateValidator offset mismatch");
static_assert(offsetof(MonoTlsSettings, m_TrustAnchors_k_u_BackingField) == 0x38, "MonoTlsSettings.m_TrustAnchors_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoTlsSettings, m_EnabledCiphers_k_u_BackingField) == 0x40, "MonoTlsSettings.m_EnabledCiphers_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoTlsSettings, callbackNeedsChain) == 0x48, "MonoTlsSettings.callbackNeedsChain offset mismatch");
static_assert(offsetof(MonoTlsSettings, cloned) == 0x49, "MonoTlsSettings.cloned offset mismatch");
static_assert(offsetof(MonoTlsSettings, m_SendCloseNotify_k_u_BackingField) == 0x4A, "MonoTlsSettings.m_SendCloseNotify_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoTlsSettings, skipSystemValidators) == 0x4B, "MonoTlsSettings.skipSystemValidators offset mismatch");
static_assert(offsetof(MonoTlsSettings, m_CertificateValidationTime_k_u_BackingField) == 0x50, "MonoTlsSettings.m_CertificateValidationTime_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoTlsSettings, checkCertName) == 0x60, "MonoTlsSettings.checkCertName offset mismatch");
static_assert(offsetof(MonoTlsSettings, checkCertRevocationStatus) == 0x61, "MonoTlsSettings.checkCertRevocationStatus offset mismatch");
static_assert(offsetof(MonoTlsSettings, useServicePointManagerCallback) == 0x62, "MonoTlsSettings.useServicePointManagerCallback offset mismatch");
static_assert(offsetof(MonoTlsSettings, m_EnabledProtocols_k_u_BackingField) == 0x64, "MonoTlsSettings.m_EnabledProtocols_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Interface
