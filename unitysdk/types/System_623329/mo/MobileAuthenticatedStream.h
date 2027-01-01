#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/au/AuthenticatedStream.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_CTOR_OFFSET UNITYSDK_OFFSET(0x21170720)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_CCTOR_OFFSET UNITYSDK_OFFSET(0x21173A40)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x21170830)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_PROVIDER_OFFSET UNITYSDK_OFFSET(0x21170840)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_CHECKTHROW_OFFSET UNITYSDK_OFFSET(0x21170850)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GETSSPIEXCEPTION_OFFSET UNITYSDK_OFFSET(0x2116E180)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GETIOEXCEPTION_OFFSET UNITYSDK_OFFSET(0x21170AA0)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_SETEXCEPTION_OFFSET UNITYSDK_OFFSET(0x2116E2D0)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_AUTHENTICATEASCLIENT_OFFSET UNITYSDK_OFFSET(0x21170BF0)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_AUTHENTICATEASSERVER_OFFSET UNITYSDK_OFFSET(0x21170F80)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_AUTHENTICATEDSTREAM_OFFSET UNITYSDK_OFFSET(0x21171150)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_PROCESSAUTHENTICATION_OFFSET UNITYSDK_OFFSET(0x21170DB0)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_BEGINREAD_OFFSET UNITYSDK_OFFSET(0x21171160)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_ENDREAD_OFFSET UNITYSDK_OFFSET(0x211714C0)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_BEGINWRITE_OFFSET UNITYSDK_OFFSET(0x21171520)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_ENDWRITE_OFFSET UNITYSDK_OFFSET(0x21171720)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_READ_OFFSET UNITYSDK_OFFSET(0x21171780)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_WRITE_OFFSET UNITYSDK_OFFSET(0x21171970)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_READASYNC_OFFSET UNITYSDK_OFFSET(0x21171B70)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_WRITEASYNC_OFFSET UNITYSDK_OFFSET(0x21171D40)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_STARTOPERATION_OFFSET UNITYSDK_OFFSET(0x21171360)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_INTERNALREAD_OFFSET UNITYSDK_OFFSET(0x21171F10)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_INTERNALREAD_OFFSET_2 UNITYSDK_OFFSET(0x21171FE0)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_INTERNALWRITE_OFFSET UNITYSDK_OFFSET(0x21172150)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_INTERNALWRITE_OFFSET_2 UNITYSDK_OFFSET(0x21172210)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_INNERREAD_OFFSET UNITYSDK_OFFSET(0x2116D5F0)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_INNERWRITE_OFFSET UNITYSDK_OFFSET(0x2116DCD0)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_PROCESSHANDSHAKE_OFFSET UNITYSDK_OFFSET(0x2116CBB0)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_PROCESSREAD_OFFSET UNITYSDK_OFFSET(0x2116E6D0)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_PROCESSWRITE_OFFSET UNITYSDK_OFFSET(0x2116E8B0)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_ISAUTHENTICATED_OFFSET UNITYSDK_OFFSET(0x211709C0)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21172E70)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_FLUSH_OFFSET UNITYSDK_OFFSET(0x21173120)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_INTERNALLOCALCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x211731B0)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_SEEK_OFFSET UNITYSDK_OFFSET(0x211732A0)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_SETLENGTH_OFFSET UNITYSDK_OFFSET(0x211732F0)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_CANREAD_OFFSET UNITYSDK_OFFSET(0x21173390)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_CANWRITE_OFFSET UNITYSDK_OFFSET(0x211734F0)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_CANSEEK_OFFSET UNITYSDK_OFFSET(0x21173680)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x21173690)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x21173720)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x211737B0)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_READTIMEOUT_OFFSET UNITYSDK_OFFSET(0x21173800)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_SET_READTIMEOUT_OFFSET UNITYSDK_OFFSET(0x21173890)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_WRITETIMEOUT_OFFSET UNITYSDK_OFFSET(0x21173920)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_SET_WRITETIMEOUT_OFFSET UNITYSDK_OFFSET(0x211739B0)
#define MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_INNERWRITE_B_67_0_OFFSET UNITYSDK_OFFSET(0x21173A50)

namespace Mono::Net::Security {
namespace offsets {
struct MobileAuthenticatedStream_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2436u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lastException = 0x38u;
    static constexpr ::std::size_t kField_asyncReadRequest = 0x40u;
    static constexpr ::std::size_t kField_ioLock = 0x48u;
    static constexpr ::std::size_t kField_m_Provider_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_Settings_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_asyncWriteRequest = 0x60u;
    static constexpr ::std::size_t kField_writeBuffer = 0x68u;
    static constexpr ::std::size_t kField_xobileTlsContext = 0x70u;
    static constexpr ::std::size_t kField_readBuffer = 0x78u;
    static constexpr ::std::size_t kField_m_SslStream_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_asyncHandshakeRequest = 0x88u;
    static constexpr ::std::size_t kField_closeRequested = 0x90u;
    static constexpr ::std::size_t kField_shutdown = 0x94u;
    static constexpr ::std::size_t kField_ID = 0x98u;
    static constexpr ::std::uint32_t kStatic_uniqueNameInteger = 0xE480u;
    static constexpr ::std::uint32_t kStatic_nextId = 0xE484u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21170720u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21173A40u;
    static constexpr ::std::uintptr_t kRva_get_Settings = 0x21170830u;
    static constexpr ::std::uintptr_t kRva_get_Provider = 0x21170840u;
    static constexpr int kSlot_get_Provider = 54;
    static constexpr ::std::uintptr_t kRva_CheckThrow = 0x21170850u;
    static constexpr ::std::uintptr_t kRva_GetSSPIException = 0x2116E180u;
    static constexpr ::std::uintptr_t kRva_GetIOException = 0x21170AA0u;
    static constexpr ::std::uintptr_t kRva_SetException = 0x2116E2D0u;
    static constexpr ::std::uintptr_t kRva_AuthenticateAsClient = 0x21170BF0u;
    static constexpr int kSlot_AuthenticateAsClient = 34;
    static constexpr ::std::uintptr_t kRva_AuthenticateAsServer = 0x21170F80u;
    static constexpr int kSlot_AuthenticateAsServer = 35;
    static constexpr ::std::uintptr_t kRva_get_AuthenticatedStream = 0x21171150u;
    static constexpr int kSlot_get_AuthenticatedStream = 48;
    static constexpr ::std::uintptr_t kRva_ProcessAuthentication = 0x21170DB0u;
    static constexpr ::std::uintptr_t kRva_BeginRead = 0x21171160u;
    static constexpr int kSlot_BeginRead = 38;
    static constexpr ::std::uintptr_t kRva_EndRead = 0x211714C0u;
    static constexpr int kSlot_EndRead = 39;
    static constexpr ::std::uintptr_t kRva_BeginWrite = 0x21171520u;
    static constexpr int kSlot_BeginWrite = 40;
    static constexpr ::std::uintptr_t kRva_EndWrite = 0x21171720u;
    static constexpr int kSlot_EndWrite = 41;
    static constexpr ::std::uintptr_t kRva_Read = 0x21171780u;
    static constexpr int kSlot_Read = 36;
    static constexpr ::std::uintptr_t kRva_Write = 0x21171970u;
    static constexpr int kSlot_Write = 37;
    static constexpr ::std::uintptr_t kRva_ReadAsync = 0x21171B70u;
    static constexpr int kSlot_ReadAsync = 23;
    static constexpr ::std::uintptr_t kRva_WriteAsync = 0x21171D40u;
    static constexpr int kSlot_WriteAsync = 26;
    static constexpr ::std::uintptr_t kRva_StartOperation = 0x21171360u;
    static constexpr ::std::uintptr_t kRva_InternalRead = 0x21171F10u;
    static constexpr ::std::uintptr_t kRva_InternalRead_2 = 0x21171FE0u;
    static constexpr ::std::uintptr_t kRva_InternalWrite = 0x21172150u;
    static constexpr ::std::uintptr_t kRva_InternalWrite_2 = 0x21172210u;
    static constexpr ::std::uintptr_t kRva_InnerRead = 0x2116D5F0u;
    static constexpr ::std::uintptr_t kRva_InnerWrite = 0x2116DCD0u;
    static constexpr ::std::uintptr_t kRva_ProcessHandshake = 0x2116CBB0u;
    static constexpr ::std::uintptr_t kRva_ProcessRead = 0x2116E6D0u;
    static constexpr ::std::uintptr_t kRva_ProcessWrite = 0x2116E8B0u;
    static constexpr ::std::uintptr_t kRva_get_IsAuthenticated = 0x211709C0u;
    static constexpr int kSlot_get_IsAuthenticated = 42;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21172E70u;
    static constexpr int kSlot_Dispose = 19;
    static constexpr ::std::uintptr_t kRva_Flush = 0x21173120u;
    static constexpr int kSlot_Flush = 20;
    static constexpr ::std::uintptr_t kRva_get_InternalLocalCertificate = 0x211731B0u;
    static constexpr int kSlot_get_InternalLocalCertificate = 53;
    static constexpr ::std::uintptr_t kRva_Seek = 0x211732A0u;
    static constexpr int kSlot_Seek = 27;
    static constexpr ::std::uintptr_t kRva_SetLength = 0x211732F0u;
    static constexpr int kSlot_SetLength = 47;
    static constexpr ::std::uintptr_t kRva_get_CanRead = 0x21173390u;
    static constexpr int kSlot_get_CanRead = 43;
    static constexpr ::std::uintptr_t kRva_get_CanWrite = 0x211734F0u;
    static constexpr int kSlot_get_CanWrite = 44;
    static constexpr ::std::uintptr_t kRva_get_CanSeek = 0x21173680u;
    static constexpr int kSlot_get_CanSeek = 8;
    static constexpr ::std::uintptr_t kRva_get_Length = 0x21173690u;
    static constexpr int kSlot_get_Length = 45;
    static constexpr ::std::uintptr_t kRva_get_Position = 0x21173720u;
    static constexpr int kSlot_get_Position = 46;
    static constexpr ::std::uintptr_t kRva_set_Position = 0x211737B0u;
    static constexpr int kSlot_set_Position = 12;
    static constexpr ::std::uintptr_t kRva_get_ReadTimeout = 0x21173800u;
    static constexpr int kSlot_get_ReadTimeout = 49;
    static constexpr ::std::uintptr_t kRva_set_ReadTimeout = 0x21173890u;
    static constexpr int kSlot_set_ReadTimeout = 50;
    static constexpr ::std::uintptr_t kRva_get_WriteTimeout = 0x21173920u;
    static constexpr int kSlot_get_WriteTimeout = 51;
    static constexpr ::std::uintptr_t kRva_set_WriteTimeout = 0x211739B0u;
    static constexpr int kSlot_set_WriteTimeout = 52;
    static constexpr ::std::uintptr_t kRva_m_InnerWrite_b_u_67_0 = 0x21173A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MobileAuthenticatedStream_TypeDefinitionIndex = 2436u;
#pragma pack(push, 1)
class MobileAuthenticatedStream : public ::System::Net::Security::AuthenticatedStream {
public:
    using OperationType = ::Mono::Net::Security::MobileAuthenticatedStream__OperationType;
    using m_ProcessAuthentication_d_u_47 = ::Mono::Net::Security::MobileAuthenticatedStream__m_ProcessAuthentication_d_u_47;
    using m_StartOperation_d_u_58 = ::Mono::Net::Security::MobileAuthenticatedStream__m_StartOperation_d_u_58;
    using u_u_c_u_DisplayClass66_0 = ::Mono::Net::Security::MobileAuthenticatedStream__u_u_c_u_DisplayClass66_0;
    using m_InnerRead_d_u_66 = ::Mono::Net::Security::MobileAuthenticatedStream__m_InnerRead_d_u_66;
    using m_InnerWrite_d_u_67 = ::Mono::Net::Security::MobileAuthenticatedStream__m_InnerWrite_d_u_67;
    ::System::Runtime::ExceptionServices::ExceptionDispatchInfo* lastException; // 0x38
    ::Mono::Net::Security::AsyncProtocolRequest* asyncReadRequest; // 0x40
    ::Il2CppObject* ioLock; // 0x48
    ::Mono::Security::Interface::MonoTlsProvider* m_Provider_k_u_BackingField; // 0x50
    ::Mono::Security::Interface::MonoTlsSettings* m_Settings_k_u_BackingField; // 0x58
    ::Mono::Net::Security::AsyncProtocolRequest* asyncWriteRequest; // 0x60
    ::Mono::Net::Security::BufferOffsetSize2* writeBuffer; // 0x68
    ::Mono::Net::Security::MobileTlsContext* xobileTlsContext; // 0x70
    ::Mono::Net::Security::BufferOffsetSize2* readBuffer; // 0x78
    ::System::Net::Security::SslStream* m_SslStream_k_u_BackingField; // 0x80
    ::Mono::Net::Security::AsyncProtocolRequest* asyncHandshakeRequest; // 0x88
    ::System::Int32 closeRequested; // 0x90
    ::System::Boolean shutdown; // 0x94
    ::std::uint8_t _pad_0x95[0x3];
    ::System::Int32 ID; // 0x98
    ::std::uint8_t _tail_pad_0x9C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_uniqueNameInteger() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MobileAuthenticatedStream_TypeDefinitionIndex, 0xE480u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_nextId() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MobileAuthenticatedStream_TypeDefinitionIndex, 0xE484u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::IO::Stream*, ::System::Boolean, ::System::Net::Security::SslStream*, ::Mono::Security::Interface::MonoTlsSettings*, ::Mono::Security::Interface::MonoTlsProvider*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21170720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IO::Stream* a1, ::System::Boolean a2, ::System::Net::Security::SslStream* a3, ::Mono::Security::Interface::MonoTlsSettings* a4, ::Mono::Security::Interface::MonoTlsProvider* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::Stream*, ::System::Boolean, ::System::Net::Security::SslStream*, ::Mono::Security::Interface::MonoTlsSettings*, ::Mono::Security::Interface::MonoTlsProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21173A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Settings = ::Mono::Security::Interface::MonoTlsSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Settings { static constexpr ::std::uintptr_t rva = 0x21170830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Settings"; using Fn = Fn_get_Settings; };
    ::Mono::Security::Interface::MonoTlsSettings* get_Settings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_SETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Interface::MonoTlsSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_SETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Provider = ::Mono::Security::Interface::MonoTlsProvider* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Provider { static constexpr ::std::uintptr_t rva = 0x21170840u; static constexpr int slot = 54; static constexpr ::std::string_view name = "get_Provider"; using Fn = Fn_get_Provider; };
    ::Mono::Security::Interface::MonoTlsProvider* get_Provider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_PROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Interface::MonoTlsProvider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_PROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Mono::Security::Interface::MonoTlsProvider* CallVirtual_get_Provider() {
        return ::unitysdk::invoke_virtual<::Mono::Security::Interface::MonoTlsProvider*>(reinterpret_cast<::Il2CppObject*>(this), 54);
    }
    using Fn_CheckThrow = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CheckThrow { static constexpr ::std::uintptr_t rva = 0x21170850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckThrow"; using Fn = Fn_CheckThrow; };
    ::System::Void CheckThrow(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_CHECKTHROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_CHECKTHROW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSSPIException = ::System::Exception* (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_GetSSPIException { static constexpr ::std::uintptr_t rva = 0x2116E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSSPIException"; using Fn = Fn_GetSSPIException; };
    static ::System::Exception* GetSSPIException(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GETSSPIEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GETSSPIEXCEPTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetIOException = ::System::Exception* (*)(::System::Exception*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetIOException { static constexpr ::std::uintptr_t rva = 0x21170AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIOException"; using Fn = Fn_GetIOException; };
    static ::System::Exception* GetIOException(::System::Exception* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GETIOEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(::System::Exception*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GETIOEXCEPTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetException = ::System::Runtime::ExceptionServices::ExceptionDispatchInfo* (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_SetException { static constexpr ::std::uintptr_t rva = 0x2116E2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetException"; using Fn = Fn_SetException; };
    ::System::Runtime::ExceptionServices::ExceptionDispatchInfo* SetException(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_SETEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::ExceptionServices::ExceptionDispatchInfo* (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_SETEXCEPTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AuthenticateAsClient = ::System::Void (*)(void*, ::System::String*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Security::Authentication::SslProtocols, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AuthenticateAsClient { static constexpr ::std::uintptr_t rva = 0x21170BF0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "AuthenticateAsClient"; using Fn = Fn_AuthenticateAsClient; };
    ::System::Void AuthenticateAsClient(::System::String* a1, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* a2, ::System::Security::Authentication::SslProtocols a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_AUTHENTICATEASCLIENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Security::Authentication::SslProtocols, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_AUTHENTICATEASCLIENT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_AuthenticateAsClient(::System::String* a1, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* a2, ::System::Security::Authentication::SslProtocols a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1, a2, a3, a4);
    }
    using Fn_AuthenticateAsServer = ::System::Void (*)(void*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Boolean, ::System::Security::Authentication::SslProtocols, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AuthenticateAsServer { static constexpr ::std::uintptr_t rva = 0x21170F80u; static constexpr int slot = 35; static constexpr ::std::string_view name = "AuthenticateAsServer"; using Fn = Fn_AuthenticateAsServer; };
    ::System::Void AuthenticateAsServer(::System::Security::Cryptography::X509Certificates::X509Certificate* a1, ::System::Boolean a2, ::System::Security::Authentication::SslProtocols a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_AUTHENTICATEASSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Boolean, ::System::Security::Authentication::SslProtocols, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_AUTHENTICATEASSERVER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_AuthenticateAsServer(::System::Security::Cryptography::X509Certificates::X509Certificate* a1, ::System::Boolean a2, ::System::Security::Authentication::SslProtocols a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1, a2, a3, a4);
    }
    using Fn_get_AuthenticatedStream = ::System::Net::Security::AuthenticatedStream* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AuthenticatedStream { static constexpr ::std::uintptr_t rva = 0x21171150u; static constexpr int slot = 48; static constexpr ::std::string_view name = "get_AuthenticatedStream"; using Fn = Fn_get_AuthenticatedStream; };
    ::System::Net::Security::AuthenticatedStream* get_AuthenticatedStream(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_AUTHENTICATEDSTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Security::AuthenticatedStream* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_AUTHENTICATEDSTREAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::Security::AuthenticatedStream* CallVirtual_get_AuthenticatedStream() {
        return ::unitysdk::invoke_virtual<::System::Net::Security::AuthenticatedStream*>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_ProcessAuthentication = ::System::Threading::Tasks::Task* (*)(void*, ::System::Boolean, ::System::Boolean, ::System::String*, ::System::Security::Authentication::SslProtocols, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ProcessAuthentication { static constexpr ::std::uintptr_t rva = 0x21170DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessAuthentication"; using Fn = Fn_ProcessAuthentication; };
    ::System::Threading::Tasks::Task* ProcessAuthentication(::System::Boolean a1, ::System::Boolean a2, ::System::String* a3, ::System::Security::Authentication::SslProtocols a4, ::System::Security::Cryptography::X509Certificates::X509Certificate* a5, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_PROCESSAUTHENTICATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(void*, ::System::Boolean, ::System::Boolean, ::System::String*, ::System::Security::Authentication::SslProtocols, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_PROCESSAUTHENTICATION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_BeginRead = ::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginRead { static constexpr ::std::uintptr_t rva = 0x21171160u; static constexpr int slot = 38; static constexpr ::std::string_view name = "BeginRead"; using Fn = Fn_BeginRead; };
    ::System::IAsyncResult* BeginRead(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_BEGINREAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_BEGINREAD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginRead(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 38, a1, a2, a3, a4, a5);
    }
    using Fn_EndRead = ::System::Int32 (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndRead { static constexpr ::std::uintptr_t rva = 0x211714C0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "EndRead"; using Fn = Fn_EndRead; };
    ::System::Int32 EndRead(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_ENDREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_ENDREAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_EndRead(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 39, a1);
    }
    using Fn_BeginWrite = ::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginWrite { static constexpr ::std::uintptr_t rva = 0x21171520u; static constexpr int slot = 40; static constexpr ::std::string_view name = "BeginWrite"; using Fn = Fn_BeginWrite; };
    ::System::IAsyncResult* BeginWrite(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_BEGINWRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_BEGINWRITE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginWrite(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 40, a1, a2, a3, a4, a5);
    }
    using Fn_EndWrite = ::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndWrite { static constexpr ::std::uintptr_t rva = 0x21171720u; static constexpr int slot = 41; static constexpr ::std::string_view name = "EndWrite"; using Fn = Fn_EndWrite; };
    ::System::Void EndWrite(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_ENDWRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_ENDWRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndWrite(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 41, a1);
    }
    using Fn_Read = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x21171780u; static constexpr int slot = 36; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Int32 Read(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_READ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_READ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Read(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 36, a1, a2, a3);
    }
    using Fn_Write = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x21171970u; static constexpr int slot = 37; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_WRITE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Write(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1, a2, a3);
    }
    using Fn_ReadAsync = ::Il2CppObject* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_ReadAsync { static constexpr ::std::uintptr_t rva = 0x21171B70u; static constexpr int slot = 23; static constexpr ::std::string_view name = "ReadAsync"; using Fn = Fn_ReadAsync; };
    ::Il2CppObject* ReadAsync(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Threading::CancellationToken a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_READASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_READASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ReadAsync(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Threading::CancellationToken a4) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2, a3, a4);
    }
    using Fn_WriteAsync = ::System::Threading::Tasks::Task* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_WriteAsync { static constexpr ::std::uintptr_t rva = 0x21171D40u; static constexpr int slot = 26; static constexpr ::std::string_view name = "WriteAsync"; using Fn = Fn_WriteAsync; };
    ::System::Threading::Tasks::Task* WriteAsync(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Threading::CancellationToken a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_WRITEASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_WRITEASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Threading::Tasks::Task* CallVirtual_WriteAsync(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Threading::CancellationToken a4) {
        return ::unitysdk::invoke_virtual<::System::Threading::Tasks::Task*>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2, a3, a4);
    }
    using Fn_StartOperation = ::Il2CppObject* (*)(void*, ::Mono::Net::Security::MobileAuthenticatedStream__OperationType, ::Mono::Net::Security::AsyncProtocolRequest*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_StartOperation { static constexpr ::std::uintptr_t rva = 0x21171360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartOperation"; using Fn = Fn_StartOperation; };
    ::Il2CppObject* StartOperation(::Mono::Net::Security::MobileAuthenticatedStream__OperationType a1, ::Mono::Net::Security::AsyncProtocolRequest* a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_STARTOPERATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Mono::Net::Security::MobileAuthenticatedStream__OperationType, ::Mono::Net::Security::AsyncProtocolRequest*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_STARTOPERATION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InternalRead = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_InternalRead { static constexpr ::std::uintptr_t rva = 0x21171F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalRead"; using Fn = Fn_InternalRead; };
    ::System::Int32 InternalRead(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_INTERNALREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_INTERNALREAD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_InternalRead_2 = ::Il2CppObject* (*)(void*, ::Mono::Net::Security::AsyncProtocolRequest*, ::Mono::Net::Security::BufferOffsetSize*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_InternalRead_2 { static constexpr ::std::uintptr_t rva = 0x21171FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalRead"; using Fn = Fn_InternalRead_2; };
    ::Il2CppObject* InternalRead_2(::Mono::Net::Security::AsyncProtocolRequest* a1, ::Mono::Net::Security::BufferOffsetSize* a2, ::Il2CppArray<::System::Byte>* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_INTERNALREAD_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Mono::Net::Security::AsyncProtocolRequest*, ::Mono::Net::Security::BufferOffsetSize*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_INTERNALREAD_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_InternalWrite = ::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_InternalWrite { static constexpr ::std::uintptr_t rva = 0x21172150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalWrite"; using Fn = Fn_InternalWrite; };
    ::System::Boolean InternalWrite(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_INTERNALWRITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_INTERNALWRITE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InternalWrite_2 = ::System::Boolean (*)(void*, ::Mono::Net::Security::AsyncProtocolRequest*, ::Mono::Net::Security::BufferOffsetSize2*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_InternalWrite_2 { static constexpr ::std::uintptr_t rva = 0x21172210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalWrite"; using Fn = Fn_InternalWrite_2; };
    ::System::Boolean InternalWrite_2(::Mono::Net::Security::AsyncProtocolRequest* a1, ::Mono::Net::Security::BufferOffsetSize2* a2, ::Il2CppArray<::System::Byte>* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_INTERNALWRITE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Mono::Net::Security::AsyncProtocolRequest*, ::Mono::Net::Security::BufferOffsetSize2*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_INTERNALWRITE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_InnerRead = ::Il2CppObject* (*)(void*, ::System::Boolean, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_InnerRead { static constexpr ::std::uintptr_t rva = 0x2116D5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InnerRead"; using Fn = Fn_InnerRead; };
    ::Il2CppObject* InnerRead(::System::Boolean a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_INNERREAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Boolean, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_INNERREAD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InnerWrite = ::System::Threading::Tasks::Task* (*)(void*, ::System::Boolean, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_InnerWrite { static constexpr ::std::uintptr_t rva = 0x2116DCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InnerWrite"; using Fn = Fn_InnerWrite; };
    ::System::Threading::Tasks::Task* InnerWrite(::System::Boolean a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_INNERWRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(void*, ::System::Boolean, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_INNERWRITE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ProcessHandshake = ::Mono::Net::Security::AsyncOperationStatus (*)(void*, ::Mono::Net::Security::AsyncOperationStatus, const ::MethodInfo*);
    struct Hook_ProcessHandshake { static constexpr ::std::uintptr_t rva = 0x2116CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessHandshake"; using Fn = Fn_ProcessHandshake; };
    ::Mono::Net::Security::AsyncOperationStatus ProcessHandshake(::Mono::Net::Security::AsyncOperationStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_PROCESSHANDSHAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Mono::Net::Security::AsyncOperationStatus (*)(void*, ::Mono::Net::Security::AsyncOperationStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_PROCESSHANDSHAKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ProcessRead = ::Il2CppObject* (*)(void*, ::Mono::Net::Security::BufferOffsetSize*, const ::MethodInfo*);
    struct Hook_ProcessRead { static constexpr ::std::uintptr_t rva = 0x2116E6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessRead"; using Fn = Fn_ProcessRead; };
    ::Il2CppObject* ProcessRead(::Mono::Net::Security::BufferOffsetSize* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_PROCESSREAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Mono::Net::Security::BufferOffsetSize*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_PROCESSREAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ProcessWrite = ::Il2CppObject* (*)(void*, ::Mono::Net::Security::BufferOffsetSize*, const ::MethodInfo*);
    struct Hook_ProcessWrite { static constexpr ::std::uintptr_t rva = 0x2116E8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessWrite"; using Fn = Fn_ProcessWrite; };
    ::Il2CppObject* ProcessWrite(::Mono::Net::Security::BufferOffsetSize* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_PROCESSWRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Mono::Net::Security::BufferOffsetSize*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_PROCESSWRITE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAuthenticated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAuthenticated { static constexpr ::std::uintptr_t rva = 0x211709C0u; static constexpr int slot = 42; static constexpr ::std::string_view name = "get_IsAuthenticated"; using Fn = Fn_get_IsAuthenticated; };
    ::System::Boolean get_IsAuthenticated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_ISAUTHENTICATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_ISAUTHENTICATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsAuthenticated() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21172E70u; static constexpr int slot = 19; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x21173120u; static constexpr int slot = 20; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_InternalLocalCertificate = ::System::Security::Cryptography::X509Certificates::X509Certificate* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InternalLocalCertificate { static constexpr ::std::uintptr_t rva = 0x211731B0u; static constexpr int slot = 53; static constexpr ::std::string_view name = "get_InternalLocalCertificate"; using Fn = Fn_get_InternalLocalCertificate; };
    ::System::Security::Cryptography::X509Certificates::X509Certificate* get_InternalLocalCertificate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_INTERNALLOCALCERTIFICATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::X509Certificates::X509Certificate* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_INTERNALLOCALCERTIFICATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Security::Cryptography::X509Certificates::X509Certificate* CallVirtual_get_InternalLocalCertificate() {
        return ::unitysdk::invoke_virtual<::System::Security::Cryptography::X509Certificates::X509Certificate*>(reinterpret_cast<::Il2CppObject*>(this), 53);
    }
    using Fn_Seek = ::System::Int64 (*)(void*, ::System::Int64, ::System::IO::SeekOrigin, const ::MethodInfo*);
    struct Hook_Seek { static constexpr ::std::uintptr_t rva = 0x211732A0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "Seek"; using Fn = Fn_Seek; };
    ::System::Int64 Seek(::System::Int64 a1, ::System::IO::SeekOrigin a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_SEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::Int64, ::System::IO::SeekOrigin, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_SEEK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int64 CallVirtual_Seek(::System::Int64 a1, ::System::IO::SeekOrigin a2) {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 27, a1, a2);
    }
    using Fn_SetLength = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_SetLength { static constexpr ::std::uintptr_t rva = 0x211732F0u; static constexpr int slot = 47; static constexpr ::std::string_view name = "SetLength"; using Fn = Fn_SetLength; };
    ::System::Void SetLength(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_SETLENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_SETLENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLength(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47, a1);
    }
    using Fn_get_CanRead = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanRead { static constexpr ::std::uintptr_t rva = 0x21173390u; static constexpr int slot = 43; static constexpr ::std::string_view name = "get_CanRead"; using Fn = Fn_get_CanRead; };
    ::System::Boolean get_CanRead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_CANREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_CANREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanRead() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_get_CanWrite = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanWrite { static constexpr ::std::uintptr_t rva = 0x211734F0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "get_CanWrite"; using Fn = Fn_get_CanWrite; };
    ::System::Boolean get_CanWrite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_CANWRITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_CANWRITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanWrite() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_get_CanSeek = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanSeek { static constexpr ::std::uintptr_t rva = 0x21173680u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_CanSeek"; using Fn = Fn_get_CanSeek; };
    ::System::Boolean get_CanSeek(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_CANSEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_CANSEEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanSeek() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Length = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Length { static constexpr ::std::uintptr_t rva = 0x21173690u; static constexpr int slot = 45; static constexpr ::std::string_view name = "get_Length"; using Fn = Fn_get_Length; };
    ::System::Int64 get_Length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_Length() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 45);
    }
    using Fn_get_Position = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0x21173720u; static constexpr int slot = 46; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::System::Int64 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_Position() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0x211737B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Position(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_ReadTimeout = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReadTimeout { static constexpr ::std::uintptr_t rva = 0x21173800u; static constexpr int slot = 49; static constexpr ::std::string_view name = "get_ReadTimeout"; using Fn = Fn_get_ReadTimeout; };
    ::System::Int32 get_ReadTimeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_READTIMEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_READTIMEOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ReadTimeout() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 49);
    }
    using Fn_set_ReadTimeout = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ReadTimeout { static constexpr ::std::uintptr_t rva = 0x21173890u; static constexpr int slot = 50; static constexpr ::std::string_view name = "set_ReadTimeout"; using Fn = Fn_set_ReadTimeout; };
    ::System::Void set_ReadTimeout(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_SET_READTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_SET_READTIMEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ReadTimeout(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 50, a1);
    }
    using Fn_get_WriteTimeout = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WriteTimeout { static constexpr ::std::uintptr_t rva = 0x21173920u; static constexpr int slot = 51; static constexpr ::std::string_view name = "get_WriteTimeout"; using Fn = Fn_get_WriteTimeout; };
    ::System::Int32 get_WriteTimeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_WRITETIMEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_GET_WRITETIMEOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_WriteTimeout() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 51);
    }
    using Fn_set_WriteTimeout = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_WriteTimeout { static constexpr ::std::uintptr_t rva = 0x211739B0u; static constexpr int slot = 52; static constexpr ::std::string_view name = "set_WriteTimeout"; using Fn = Fn_set_WriteTimeout; };
    ::System::Void set_WriteTimeout(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_SET_WRITETIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_SET_WRITETIMEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_WriteTimeout(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 52, a1);
    }
    using Fn_m_InnerWrite_b_u_67_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InnerWrite_b_u_67_0 { static constexpr ::std::uintptr_t rva = 0x21173A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InnerWrite>b__67_0"; using Fn = Fn_m_InnerWrite_b_u_67_0; };
    ::System::Void m_InnerWrite_b_u_67_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_INNERWRITE_B_67_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_MOBILEAUTHENTICATEDSTREAM_INNERWRITE_B_67_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MobileAuthenticatedStream) == 0xA0, "MobileAuthenticatedStream size mismatch");
static_assert(offsetof(MobileAuthenticatedStream, lastException) == 0x38, "MobileAuthenticatedStream.lastException offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream, asyncReadRequest) == 0x40, "MobileAuthenticatedStream.asyncReadRequest offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream, ioLock) == 0x48, "MobileAuthenticatedStream.ioLock offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream, m_Provider_k_u_BackingField) == 0x50, "MobileAuthenticatedStream.m_Provider_k_u_BackingField offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream, m_Settings_k_u_BackingField) == 0x58, "MobileAuthenticatedStream.m_Settings_k_u_BackingField offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream, asyncWriteRequest) == 0x60, "MobileAuthenticatedStream.asyncWriteRequest offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream, writeBuffer) == 0x68, "MobileAuthenticatedStream.writeBuffer offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream, xobileTlsContext) == 0x70, "MobileAuthenticatedStream.xobileTlsContext offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream, readBuffer) == 0x78, "MobileAuthenticatedStream.readBuffer offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream, m_SslStream_k_u_BackingField) == 0x80, "MobileAuthenticatedStream.m_SslStream_k_u_BackingField offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream, asyncHandshakeRequest) == 0x88, "MobileAuthenticatedStream.asyncHandshakeRequest offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream, closeRequested) == 0x90, "MobileAuthenticatedStream.closeRequested offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream, shutdown) == 0x94, "MobileAuthenticatedStream.shutdown offset mismatch");
static_assert(offsetof(MobileAuthenticatedStream, ID) == 0x98, "MobileAuthenticatedStream.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net::Security
