#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLESYSTEMSTOPPEDTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212DD920)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLESYSTEMSTOPPEDTRIGGER_ONPARTICLESYSTEMSTOPPED_OFFSET UNITYSDK_OFFSET(0x212DD4F0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLESYSTEMSTOPPEDTRIGGER_GETONPARTICLESYSTEMSTOPPEDASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212DD500)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLESYSTEMSTOPPEDTRIGGER_GETONPARTICLESYSTEMSTOPPEDASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212DD5B0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLESYSTEMSTOPPEDTRIGGER_ONPARTICLESYSTEMSTOPPEDASYNC_OFFSET UNITYSDK_OFFSET(0x212DD610)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLESYSTEMSTOPPEDTRIGGER_ONPARTICLESYSTEMSTOPPEDASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212DD7B0)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncParticleSystemStoppedTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40161u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212DD920u;
    static constexpr ::std::uintptr_t kRva_OnParticleSystemStopped = 0x212DD4F0u;
    static constexpr ::std::uintptr_t kRva_GetOnParticleSystemStoppedAsyncHandler = 0x212DD500u;
    static constexpr ::std::uintptr_t kRva_GetOnParticleSystemStoppedAsyncHandler_2 = 0x212DD5B0u;
    static constexpr ::std::uintptr_t kRva_OnParticleSystemStoppedAsync = 0x212DD610u;
    static constexpr ::std::uintptr_t kRva_OnParticleSystemStoppedAsync_2 = 0x212DD7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncParticleSystemStoppedTrigger_TypeDefinitionIndex = 40161u;
#pragma pack(push, 1)
class AsyncParticleSystemStoppedTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212DD920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLESYSTEMSTOPPEDTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLESYSTEMSTOPPEDTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnParticleSystemStopped = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnParticleSystemStopped { static constexpr ::std::uintptr_t rva = 0x212DD4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnParticleSystemStopped"; using Fn = Fn_OnParticleSystemStopped; };
    ::System::Void OnParticleSystemStopped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLESYSTEMSTOPPEDTRIGGER_ONPARTICLESYSTEMSTOPPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLESYSTEMSTOPPEDTRIGGER_ONPARTICLESYSTEMSTOPPED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnParticleSystemStoppedAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnParticleSystemStoppedHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnParticleSystemStoppedAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212DD500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnParticleSystemStoppedAsyncHandler"; using Fn = Fn_GetOnParticleSystemStoppedAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnParticleSystemStoppedHandler* GetOnParticleSystemStoppedAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLESYSTEMSTOPPEDTRIGGER_GETONPARTICLESYSTEMSTOPPEDASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnParticleSystemStoppedHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLESYSTEMSTOPPEDTRIGGER_GETONPARTICLESYSTEMSTOPPEDASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnParticleSystemStoppedAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnParticleSystemStoppedHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnParticleSystemStoppedAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212DD5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnParticleSystemStoppedAsyncHandler"; using Fn = Fn_GetOnParticleSystemStoppedAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnParticleSystemStoppedHandler* GetOnParticleSystemStoppedAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLESYSTEMSTOPPEDTRIGGER_GETONPARTICLESYSTEMSTOPPEDASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnParticleSystemStoppedHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLESYSTEMSTOPPEDTRIGGER_GETONPARTICLESYSTEMSTOPPEDASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnParticleSystemStoppedAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_OnParticleSystemStoppedAsync { static constexpr ::std::uintptr_t rva = 0x212DD610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnParticleSystemStoppedAsync"; using Fn = Fn_OnParticleSystemStoppedAsync; };
    ::Cysharp::Threading::Tasks::UniTask OnParticleSystemStoppedAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLESYSTEMSTOPPEDTRIGGER_ONPARTICLESYSTEMSTOPPEDASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLESYSTEMSTOPPEDTRIGGER_ONPARTICLESYSTEMSTOPPEDASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnParticleSystemStoppedAsync_2 = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnParticleSystemStoppedAsync_2 { static constexpr ::std::uintptr_t rva = 0x212DD7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnParticleSystemStoppedAsync"; using Fn = Fn_OnParticleSystemStoppedAsync_2; };
    ::Cysharp::Threading::Tasks::UniTask OnParticleSystemStoppedAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLESYSTEMSTOPPEDTRIGGER_ONPARTICLESYSTEMSTOPPEDASYNC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPARTICLESYSTEMSTOPPEDTRIGGER_ONPARTICLESYSTEMSTOPPEDASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
