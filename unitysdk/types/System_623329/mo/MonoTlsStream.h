#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/we/WebExceptionStatus.h"

#define MONO_NET_SECURITY_MONOTLSSTREAM_CTOR_OFFSET UNITYSDK_OFFSET(0x21177800)
#define MONO_NET_SECURITY_MONOTLSSTREAM_GET_REQUEST_OFFSET UNITYSDK_OFFSET(0x211777C0)
#define MONO_NET_SECURITY_MONOTLSSTREAM_GET_EXCEPTIONSTATUS_OFFSET UNITYSDK_OFFSET(0x211777D0)
#define MONO_NET_SECURITY_MONOTLSSTREAM_GET_CERTIFICATEVALIDATIONFAILED_OFFSET UNITYSDK_OFFSET(0x211777E0)
#define MONO_NET_SECURITY_MONOTLSSTREAM_SET_CERTIFICATEVALIDATIONFAILED_OFFSET UNITYSDK_OFFSET(0x211777F0)
#define MONO_NET_SECURITY_MONOTLSSTREAM_CREATESTREAM_OFFSET UNITYSDK_OFFSET(0x211778C0)

namespace Mono::Net::Security {
namespace offsets {
struct MonoTlsStream_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2445u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_request = 0x10u;
    static constexpr ::std::size_t kField_settings = 0x18u;
    static constexpr ::std::size_t kField_sslStream = 0x20u;
    static constexpr ::std::size_t kField_provider = 0x28u;
    static constexpr ::std::size_t kField_networkStream = 0x30u;
    static constexpr ::std::size_t kField_m_CertificateValidationFailed_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_status = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21177800u;
    static constexpr ::std::uintptr_t kRva_get_Request = 0x211777C0u;
    static constexpr ::std::uintptr_t kRva_get_ExceptionStatus = 0x211777D0u;
    static constexpr ::std::uintptr_t kRva_get_CertificateValidationFailed = 0x211777E0u;
    static constexpr ::std::uintptr_t kRva_set_CertificateValidationFailed = 0x211777F0u;
    static constexpr ::std::uintptr_t kRva_CreateStream = 0x211778C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTlsStream_TypeDefinitionIndex = 2445u;
#pragma pack(push, 1)
class MonoTlsStream : public ::Il2CppObject {
public:
    ::System::Net::HttpWebRequest* request; // 0x10
    ::Mono::Security::Interface::MonoTlsSettings* settings; // 0x18
    ::Mono::Security::Interface::IMonoSslStream* sslStream; // 0x20
    ::Mono::Security::Interface::MonoTlsProvider* provider; // 0x28
    ::System::Net::Sockets::NetworkStream* networkStream; // 0x30
    ::System::Boolean m_CertificateValidationFailed_k_u_BackingField; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Net::WebExceptionStatus status; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Net::HttpWebRequest*, ::System::Net::Sockets::NetworkStream*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21177800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Net::HttpWebRequest* a1, ::System::Net::Sockets::NetworkStream* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MONOTLSSTREAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::HttpWebRequest*, ::System::Net::Sockets::NetworkStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MONOTLSSTREAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Request = ::System::Net::HttpWebRequest* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Request { static constexpr ::std::uintptr_t rva = 0x211777C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Request"; using Fn = Fn_get_Request; };
    ::System::Net::HttpWebRequest* get_Request(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MONOTLSSTREAM_GET_REQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::HttpWebRequest* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MONOTLSSTREAM_GET_REQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExceptionStatus = ::System::Net::WebExceptionStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExceptionStatus { static constexpr ::std::uintptr_t rva = 0x211777D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExceptionStatus"; using Fn = Fn_get_ExceptionStatus; };
    ::System::Net::WebExceptionStatus get_ExceptionStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MONOTLSSTREAM_GET_EXCEPTIONSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Net::WebExceptionStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MONOTLSSTREAM_GET_EXCEPTIONSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CertificateValidationFailed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CertificateValidationFailed { static constexpr ::std::uintptr_t rva = 0x211777E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CertificateValidationFailed"; using Fn = Fn_get_CertificateValidationFailed; };
    ::System::Boolean get_CertificateValidationFailed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MONOTLSSTREAM_GET_CERTIFICATEVALIDATIONFAILED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MONOTLSSTREAM_GET_CERTIFICATEVALIDATIONFAILED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CertificateValidationFailed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CertificateValidationFailed { static constexpr ::std::uintptr_t rva = 0x211777F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CertificateValidationFailed"; using Fn = Fn_set_CertificateValidationFailed; };
    ::System::Void set_CertificateValidationFailed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MONOTLSSTREAM_SET_CERTIFICATEVALIDATIONFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MONOTLSSTREAM_SET_CERTIFICATEVALIDATIONFAILED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateStream = ::System::IO::Stream* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_CreateStream { static constexpr ::std::uintptr_t rva = 0x211778C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateStream"; using Fn = Fn_CreateStream; };
    ::System::IO::Stream* CreateStream(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MONOTLSSTREAM_CREATESTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MONOTLSSTREAM_CREATESTREAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTlsStream) == 0x40, "MonoTlsStream size mismatch");
static_assert(offsetof(MonoTlsStream, request) == 0x10, "MonoTlsStream.request offset mismatch");
static_assert(offsetof(MonoTlsStream, settings) == 0x18, "MonoTlsStream.settings offset mismatch");
static_assert(offsetof(MonoTlsStream, sslStream) == 0x20, "MonoTlsStream.sslStream offset mismatch");
static_assert(offsetof(MonoTlsStream, provider) == 0x28, "MonoTlsStream.provider offset mismatch");
static_assert(offsetof(MonoTlsStream, networkStream) == 0x30, "MonoTlsStream.networkStream offset mismatch");
static_assert(offsetof(MonoTlsStream, m_CertificateValidationFailed_k_u_BackingField) == 0x38, "MonoTlsStream.m_CertificateValidationFailed_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoTlsStream, status) == 0x3C, "MonoTlsStream.status offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net::Security
