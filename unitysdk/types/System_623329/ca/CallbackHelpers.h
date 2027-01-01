#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_NET_SECURITY_PRIVATE_CALLBACKHELPERS_PUBLICTOMONO_OFFSET UNITYSDK_OFFSET(0x21177F70)
#define MONO_NET_SECURITY_PRIVATE_CALLBACKHELPERS_MONOTOPUBLIC_OFFSET UNITYSDK_OFFSET(0x2116F110)
#define MONO_NET_SECURITY_PRIVATE_CALLBACKHELPERS_MONOTOINTERNAL_OFFSET UNITYSDK_OFFSET(0x2116F1B0)

namespace Mono::Net::Security::Private {
namespace offsets {
struct CallbackHelpers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2448u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PublicToMono = 0x21177F70u;
    static constexpr ::std::uintptr_t kRva_MonoToPublic = 0x2116F110u;
    static constexpr ::std::uintptr_t kRva_MonoToInternal = 0x2116F1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CallbackHelpers_TypeDefinitionIndex = 2448u;
#pragma pack(push, 1)
class CallbackHelpers : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::Mono::Net::Security::Private::CallbackHelpers__u_u_c_u_DisplayClass0_0;
    using u_u_c_u_DisplayClass5_0 = ::Mono::Net::Security::Private::CallbackHelpers__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass8_0 = ::Mono::Net::Security::Private::CallbackHelpers__u_u_c_u_DisplayClass8_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PublicToMono = ::Mono::Security::Interface::MonoRemoteCertificateValidationCallback* (*)(::System::Net::Security::RemoteCertificateValidationCallback*, const ::MethodInfo*);
    struct Hook_PublicToMono { static constexpr ::std::uintptr_t rva = 0x21177F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PublicToMono"; using Fn = Fn_PublicToMono; };
    static ::Mono::Security::Interface::MonoRemoteCertificateValidationCallback* PublicToMono(::System::Net::Security::RemoteCertificateValidationCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_PRIVATE_CALLBACKHELPERS_PUBLICTOMONO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Interface::MonoRemoteCertificateValidationCallback* (*)(::System::Net::Security::RemoteCertificateValidationCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_PRIVATE_CALLBACKHELPERS_PUBLICTOMONO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MonoToPublic = ::System::Net::Security::RemoteCertificateValidationCallback* (*)(::Mono::Security::Interface::MonoRemoteCertificateValidationCallback*, const ::MethodInfo*);
    struct Hook_MonoToPublic { static constexpr ::std::uintptr_t rva = 0x2116F110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MonoToPublic"; using Fn = Fn_MonoToPublic; };
    static ::System::Net::Security::RemoteCertificateValidationCallback* MonoToPublic(::Mono::Security::Interface::MonoRemoteCertificateValidationCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_PRIVATE_CALLBACKHELPERS_MONOTOPUBLIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Security::RemoteCertificateValidationCallback* (*)(::Mono::Security::Interface::MonoRemoteCertificateValidationCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_PRIVATE_CALLBACKHELPERS_MONOTOPUBLIC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MonoToInternal = ::System::Net::Security::LocalCertSelectionCallback* (*)(::Mono::Security::Interface::MonoLocalCertificateSelectionCallback*, const ::MethodInfo*);
    struct Hook_MonoToInternal { static constexpr ::std::uintptr_t rva = 0x2116F1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MonoToInternal"; using Fn = Fn_MonoToInternal; };
    static ::System::Net::Security::LocalCertSelectionCallback* MonoToInternal(::Mono::Security::Interface::MonoLocalCertificateSelectionCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_PRIVATE_CALLBACKHELPERS_MONOTOINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Security::LocalCertSelectionCallback* (*)(::Mono::Security::Interface::MonoLocalCertificateSelectionCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_PRIVATE_CALLBACKHELPERS_MONOTOINTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CallbackHelpers) == 0x10, "CallbackHelpers size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net::Security::Private
