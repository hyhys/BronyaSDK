#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/as/AsyncReadOrWriteRequest.h"

#define MONO_NET_SECURITY_ASYNCWRITEREQUEST_CTOR_OFFSET UNITYSDK_OFFSET(0x2116E7C0)
#define MONO_NET_SECURITY_ASYNCWRITEREQUEST_RUN_OFFSET UNITYSDK_OFFSET(0x2116E830)

namespace Mono::Net::Security {
namespace offsets {
struct AsyncWriteRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2433u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2116E7C0u;
    static constexpr ::std::uintptr_t kRva_Run = 0x2116E830u;
    static constexpr int kSlot_Run = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncWriteRequest_TypeDefinitionIndex = 2433u;
#pragma pack(push, 1)
class AsyncWriteRequest : public ::Mono::Net::Security::AsyncReadOrWriteRequest {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Mono::Net::Security::MobileAuthenticatedStream*, ::System::Boolean, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2116E7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Mono::Net::Security::MobileAuthenticatedStream* a1, ::System::Boolean a2, ::Il2CppArray<::System::Byte>* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_ASYNCWRITEREQUEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Net::Security::MobileAuthenticatedStream*, ::System::Boolean, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_ASYNCWRITEREQUEST_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Run = ::Mono::Net::Security::AsyncOperationStatus (*)(void*, ::Mono::Net::Security::AsyncOperationStatus, const ::MethodInfo*);
    struct Hook_Run { static constexpr ::std::uintptr_t rva = 0x2116E830u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Run"; using Fn = Fn_Run; };
    ::Mono::Net::Security::AsyncOperationStatus Run(::Mono::Net::Security::AsyncOperationStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_SECURITY_ASYNCWRITEREQUEST_RUN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Mono::Net::Security::AsyncOperationStatus (*)(void*, ::Mono::Net::Security::AsyncOperationStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_SECURITY_ASYNCWRITEREQUEST_RUN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Mono::Net::Security::AsyncOperationStatus CallVirtual_Run(::Mono::Net::Security::AsyncOperationStatus a1) {
        return ::unitysdk::invoke_virtual<::Mono::Net::Security::AsyncOperationStatus>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncWriteRequest) == 0x48, "AsyncWriteRequest size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net::Security
