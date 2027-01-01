#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/as/AsyncProtocolRequest.h"

#define MONO_NET_SECURITY_ASYNCHANDSHAKEREQUEST_CTOR_OFFSET UNITYSDK_OFFSET(0x2116CB30)
#define MONO_NET_SECURITY_ASYNCHANDSHAKEREQUEST_RUN_OFFSET UNITYSDK_OFFSET(0x2116CB90)

namespace Mono::Net::Security {
namespace offsets {
struct AsyncHandshakeRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2430u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2116CB30u;
    static constexpr ::std::uintptr_t kRva_Run = 0x2116CB90u;
    static constexpr int kSlot_Run = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncHandshakeRequest_TypeDefinitionIndex = 2430u;
#pragma pack(push, 1)
class AsyncHandshakeRequest : public ::Mono::Net::Security::AsyncProtocolRequest {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Mono::Net::Security::MobileAuthenticatedStream*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2116CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Mono::Net::Security::MobileAuthenticatedStream* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_ASYNCHANDSHAKEREQUEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Net::Security::MobileAuthenticatedStream*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_ASYNCHANDSHAKEREQUEST_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Run = ::Mono::Net::Security::AsyncOperationStatus (*)(void*, ::Mono::Net::Security::AsyncOperationStatus, const ::MethodInfo*);
    struct Hook_Run { static constexpr ::std::uintptr_t rva = 0x2116CB90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Run"; using Fn = Fn_Run; };
    ::Mono::Net::Security::AsyncOperationStatus Run(::Mono::Net::Security::AsyncOperationStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_ASYNCHANDSHAKEREQUEST_RUN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Mono::Net::Security::AsyncOperationStatus (*)(void*, ::Mono::Net::Security::AsyncOperationStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_ASYNCHANDSHAKEREQUEST_RUN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Mono::Net::Security::AsyncOperationStatus CallVirtual_Run(::Mono::Net::Security::AsyncOperationStatus a1) {
        return ::unitysdk::invoke_virtual<::Mono::Net::Security::AsyncOperationStatus>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncHandshakeRequest) == 0x38, "AsyncHandshakeRequest size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net::Security
