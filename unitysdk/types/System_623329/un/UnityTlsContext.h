#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/mo/MobileTlsContext.h"
#include "unitysdk/types/System_623329/un/UnityTls__unitytls_x509list_ref.h"
#include "unitysdk/types/mscorlib_137265/gc/GCHandle.h"

#define MONO_UNITY_UNITYTLSCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x2117C2D0)
#define MONO_UNITY_UNITYTLSCONTEXT_EXTRACTNATIVEKEYANDCHAINFROMMANAGEDCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x2117D220)
#define MONO_UNITY_UNITYTLSCONTEXT_GET_ISAUTHENTICATED_OFFSET UNITYSDK_OFFSET(0x2117D760)
#define MONO_UNITY_UNITYTLSCONTEXT_GET_LOCALCLIENTCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x2117D770)
#define MONO_UNITY_UNITYTLSCONTEXT_READ_OFFSET UNITYSDK_OFFSET(0x21172A20)
#define MONO_UNITY_UNITYTLSCONTEXT_WRITE_OFFSET UNITYSDK_OFFSET(0x21172C50)
#define MONO_UNITY_UNITYTLSCONTEXT_SHUTDOWN_OFFSET UNITYSDK_OFFSET(0x2117D780)
#define MONO_UNITY_UNITYTLSCONTEXT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2117DA10)
#define MONO_UNITY_UNITYTLSCONTEXT_STARTHANDSHAKE_OFFSET UNITYSDK_OFFSET(0x21172370)
#define MONO_UNITY_UNITYTLSCONTEXT_PROCESSHANDSHAKE_OFFSET UNITYSDK_OFFSET(0x21172620)
#define MONO_UNITY_UNITYTLSCONTEXT_FINISHHANDSHAKE_OFFSET UNITYSDK_OFFSET(0x21172860)
#define MONO_UNITY_UNITYTLSCONTEXT_WRITECALLBACK_OFFSET UNITYSDK_OFFSET(0x2117BF40)
#define MONO_UNITY_UNITYTLSCONTEXT_WRITECALLBACK_OFFSET_2 UNITYSDK_OFFSET(0x2117DB10)
#define MONO_UNITY_UNITYTLSCONTEXT_READCALLBACK_OFFSET UNITYSDK_OFFSET(0x2117C020)
#define MONO_UNITY_UNITYTLSCONTEXT_READCALLBACK_OFFSET_2 UNITYSDK_OFFSET(0x2117DD20)
#define MONO_UNITY_UNITYTLSCONTEXT_VERIFYCALLBACK_OFFSET UNITYSDK_OFFSET(0x2117C100)
#define MONO_UNITY_UNITYTLSCONTEXT_VERIFYCALLBACK_OFFSET_2 UNITYSDK_OFFSET(0x2117E040)
#define MONO_UNITY_UNITYTLSCONTEXT_CERTIFICATECALLBACK_OFFSET UNITYSDK_OFFSET(0x2117C1E0)
#define MONO_UNITY_UNITYTLSCONTEXT_CERTIFICATECALLBACK_OFFSET_2 UNITYSDK_OFFSET(0x2117E140)

namespace Mono::Unity {
namespace offsets {
struct UnityTlsContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2401u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_writeBuffer = 0x48u;
    static constexpr ::std::size_t kField_readCallback = 0x50u;
    static constexpr ::std::size_t kField_connectioninfo = 0x58u;
    static constexpr ::std::size_t kField_writeCallback = 0x60u;
    static constexpr ::std::size_t kField_remoteCertificate = 0x68u;
    static constexpr ::std::size_t kField_certificateCallback = 0x70u;
    static constexpr ::std::size_t kField_lastException = 0x78u;
    static constexpr ::std::size_t kField_verifyCallback = 0x80u;
    static constexpr ::std::size_t kField_localClientCertificate = 0x88u;
    static constexpr ::std::size_t kField_readBuffer = 0x90u;
    static constexpr ::std::size_t kField_tlsContext = 0x98u;
    static constexpr ::std::size_t kField_requestedClientCertChain = 0xA0u;
    static constexpr ::std::size_t kField_requestedClientKey = 0xA8u;
    static constexpr ::std::size_t kField_handle = 0xB0u;
    static constexpr ::std::size_t kField_isAuthenticated = 0xB4u;
    static constexpr ::std::size_t kField_hasContext = 0xB5u;
    static constexpr ::std::size_t kField_closedGraceful = 0xB6u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2117C2D0u;
    static constexpr ::std::uintptr_t kRva_ExtractNativeKeyAndChainFromManagedCertificate = 0x2117D220u;
    static constexpr ::std::uintptr_t kRva_get_IsAuthenticated = 0x2117D760u;
    static constexpr int kSlot_get_IsAuthenticated = 5;
    static constexpr ::std::uintptr_t kRva_get_LocalClientCertificate = 0x2117D770u;
    static constexpr int kSlot_get_LocalClientCertificate = 9;
    static constexpr ::std::uintptr_t kRva_Read = 0x21172A20u;
    static constexpr int kSlot_Read = 10;
    static constexpr ::std::uintptr_t kRva_Write = 0x21172C50u;
    static constexpr int kSlot_Write = 11;
    static constexpr ::std::uintptr_t kRva_Shutdown = 0x2117D780u;
    static constexpr int kSlot_Shutdown = 12;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x2117DA10u;
    static constexpr int kSlot_Dispose = 13;
    static constexpr ::std::uintptr_t kRva_StartHandshake = 0x21172370u;
    static constexpr int kSlot_StartHandshake = 6;
    static constexpr ::std::uintptr_t kRva_ProcessHandshake = 0x21172620u;
    static constexpr int kSlot_ProcessHandshake = 7;
    static constexpr ::std::uintptr_t kRva_FinishHandshake = 0x21172860u;
    static constexpr int kSlot_FinishHandshake = 8;
    static constexpr ::std::uintptr_t kRva_WriteCallback = 0x2117BF40u;
    static constexpr ::std::uintptr_t kRva_WriteCallback_2 = 0x2117DB10u;
    static constexpr ::std::uintptr_t kRva_ReadCallback = 0x2117C020u;
    static constexpr ::std::uintptr_t kRva_ReadCallback_2 = 0x2117DD20u;
    static constexpr ::std::uintptr_t kRva_VerifyCallback = 0x2117C100u;
    static constexpr ::std::uintptr_t kRva_VerifyCallback_2 = 0x2117E040u;
    static constexpr ::std::uintptr_t kRva_CertificateCallback = 0x2117C1E0u;
    static constexpr ::std::uintptr_t kRva_CertificateCallback_2 = 0x2117E140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityTlsContext_TypeDefinitionIndex = 2401u;
#pragma pack(push, 1)
class UnityTlsContext : public ::Mono::Net::Security::MobileTlsContext {
public:
    ::Il2CppArray<::System::Byte>* writeBuffer; // 0x48
    ::Mono::Unity::UnityTls__unitytls_tlsctx_read_callback* readCallback; // 0x50
    ::Mono::Security::Interface::MonoTlsConnectionInfo* connectioninfo; // 0x58
    ::Mono::Unity::UnityTls__unitytls_tlsctx_write_callback* writeCallback; // 0x60
    ::System::Security::Cryptography::X509Certificates::X509Certificate* remoteCertificate; // 0x68
    ::Mono::Unity::UnityTls__unitytls_tlsctx_certificate_callback* certificateCallback; // 0x70
    ::System::Exception* lastException; // 0x78
    ::Mono::Unity::UnityTls__unitytls_tlsctx_x509verify_callback* verifyCallback; // 0x80
    ::System::Security::Cryptography::X509Certificates::X509Certificate* localClientCertificate; // 0x88
    ::Il2CppArray<::System::Byte>* readBuffer; // 0x90
    ::Mono::Unity::UnityTls__unitytls_tlsctx* tlsContext; // 0x98
    ::Mono::Unity::UnityTls__unitytls_x509list* requestedClientCertChain; // 0xA0
    ::Mono::Unity::UnityTls__unitytls_key* requestedClientKey; // 0xA8
    ::System::Runtime::InteropServices::GCHandle handle; // 0xB0
    ::System::Boolean isAuthenticated; // 0xB4
    ::System::Boolean hasContext; // 0xB5
    ::System::Boolean closedGraceful; // 0xB6
    ::std::uint8_t _tail_pad_0xB7[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Mono::Net::Security::MobileAuthenticatedStream*, ::System::Boolean, ::System::String*, ::System::Security::Authentication::SslProtocols, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2117C2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Mono::Net::Security::MobileAuthenticatedStream* a1, ::System::Boolean a2, ::System::String* a3, ::System::Security::Authentication::SslProtocols a4, ::System::Security::Cryptography::X509Certificates::X509Certificate* a5, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Net::Security::MobileAuthenticatedStream*, ::System::Boolean, ::System::String*, ::System::Security::Authentication::SslProtocols, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSCONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_ExtractNativeKeyAndChainFromManagedCertificate = ::System::Void (*)(::System::Security::Cryptography::X509Certificates::X509Certificate*, ::Mono::Unity::UnityTls__unitytls_errorstate*, ::Mono::Unity::UnityTls__unitytls_x509list**, ::Mono::Unity::UnityTls__unitytls_key**, const ::MethodInfo*);
    struct Hook_ExtractNativeKeyAndChainFromManagedCertificate { static constexpr ::std::uintptr_t rva = 0x2117D220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractNativeKeyAndChainFromManagedCertificate"; using Fn = Fn_ExtractNativeKeyAndChainFromManagedCertificate; };
    static ::System::Void ExtractNativeKeyAndChainFromManagedCertificate(::System::Security::Cryptography::X509Certificates::X509Certificate* a1, ::Mono::Unity::UnityTls__unitytls_errorstate* a2, ::Mono::Unity::UnityTls__unitytls_x509list** a3, ::Mono::Unity::UnityTls__unitytls_key** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSCONTEXT_EXTRACTNATIVEKEYANDCHAINFROMMANAGEDCERTIFICATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Security::Cryptography::X509Certificates::X509Certificate*, ::Mono::Unity::UnityTls__unitytls_errorstate*, ::Mono::Unity::UnityTls__unitytls_x509list**, ::Mono::Unity::UnityTls__unitytls_key**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSCONTEXT_EXTRACTNATIVEKEYANDCHAINFROMMANAGEDCERTIFICATE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_IsAuthenticated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAuthenticated { static constexpr ::std::uintptr_t rva = 0x2117D760u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsAuthenticated"; using Fn = Fn_get_IsAuthenticated; };
    ::System::Boolean get_IsAuthenticated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSCONTEXT_GET_ISAUTHENTICATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSCONTEXT_GET_ISAUTHENTICATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsAuthenticated() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_LocalClientCertificate = ::System::Security::Cryptography::X509Certificates::X509Certificate* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalClientCertificate { static constexpr ::std::uintptr_t rva = 0x2117D770u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_LocalClientCertificate"; using Fn = Fn_get_LocalClientCertificate; };
    ::System::Security::Cryptography::X509Certificates::X509Certificate* get_LocalClientCertificate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSCONTEXT_GET_LOCALCLIENTCERTIFICATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::X509Certificates::X509Certificate* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSCONTEXT_GET_LOCALCLIENTCERTIFICATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Security::Cryptography::X509Certificates::X509Certificate* CallVirtual_get_LocalClientCertificate() {
        return ::unitysdk::invoke_virtual<::System::Security::Cryptography::X509Certificates::X509Certificate*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Read = ::Il2CppObject* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x21172A20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::Il2CppObject* Read(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSCONTEXT_READ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSCONTEXT_READ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Read(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3);
    }
    using Fn_Write = ::Il2CppObject* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x21172C50u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::Il2CppObject* Write(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSCONTEXT_WRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSCONTEXT_WRITE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Write(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3);
    }
    using Fn_Shutdown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Shutdown { static constexpr ::std::uintptr_t rva = 0x2117D780u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Shutdown"; using Fn = Fn_Shutdown; };
    ::System::Void Shutdown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSCONTEXT_SHUTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSCONTEXT_SHUTDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Shutdown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x2117DA10u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSCONTEXT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSCONTEXT_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_StartHandshake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartHandshake { static constexpr ::std::uintptr_t rva = 0x21172370u; static constexpr int slot = 6; static constexpr ::std::string_view name = "StartHandshake"; using Fn = Fn_StartHandshake; };
    ::System::Void StartHandshake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSCONTEXT_STARTHANDSHAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSCONTEXT_STARTHANDSHAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartHandshake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ProcessHandshake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ProcessHandshake { static constexpr ::std::uintptr_t rva = 0x21172620u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ProcessHandshake"; using Fn = Fn_ProcessHandshake; };
    ::System::Boolean ProcessHandshake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSCONTEXT_PROCESSHANDSHAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSCONTEXT_PROCESSHANDSHAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ProcessHandshake() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_FinishHandshake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FinishHandshake { static constexpr ::std::uintptr_t rva = 0x21172860u; static constexpr int slot = 8; static constexpr ::std::string_view name = "FinishHandshake"; using Fn = Fn_FinishHandshake; };
    ::System::Void FinishHandshake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSCONTEXT_FINISHHANDSHAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSCONTEXT_FINISHHANDSHAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FinishHandshake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_WriteCallback = ::System::IntPtr (*)(void*, ::System::Byte*, ::System::IntPtr, ::Mono::Unity::UnityTls__unitytls_errorstate*, const ::MethodInfo*);
    struct Hook_WriteCallback { static constexpr ::std::uintptr_t rva = 0x2117BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteCallback"; using Fn = Fn_WriteCallback; };
    static ::System::IntPtr WriteCallback(void* a1, ::System::Byte* a2, ::System::IntPtr a3, ::Mono::Unity::UnityTls__unitytls_errorstate* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSCONTEXT_WRITECALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, ::System::Byte*, ::System::IntPtr, ::Mono::Unity::UnityTls__unitytls_errorstate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSCONTEXT_WRITECALLBACK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_WriteCallback_2 = ::System::IntPtr (*)(void*, ::System::Byte*, ::System::IntPtr, ::Mono::Unity::UnityTls__unitytls_errorstate*, const ::MethodInfo*);
    struct Hook_WriteCallback_2 { static constexpr ::std::uintptr_t rva = 0x2117DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteCallback"; using Fn = Fn_WriteCallback_2; };
    ::System::IntPtr WriteCallback_2(::System::Byte* a1, ::System::IntPtr a2, ::Mono::Unity::UnityTls__unitytls_errorstate* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSCONTEXT_WRITECALLBACK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, ::System::Byte*, ::System::IntPtr, ::Mono::Unity::UnityTls__unitytls_errorstate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSCONTEXT_WRITECALLBACK_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReadCallback = ::System::IntPtr (*)(void*, ::System::Byte*, ::System::IntPtr, ::Mono::Unity::UnityTls__unitytls_errorstate*, const ::MethodInfo*);
    struct Hook_ReadCallback { static constexpr ::std::uintptr_t rva = 0x2117C020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadCallback"; using Fn = Fn_ReadCallback; };
    static ::System::IntPtr ReadCallback(void* a1, ::System::Byte* a2, ::System::IntPtr a3, ::Mono::Unity::UnityTls__unitytls_errorstate* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSCONTEXT_READCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, ::System::Byte*, ::System::IntPtr, ::Mono::Unity::UnityTls__unitytls_errorstate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSCONTEXT_READCALLBACK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ReadCallback_2 = ::System::IntPtr (*)(void*, ::System::Byte*, ::System::IntPtr, ::Mono::Unity::UnityTls__unitytls_errorstate*, const ::MethodInfo*);
    struct Hook_ReadCallback_2 { static constexpr ::std::uintptr_t rva = 0x2117DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadCallback"; using Fn = Fn_ReadCallback_2; };
    ::System::IntPtr ReadCallback_2(::System::Byte* a1, ::System::IntPtr a2, ::Mono::Unity::UnityTls__unitytls_errorstate* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSCONTEXT_READCALLBACK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, ::System::Byte*, ::System::IntPtr, ::Mono::Unity::UnityTls__unitytls_errorstate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSCONTEXT_READCALLBACK_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_VerifyCallback = ::Mono::Unity::UnityTls__unitytls_x509verify_result (*)(void*, ::Mono::Unity::UnityTls__unitytls_x509list_ref, ::Mono::Unity::UnityTls__unitytls_errorstate*, const ::MethodInfo*);
    struct Hook_VerifyCallback { static constexpr ::std::uintptr_t rva = 0x2117C100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VerifyCallback"; using Fn = Fn_VerifyCallback; };
    static ::Mono::Unity::UnityTls__unitytls_x509verify_result VerifyCallback(void* a1, ::Mono::Unity::UnityTls__unitytls_x509list_ref a2, ::Mono::Unity::UnityTls__unitytls_errorstate* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSCONTEXT_VERIFYCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Mono::Unity::UnityTls__unitytls_x509verify_result (*)(void*, ::Mono::Unity::UnityTls__unitytls_x509list_ref, ::Mono::Unity::UnityTls__unitytls_errorstate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSCONTEXT_VERIFYCALLBACK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_VerifyCallback_2 = ::Mono::Unity::UnityTls__unitytls_x509verify_result (*)(void*, ::Mono::Unity::UnityTls__unitytls_x509list_ref, ::Mono::Unity::UnityTls__unitytls_errorstate*, const ::MethodInfo*);
    struct Hook_VerifyCallback_2 { static constexpr ::std::uintptr_t rva = 0x2117E040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VerifyCallback"; using Fn = Fn_VerifyCallback_2; };
    ::Mono::Unity::UnityTls__unitytls_x509verify_result VerifyCallback_2(::Mono::Unity::UnityTls__unitytls_x509list_ref a1, ::Mono::Unity::UnityTls__unitytls_errorstate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSCONTEXT_VERIFYCALLBACK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Mono::Unity::UnityTls__unitytls_x509verify_result (*)(void*, ::Mono::Unity::UnityTls__unitytls_x509list_ref, ::Mono::Unity::UnityTls__unitytls_errorstate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSCONTEXT_VERIFYCALLBACK_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CertificateCallback = ::System::Void (*)(void*, ::Mono::Unity::UnityTls__unitytls_tlsctx*, ::System::Byte*, ::System::IntPtr, ::Mono::Unity::UnityTls__unitytls_x509name*, ::System::IntPtr, ::Mono::Unity::UnityTls__unitytls_x509list_ref*, ::Mono::Unity::UnityTls__unitytls_key_ref*, ::Mono::Unity::UnityTls__unitytls_errorstate*, const ::MethodInfo*);
    struct Hook_CertificateCallback { static constexpr ::std::uintptr_t rva = 0x2117C1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CertificateCallback"; using Fn = Fn_CertificateCallback; };
    static ::System::Void CertificateCallback(void* a1, ::Mono::Unity::UnityTls__unitytls_tlsctx* a2, ::System::Byte* a3, ::System::IntPtr a4, ::Mono::Unity::UnityTls__unitytls_x509name* a5, ::System::IntPtr a6, ::Mono::Unity::UnityTls__unitytls_x509list_ref* a7, ::Mono::Unity::UnityTls__unitytls_key_ref* a8, ::Mono::Unity::UnityTls__unitytls_errorstate* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSCONTEXT_CERTIFICATECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Unity::UnityTls__unitytls_tlsctx*, ::System::Byte*, ::System::IntPtr, ::Mono::Unity::UnityTls__unitytls_x509name*, ::System::IntPtr, ::Mono::Unity::UnityTls__unitytls_x509list_ref*, ::Mono::Unity::UnityTls__unitytls_key_ref*, ::Mono::Unity::UnityTls__unitytls_errorstate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSCONTEXT_CERTIFICATECALLBACK_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_CertificateCallback_2 = ::System::Void (*)(void*, ::Mono::Unity::UnityTls__unitytls_tlsctx*, ::System::Byte*, ::System::IntPtr, ::Mono::Unity::UnityTls__unitytls_x509name*, ::System::IntPtr, ::Mono::Unity::UnityTls__unitytls_x509list_ref*, ::Mono::Unity::UnityTls__unitytls_key_ref*, ::Mono::Unity::UnityTls__unitytls_errorstate*, const ::MethodInfo*);
    struct Hook_CertificateCallback_2 { static constexpr ::std::uintptr_t rva = 0x2117E140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CertificateCallback"; using Fn = Fn_CertificateCallback_2; };
    ::System::Void CertificateCallback_2(::Mono::Unity::UnityTls__unitytls_tlsctx* a1, ::System::Byte* a2, ::System::IntPtr a3, ::Mono::Unity::UnityTls__unitytls_x509name* a4, ::System::IntPtr a5, ::Mono::Unity::UnityTls__unitytls_x509list_ref* a6, ::Mono::Unity::UnityTls__unitytls_key_ref* a7, ::Mono::Unity::UnityTls__unitytls_errorstate* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_UNITYTLSCONTEXT_CERTIFICATECALLBACK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Unity::UnityTls__unitytls_tlsctx*, ::System::Byte*, ::System::IntPtr, ::Mono::Unity::UnityTls__unitytls_x509name*, ::System::IntPtr, ::Mono::Unity::UnityTls__unitytls_x509list_ref*, ::Mono::Unity::UnityTls__unitytls_key_ref*, ::Mono::Unity::UnityTls__unitytls_errorstate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_UNITYTLSCONTEXT_CERTIFICATECALLBACK_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityTlsContext) == 0xB8, "UnityTlsContext size mismatch");
static_assert(offsetof(UnityTlsContext, writeBuffer) == 0x48, "UnityTlsContext.writeBuffer offset mismatch");
static_assert(offsetof(UnityTlsContext, readCallback) == 0x50, "UnityTlsContext.readCallback offset mismatch");
static_assert(offsetof(UnityTlsContext, connectioninfo) == 0x58, "UnityTlsContext.connectioninfo offset mismatch");
static_assert(offsetof(UnityTlsContext, writeCallback) == 0x60, "UnityTlsContext.writeCallback offset mismatch");
static_assert(offsetof(UnityTlsContext, remoteCertificate) == 0x68, "UnityTlsContext.remoteCertificate offset mismatch");
static_assert(offsetof(UnityTlsContext, certificateCallback) == 0x70, "UnityTlsContext.certificateCallback offset mismatch");
static_assert(offsetof(UnityTlsContext, lastException) == 0x78, "UnityTlsContext.lastException offset mismatch");
static_assert(offsetof(UnityTlsContext, verifyCallback) == 0x80, "UnityTlsContext.verifyCallback offset mismatch");
static_assert(offsetof(UnityTlsContext, localClientCertificate) == 0x88, "UnityTlsContext.localClientCertificate offset mismatch");
static_assert(offsetof(UnityTlsContext, readBuffer) == 0x90, "UnityTlsContext.readBuffer offset mismatch");
static_assert(offsetof(UnityTlsContext, tlsContext) == 0x98, "UnityTlsContext.tlsContext offset mismatch");
static_assert(offsetof(UnityTlsContext, requestedClientCertChain) == 0xA0, "UnityTlsContext.requestedClientCertChain offset mismatch");
static_assert(offsetof(UnityTlsContext, requestedClientKey) == 0xA8, "UnityTlsContext.requestedClientKey offset mismatch");
static_assert(offsetof(UnityTlsContext, handle) == 0xB0, "UnityTlsContext.handle offset mismatch");
static_assert(offsetof(UnityTlsContext, isAuthenticated) == 0xB4, "UnityTlsContext.isAuthenticated offset mismatch");
static_assert(offsetof(UnityTlsContext, hasContext) == 0xB5, "UnityTlsContext.hasContext offset mismatch");
static_assert(offsetof(UnityTlsContext, closedGraceful) == 0xB6, "UnityTlsContext.closedGraceful offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Unity
