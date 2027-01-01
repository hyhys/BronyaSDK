#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/au/AuthenticationSchemes.h"

#define SYSTEM_NET_HTTPLISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0x211FD830)
#define SYSTEM_NET_HTTPLISTENER_LOADCERTIFICATEANDKEY_OFFSET UNITYSDK_OFFSET(0x211E22B0)
#define SYSTEM_NET_HTTPLISTENER_CREATESSLSTREAM_OFFSET UNITYSDK_OFFSET(0x211F81F0)
#define SYSTEM_NET_HTTPLISTENER_GET_AUTHENTICATIONSCHEMES_OFFSET UNITYSDK_OFFSET(0x211FDA50)
#define SYSTEM_NET_HTTPLISTENER_GET_AUTHENTICATIONSCHEMESELECTORDELEGATE_OFFSET UNITYSDK_OFFSET(0x211FDA60)
#define SYSTEM_NET_HTTPLISTENER_GET_IGNOREWRITEEXCEPTIONS_OFFSET UNITYSDK_OFFSET(0x211FDA70)
#define SYSTEM_NET_HTTPLISTENER_GET_ISLISTENING_OFFSET UNITYSDK_OFFSET(0x211FDA80)
#define SYSTEM_NET_HTTPLISTENER_GET_PREFIXES_OFFSET UNITYSDK_OFFSET(0x211E7460)
#define SYSTEM_NET_HTTPLISTENER_GET_REALM_OFFSET UNITYSDK_OFFSET(0x211FDAF0)
#define SYSTEM_NET_HTTPLISTENER_CLOSE_OFFSET UNITYSDK_OFFSET(0x211FDB00)
#define SYSTEM_NET_HTTPLISTENER_CLEANUP_OFFSET UNITYSDK_OFFSET(0x211FDB90)
#define SYSTEM_NET_HTTPLISTENER_BEGINGETCONTEXT_OFFSET UNITYSDK_OFFSET(0x211FF020)
#define SYSTEM_NET_HTTPLISTENER_ENDGETCONTEXT_OFFSET UNITYSDK_OFFSET(0x211FFEF0)
#define SYSTEM_NET_HTTPLISTENER_SELECTAUTHENTICATIONSCHEME_OFFSET UNITYSDK_OFFSET(0x212005B0)
#define SYSTEM_NET_HTTPLISTENER_START_OFFSET UNITYSDK_OFFSET(0x21200780)
#define SYSTEM_NET_HTTPLISTENER_STOP_OFFSET UNITYSDK_OFFSET(0x21200810)
#define SYSTEM_NET_HTTPLISTENER_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21200880)
#define SYSTEM_NET_HTTPLISTENER_CHECKDISPOSED_OFFSET UNITYSDK_OFFSET(0x211FDA90)
#define SYSTEM_NET_HTTPLISTENER_GETCONTEXTFROMQUEUE_OFFSET UNITYSDK_OFFSET(0x211FF460)
#define SYSTEM_NET_HTTPLISTENER_REGISTERCONTEXT_OFFSET UNITYSDK_OFFSET(0x211FA930)
#define SYSTEM_NET_HTTPLISTENER_UNREGISTERCONTEXT_OFFSET UNITYSDK_OFFSET(0x211E3D60)
#define SYSTEM_NET_HTTPLISTENER_ADDCONNECTION_OFFSET UNITYSDK_OFFSET(0x211FA890)
#define SYSTEM_NET_HTTPLISTENER_REMOVECONNECTION_OFFSET UNITYSDK_OFFSET(0x211FAF70)

namespace System::Net {
namespace offsets {
struct HttpListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2849u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ctx_queue = 0x10u;
    static constexpr ::std::size_t kField_registry = 0x18u;
    static constexpr ::std::size_t kField_extendedProtectionPolicy = 0x20u;
    static constexpr ::std::size_t kField_realm = 0x28u;
    static constexpr ::std::size_t kField_connections = 0x30u;
    static constexpr ::std::size_t kField_tlsSettings = 0x38u;
    static constexpr ::std::size_t kField__internalLock = 0x40u;
    static constexpr ::std::size_t kField_tlsProvider = 0x48u;
    static constexpr ::std::size_t kField_auth_selector = 0x50u;
    static constexpr ::std::size_t kField_wait_queue = 0x58u;
    static constexpr ::std::size_t kField_prefixes = 0x60u;
    static constexpr ::std::size_t kField_defaultServiceNames = 0x68u;
    static constexpr ::std::size_t kField_certificate = 0x70u;
    static constexpr ::std::size_t kField_auth_schemes = 0x78u;
    static constexpr ::std::size_t kField_ignore_write_exceptions = 0x7Cu;
    static constexpr ::std::size_t kField_listening = 0x7Du;
    static constexpr ::std::size_t kField_disposed = 0x7Eu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211FD830u;
    static constexpr ::std::uintptr_t kRva_LoadCertificateAndKey = 0x211E22B0u;
    static constexpr ::std::uintptr_t kRva_CreateSslStream = 0x211F81F0u;
    static constexpr ::std::uintptr_t kRva_get_AuthenticationSchemes = 0x211FDA50u;
    static constexpr ::std::uintptr_t kRva_get_AuthenticationSchemeSelectorDelegate = 0x211FDA60u;
    static constexpr ::std::uintptr_t kRva_get_IgnoreWriteExceptions = 0x211FDA70u;
    static constexpr ::std::uintptr_t kRva_get_IsListening = 0x211FDA80u;
    static constexpr ::std::uintptr_t kRva_get_Prefixes = 0x211E7460u;
    static constexpr ::std::uintptr_t kRva_get_Realm = 0x211FDAF0u;
    static constexpr ::std::uintptr_t kRva_Close = 0x211FDB00u;
    static constexpr ::std::uintptr_t kRva_Cleanup = 0x211FDB90u;
    static constexpr ::std::uintptr_t kRva_BeginGetContext = 0x211FF020u;
    static constexpr ::std::uintptr_t kRva_EndGetContext = 0x211FFEF0u;
    static constexpr ::std::uintptr_t kRva_SelectAuthenticationScheme = 0x212005B0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x21200780u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x21200810u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x21200880u;
    static constexpr int kSlot_System_IDisposable_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_CheckDisposed = 0x211FDA90u;
    static constexpr ::std::uintptr_t kRva_GetContextFromQueue = 0x211FF460u;
    static constexpr ::std::uintptr_t kRva_RegisterContext = 0x211FA930u;
    static constexpr ::std::uintptr_t kRva_UnregisterContext = 0x211E3D60u;
    static constexpr ::std::uintptr_t kRva_AddConnection = 0x211FA890u;
    static constexpr ::std::uintptr_t kRva_RemoveConnection = 0x211FAF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpListener_TypeDefinitionIndex = 2849u;
#pragma pack(push, 1)
class HttpListener : public ::Il2CppObject {
public:
    ::System::Collections::ArrayList* ctx_queue; // 0x10
    ::System::Collections::Hashtable* registry; // 0x18
    ::System::Security::Authentication::ExtendedProtection::ExtendedProtectionPolicy* extendedProtectionPolicy; // 0x20
    ::System::String* realm; // 0x28
    ::System::Collections::Hashtable* connections; // 0x30
    ::Mono::Security::Interface::MonoTlsSettings* tlsSettings; // 0x38
    ::Il2CppObject* _internalLock; // 0x40
    ::Mono::Security::Interface::MonoTlsProvider* tlsProvider; // 0x48
    ::System::Net::AuthenticationSchemeSelector* auth_selector; // 0x50
    ::System::Collections::ArrayList* wait_queue; // 0x58
    ::System::Net::HttpListenerPrefixCollection* prefixes; // 0x60
    ::System::Net::ServiceNameStore* defaultServiceNames; // 0x68
    ::System::Security::Cryptography::X509Certificates::X509Certificate* certificate; // 0x70
    ::System::Net::AuthenticationSchemes auth_schemes; // 0x78
    ::System::Boolean ignore_write_exceptions; // 0x7C
    ::System::Boolean listening; // 0x7D
    ::System::Boolean disposed; // 0x7E
    ::std::uint8_t _tail_pad_0x7F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211FD830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadCertificateAndKey = ::System::Security::Cryptography::X509Certificates::X509Certificate* (*)(void*, ::System::Net::IPAddress*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LoadCertificateAndKey { static constexpr ::std::uintptr_t rva = 0x211E22B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadCertificateAndKey"; using Fn = Fn_LoadCertificateAndKey; };
    ::System::Security::Cryptography::X509Certificates::X509Certificate* LoadCertificateAndKey(::System::Net::IPAddress* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENER_LOADCERTIFICATEANDKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::X509Certificates::X509Certificate* (*)(void*, ::System::Net::IPAddress*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENER_LOADCERTIFICATEANDKEY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateSslStream = ::System::Net::Security::SslStream* (*)(void*, ::System::IO::Stream*, ::System::Boolean, ::System::Net::Security::RemoteCertificateValidationCallback*, const ::MethodInfo*);
    struct Hook_CreateSslStream { static constexpr ::std::uintptr_t rva = 0x211F81F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSslStream"; using Fn = Fn_CreateSslStream; };
    ::System::Net::Security::SslStream* CreateSslStream(::System::IO::Stream* a1, ::System::Boolean a2, ::System::Net::Security::RemoteCertificateValidationCallback* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENER_CREATESSLSTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Security::SslStream* (*)(void*, ::System::IO::Stream*, ::System::Boolean, ::System::Net::Security::RemoteCertificateValidationCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENER_CREATESSLSTREAM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_AuthenticationSchemes = ::System::Net::AuthenticationSchemes (*)(void*, const ::MethodInfo*);
    struct Hook_get_AuthenticationSchemes { static constexpr ::std::uintptr_t rva = 0x211FDA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AuthenticationSchemes"; using Fn = Fn_get_AuthenticationSchemes; };
    ::System::Net::AuthenticationSchemes get_AuthenticationSchemes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENER_GET_AUTHENTICATIONSCHEMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::AuthenticationSchemes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENER_GET_AUTHENTICATIONSCHEMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AuthenticationSchemeSelectorDelegate = ::System::Net::AuthenticationSchemeSelector* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AuthenticationSchemeSelectorDelegate { static constexpr ::std::uintptr_t rva = 0x211FDA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AuthenticationSchemeSelectorDelegate"; using Fn = Fn_get_AuthenticationSchemeSelectorDelegate; };
    ::System::Net::AuthenticationSchemeSelector* get_AuthenticationSchemeSelectorDelegate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENER_GET_AUTHENTICATIONSCHEMESELECTORDELEGATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::AuthenticationSchemeSelector* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENER_GET_AUTHENTICATIONSCHEMESELECTORDELEGATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IgnoreWriteExceptions = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IgnoreWriteExceptions { static constexpr ::std::uintptr_t rva = 0x211FDA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IgnoreWriteExceptions"; using Fn = Fn_get_IgnoreWriteExceptions; };
    ::System::Boolean get_IgnoreWriteExceptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENER_GET_IGNOREWRITEEXCEPTIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENER_GET_IGNOREWRITEEXCEPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsListening = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsListening { static constexpr ::std::uintptr_t rva = 0x211FDA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsListening"; using Fn = Fn_get_IsListening; };
    ::System::Boolean get_IsListening(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENER_GET_ISLISTENING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENER_GET_ISLISTENING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Prefixes = ::System::Net::HttpListenerPrefixCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Prefixes { static constexpr ::std::uintptr_t rva = 0x211E7460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Prefixes"; using Fn = Fn_get_Prefixes; };
    ::System::Net::HttpListenerPrefixCollection* get_Prefixes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENER_GET_PREFIXES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::HttpListenerPrefixCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENER_GET_PREFIXES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Realm = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Realm { static constexpr ::std::uintptr_t rva = 0x211FDAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Realm"; using Fn = Fn_get_Realm; };
    ::System::String* get_Realm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENER_GET_REALM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENER_GET_REALM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x211FDB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENER_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENER_CLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Cleanup = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Cleanup { static constexpr ::std::uintptr_t rva = 0x211FDB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cleanup"; using Fn = Fn_Cleanup; };
    ::System::Void Cleanup(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENER_CLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENER_CLEANUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BeginGetContext = ::System::IAsyncResult* (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginGetContext { static constexpr ::std::uintptr_t rva = 0x211FF020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginGetContext"; using Fn = Fn_BeginGetContext; };
    ::System::IAsyncResult* BeginGetContext(::System::AsyncCallback* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENER_BEGINGETCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENER_BEGINGETCONTEXT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EndGetContext = ::System::Net::HttpListenerContext* (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndGetContext { static constexpr ::std::uintptr_t rva = 0x211FFEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndGetContext"; using Fn = Fn_EndGetContext; };
    ::System::Net::HttpListenerContext* EndGetContext(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENER_ENDGETCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::HttpListenerContext* (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENER_ENDGETCONTEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SelectAuthenticationScheme = ::System::Net::AuthenticationSchemes (*)(void*, ::System::Net::HttpListenerContext*, const ::MethodInfo*);
    struct Hook_SelectAuthenticationScheme { static constexpr ::std::uintptr_t rva = 0x212005B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectAuthenticationScheme"; using Fn = Fn_SelectAuthenticationScheme; };
    ::System::Net::AuthenticationSchemes SelectAuthenticationScheme(::System::Net::HttpListenerContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENER_SELECTAUTHENTICATIONSCHEME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::AuthenticationSchemes (*)(void*, ::System::Net::HttpListenerContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENER_SELECTAUTHENTICATIONSCHEME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x21200780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x21200810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENER_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENER_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x21200880u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENER_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENER_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CheckDisposed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckDisposed { static constexpr ::std::uintptr_t rva = 0x211FDA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckDisposed"; using Fn = Fn_CheckDisposed; };
    ::System::Void CheckDisposed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENER_CHECKDISPOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENER_CHECKDISPOSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetContextFromQueue = ::System::Net::HttpListenerContext* (*)(void*, const ::MethodInfo*);
    struct Hook_GetContextFromQueue { static constexpr ::std::uintptr_t rva = 0x211FF460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContextFromQueue"; using Fn = Fn_GetContextFromQueue; };
    ::System::Net::HttpListenerContext* GetContextFromQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENER_GETCONTEXTFROMQUEUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::HttpListenerContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENER_GETCONTEXTFROMQUEUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterContext = ::System::Void (*)(void*, ::System::Net::HttpListenerContext*, const ::MethodInfo*);
    struct Hook_RegisterContext { static constexpr ::std::uintptr_t rva = 0x211FA930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterContext"; using Fn = Fn_RegisterContext; };
    ::System::Void RegisterContext(::System::Net::HttpListenerContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENER_REGISTERCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::HttpListenerContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENER_REGISTERCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterContext = ::System::Void (*)(void*, ::System::Net::HttpListenerContext*, const ::MethodInfo*);
    struct Hook_UnregisterContext { static constexpr ::std::uintptr_t rva = 0x211E3D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterContext"; using Fn = Fn_UnregisterContext; };
    ::System::Void UnregisterContext(::System::Net::HttpListenerContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENER_UNREGISTERCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::HttpListenerContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENER_UNREGISTERCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddConnection = ::System::Void (*)(void*, ::System::Net::HttpConnection*, const ::MethodInfo*);
    struct Hook_AddConnection { static constexpr ::std::uintptr_t rva = 0x211FA890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddConnection"; using Fn = Fn_AddConnection; };
    ::System::Void AddConnection(::System::Net::HttpConnection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENER_ADDCONNECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::HttpConnection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENER_ADDCONNECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveConnection = ::System::Void (*)(void*, ::System::Net::HttpConnection*, const ::MethodInfo*);
    struct Hook_RemoveConnection { static constexpr ::std::uintptr_t rva = 0x211FAF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveConnection"; using Fn = Fn_RemoveConnection; };
    ::System::Void RemoveConnection(::System::Net::HttpConnection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTPLISTENER_REMOVECONNECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::HttpConnection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTPLISTENER_REMOVECONNECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpListener) == 0x80, "HttpListener size mismatch");
static_assert(offsetof(HttpListener, ctx_queue) == 0x10, "HttpListener.ctx_queue offset mismatch");
static_assert(offsetof(HttpListener, registry) == 0x18, "HttpListener.registry offset mismatch");
static_assert(offsetof(HttpListener, extendedProtectionPolicy) == 0x20, "HttpListener.extendedProtectionPolicy offset mismatch");
static_assert(offsetof(HttpListener, realm) == 0x28, "HttpListener.realm offset mismatch");
static_assert(offsetof(HttpListener, connections) == 0x30, "HttpListener.connections offset mismatch");
static_assert(offsetof(HttpListener, tlsSettings) == 0x38, "HttpListener.tlsSettings offset mismatch");
static_assert(offsetof(HttpListener, _internalLock) == 0x40, "HttpListener._internalLock offset mismatch");
static_assert(offsetof(HttpListener, tlsProvider) == 0x48, "HttpListener.tlsProvider offset mismatch");
static_assert(offsetof(HttpListener, auth_selector) == 0x50, "HttpListener.auth_selector offset mismatch");
static_assert(offsetof(HttpListener, wait_queue) == 0x58, "HttpListener.wait_queue offset mismatch");
static_assert(offsetof(HttpListener, prefixes) == 0x60, "HttpListener.prefixes offset mismatch");
static_assert(offsetof(HttpListener, defaultServiceNames) == 0x68, "HttpListener.defaultServiceNames offset mismatch");
static_assert(offsetof(HttpListener, certificate) == 0x70, "HttpListener.certificate offset mismatch");
static_assert(offsetof(HttpListener, auth_schemes) == 0x78, "HttpListener.auth_schemes offset mismatch");
static_assert(offsetof(HttpListener, ignore_write_exceptions) == 0x7C, "HttpListener.ignore_write_exceptions offset mismatch");
static_assert(offsetof(HttpListener, listening) == 0x7D, "HttpListener.listening offset mismatch");
static_assert(offsetof(HttpListener, disposed) == 0x7E, "HttpListener.disposed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
