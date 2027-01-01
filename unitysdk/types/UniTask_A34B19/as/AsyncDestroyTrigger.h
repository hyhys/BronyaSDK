#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESTROYTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212D6AD0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESTROYTRIGGER_GET_CANCELLATIONTOKEN_OFFSET UNITYSDK_OFFSET(0x212C0780)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESTROYTRIGGER_AWAKE_OFFSET UNITYSDK_OFFSET(0x212D68D0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESTROYTRIGGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x212D68E0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESTROYTRIGGER_ONDESTROYASYNC_OFFSET UNITYSDK_OFFSET(0x212D6920)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncDestroyTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40083u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_awakeCalled = 0x18u;
    static constexpr ::std::size_t kField_called = 0x19u;
    static constexpr ::std::size_t kField_cancellationTokenSource = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212D6AD0u;
    static constexpr ::std::uintptr_t kRva_get_CancellationToken = 0x212C0780u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x212D68D0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x212D68E0u;
    static constexpr ::std::uintptr_t kRva_OnDestroyAsync = 0x212D6920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncDestroyTrigger_TypeDefinitionIndex = 40083u;
#pragma pack(push, 1)
class AsyncDestroyTrigger : public ::UnityEngine::MonoBehaviour {
public:
    using AwakeMonitor = ::Cysharp::Threading::Tasks::Triggers::AsyncDestroyTrigger__AwakeMonitor;
    using u_u_c = ::Cysharp::Threading::Tasks::Triggers::AsyncDestroyTrigger__u_u_c;
    ::System::Boolean awakeCalled; // 0x18
    ::System::Boolean called; // 0x19
    ::std::uint8_t _pad_0x1A[0x6];
    ::System::Threading::CancellationTokenSource* cancellationTokenSource; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212D6AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESTROYTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESTROYTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CancellationToken = ::System::Threading::CancellationToken (*)(void*, const ::MethodInfo*);
    struct Hook_get_CancellationToken { static constexpr ::std::uintptr_t rva = 0x212C0780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CancellationToken"; using Fn = Fn_get_CancellationToken; };
    ::System::Threading::CancellationToken get_CancellationToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESTROYTRIGGER_GET_CANCELLATIONTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::CancellationToken (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESTROYTRIGGER_GET_CANCELLATIONTOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x212D68D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESTROYTRIGGER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESTROYTRIGGER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x212D68E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESTROYTRIGGER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESTROYTRIGGER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroyAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroyAsync { static constexpr ::std::uintptr_t rva = 0x212D6920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroyAsync"; using Fn = Fn_OnDestroyAsync; };
    ::Cysharp::Threading::Tasks::UniTask OnDestroyAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESTROYTRIGGER_ONDESTROYASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESTROYTRIGGER_ONDESTROYASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncDestroyTrigger) == 0x28, "AsyncDestroyTrigger size mismatch");
static_assert(offsetof(AsyncDestroyTrigger, awakeCalled) == 0x18, "AsyncDestroyTrigger.awakeCalled offset mismatch");
static_assert(offsetof(AsyncDestroyTrigger, called) == 0x19, "AsyncDestroyTrigger.called offset mismatch");
static_assert(offsetof(AsyncDestroyTrigger, cancellationTokenSource) == 0x20, "AsyncDestroyTrigger.cancellationTokenSource offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Triggers
