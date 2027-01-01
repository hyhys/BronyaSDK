#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_SERVERCERTVALIDATIONCALLBACK_CTOR_OFFSET UNITYSDK_OFFSET(0x21220F70)
#define SYSTEM_NET_SERVERCERTVALIDATIONCALLBACK_CALLBACK_OFFSET UNITYSDK_OFFSET(0x21220FB0)
#define SYSTEM_NET_SERVERCERTVALIDATIONCALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x21221040)

namespace System::Net {
namespace offsets {
struct ServerCertValidationCallback_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2820u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ValidationCallback = 0x10u;
    static constexpr ::std::size_t kField_m_Context = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21220F70u;
    static constexpr ::std::uintptr_t kRva_Callback = 0x21220FB0u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x21221040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ServerCertValidationCallback_TypeDefinitionIndex = 2820u;
#pragma pack(push, 1)
class ServerCertValidationCallback : public ::Il2CppObject {
public:
    using CallbackContext = ::System::Net::ServerCertValidationCallback__CallbackContext;
    ::System::Net::Security::RemoteCertificateValidationCallback* m_ValidationCallback; // 0x10
    ::System::Threading::ExecutionContext* m_Context; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Net::Security::RemoteCertificateValidationCallback*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21220F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Net::Security::RemoteCertificateValidationCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVERCERTVALIDATIONCALLBACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::Security::RemoteCertificateValidationCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVERCERTVALIDATIONCALLBACK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Callback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Callback { static constexpr ::std::uintptr_t rva = 0x21220FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Callback"; using Fn = Fn_Callback; };
    ::System::Void Callback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVERCERTVALIDATIONCALLBACK_CALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVERCERTVALIDATIONCALLBACK_CALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Invoke = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509Chain*, ::System::Net::Security::SslPolicyErrors, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x21221040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Boolean Invoke(::Il2CppObject* a1, ::System::Security::Cryptography::X509Certificates::X509Certificate* a2, ::System::Security::Cryptography::X509Certificates::X509Chain* a3, ::System::Net::Security::SslPolicyErrors a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVERCERTVALIDATIONCALLBACK_INVOKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Security::Cryptography::X509Certificates::X509Chain*, ::System::Net::Security::SslPolicyErrors, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVERCERTVALIDATIONCALLBACK_INVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ServerCertValidationCallback) == 0x20, "ServerCertValidationCallback size mismatch");
static_assert(offsetof(ServerCertValidationCallback, m_ValidationCallback) == 0x10, "ServerCertValidationCallback.m_ValidationCallback offset mismatch");
static_assert(offsetof(ServerCertValidationCallback, m_Context) == 0x18, "ServerCertValidationCallback.m_Context offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
