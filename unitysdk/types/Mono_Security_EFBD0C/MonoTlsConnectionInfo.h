#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Mono_Security_EFBD0C/CipherSuiteCode.h"
#include "unitysdk/types/Mono_Security_EFBD0C/TlsProtocols.h"

#define MONO_SECURITY_INTERFACE_MONOTLSCONNECTIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFF8C90)
#define MONO_SECURITY_INTERFACE_MONOTLSCONNECTIONINFO_GET_CIPHERSUITECODE_OFFSET UNITYSDK_OFFSET(0x1DFF8BA0)
#define MONO_SECURITY_INTERFACE_MONOTLSCONNECTIONINFO_SET_CIPHERSUITECODE_OFFSET UNITYSDK_OFFSET(0x1DFF8BB0)
#define MONO_SECURITY_INTERFACE_MONOTLSCONNECTIONINFO_GET_PROTOCOLVERSION_OFFSET UNITYSDK_OFFSET(0x1DFF8BC0)
#define MONO_SECURITY_INTERFACE_MONOTLSCONNECTIONINFO_SET_PROTOCOLVERSION_OFFSET UNITYSDK_OFFSET(0x1DFF8BD0)
#define MONO_SECURITY_INTERFACE_MONOTLSCONNECTIONINFO_SET_PEERDOMAINNAME_OFFSET UNITYSDK_OFFSET(0x1DFF8BE0)
#define MONO_SECURITY_INTERFACE_MONOTLSCONNECTIONINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1DFF8BF0)

namespace Mono::Security::Interface {
namespace offsets {
struct MonoTlsConnectionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2290u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PeerDomainName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ProtocolVersion_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CipherSuiteCode_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFF8C90u;
    static constexpr ::std::uintptr_t kRva_get_CipherSuiteCode = 0x1DFF8BA0u;
    static constexpr ::std::uintptr_t kRva_set_CipherSuiteCode = 0x1DFF8BB0u;
    static constexpr ::std::uintptr_t kRva_get_ProtocolVersion = 0x1DFF8BC0u;
    static constexpr ::std::uintptr_t kRva_set_ProtocolVersion = 0x1DFF8BD0u;
    static constexpr ::std::uintptr_t kRva_set_PeerDomainName = 0x1DFF8BE0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1DFF8BF0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTlsConnectionInfo_TypeDefinitionIndex = 2290u;
#pragma pack(push, 1)
class MonoTlsConnectionInfo : public ::Il2CppObject {
public:
    ::System::String* m_PeerDomainName_k_u_BackingField; // 0x10
    ::Mono::Security::Interface::TlsProtocols m_ProtocolVersion_k_u_BackingField; // 0x18
    ::Mono::Security::Interface::CipherSuiteCode m_CipherSuiteCode_k_u_BackingField; // 0x1C
    ::std::uint8_t _tail_pad_0x1E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFF8C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSCONNECTIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSCONNECTIONINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CipherSuiteCode = ::Mono::Security::Interface::CipherSuiteCode (*)(void*, const ::MethodInfo*);
    struct Hook_get_CipherSuiteCode { static constexpr ::std::uintptr_t rva = 0x1DFF8BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CipherSuiteCode"; using Fn = Fn_get_CipherSuiteCode; };
    ::Mono::Security::Interface::CipherSuiteCode get_CipherSuiteCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSCONNECTIONINFO_GET_CIPHERSUITECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Interface::CipherSuiteCode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSCONNECTIONINFO_GET_CIPHERSUITECODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CipherSuiteCode = ::System::Void (*)(void*, ::Mono::Security::Interface::CipherSuiteCode, const ::MethodInfo*);
    struct Hook_set_CipherSuiteCode { static constexpr ::std::uintptr_t rva = 0x1DFF8BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CipherSuiteCode"; using Fn = Fn_set_CipherSuiteCode; };
    ::System::Void set_CipherSuiteCode(::Mono::Security::Interface::CipherSuiteCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSCONNECTIONINFO_SET_CIPHERSUITECODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::Interface::CipherSuiteCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSCONNECTIONINFO_SET_CIPHERSUITECODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProtocolVersion = ::Mono::Security::Interface::TlsProtocols (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProtocolVersion { static constexpr ::std::uintptr_t rva = 0x1DFF8BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProtocolVersion"; using Fn = Fn_get_ProtocolVersion; };
    ::Mono::Security::Interface::TlsProtocols get_ProtocolVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSCONNECTIONINFO_GET_PROTOCOLVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Interface::TlsProtocols (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSCONNECTIONINFO_GET_PROTOCOLVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProtocolVersion = ::System::Void (*)(void*, ::Mono::Security::Interface::TlsProtocols, const ::MethodInfo*);
    struct Hook_set_ProtocolVersion { static constexpr ::std::uintptr_t rva = 0x1DFF8BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProtocolVersion"; using Fn = Fn_set_ProtocolVersion; };
    ::System::Void set_ProtocolVersion(::Mono::Security::Interface::TlsProtocols a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSCONNECTIONINFO_SET_PROTOCOLVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::Interface::TlsProtocols, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSCONNECTIONINFO_SET_PROTOCOLVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_PeerDomainName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PeerDomainName { static constexpr ::std::uintptr_t rva = 0x1DFF8BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PeerDomainName"; using Fn = Fn_set_PeerDomainName; };
    ::System::Void set_PeerDomainName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSCONNECTIONINFO_SET_PEERDOMAINNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSCONNECTIONINFO_SET_PEERDOMAINNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1DFF8BF0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_MONOTLSCONNECTIONINFO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_MONOTLSCONNECTIONINFO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTlsConnectionInfo) == 0x20, "MonoTlsConnectionInfo size mismatch");
static_assert(offsetof(MonoTlsConnectionInfo, m_PeerDomainName_k_u_BackingField) == 0x10, "MonoTlsConnectionInfo.m_PeerDomainName_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoTlsConnectionInfo, m_ProtocolVersion_k_u_BackingField) == 0x18, "MonoTlsConnectionInfo.m_ProtocolVersion_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoTlsConnectionInfo, m_CipherSuiteCode_k_u_BackingField) == 0x1C, "MonoTlsConnectionInfo.m_CipherSuiteCode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Interface
