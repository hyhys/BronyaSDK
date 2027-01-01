#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCBECAMEINVISIBLETRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212D2CC0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCBECAMEINVISIBLETRIGGER_ONBECAMEINVISIBLE_OFFSET UNITYSDK_OFFSET(0x212D2890)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCBECAMEINVISIBLETRIGGER_GETONBECAMEINVISIBLEASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212D28A0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCBECAMEINVISIBLETRIGGER_GETONBECAMEINVISIBLEASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212D2950)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCBECAMEINVISIBLETRIGGER_ONBECAMEINVISIBLEASYNC_OFFSET UNITYSDK_OFFSET(0x212D29B0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCBECAMEINVISIBLETRIGGER_ONBECAMEINVISIBLEASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212D2B50)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncBecameInvisibleTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40109u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212D2CC0u;
    static constexpr ::std::uintptr_t kRva_OnBecameInvisible = 0x212D2890u;
    static constexpr ::std::uintptr_t kRva_GetOnBecameInvisibleAsyncHandler = 0x212D28A0u;
    static constexpr ::std::uintptr_t kRva_GetOnBecameInvisibleAsyncHandler_2 = 0x212D2950u;
    static constexpr ::std::uintptr_t kRva_OnBecameInvisibleAsync = 0x212D29B0u;
    static constexpr ::std::uintptr_t kRva_OnBecameInvisibleAsync_2 = 0x212D2B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncBecameInvisibleTrigger_TypeDefinitionIndex = 40109u;
#pragma pack(push, 1)
class AsyncBecameInvisibleTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212D2CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCBECAMEINVISIBLETRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCBECAMEINVISIBLETRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBecameInvisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBecameInvisible { static constexpr ::std::uintptr_t rva = 0x212D2890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBecameInvisible"; using Fn = Fn_OnBecameInvisible; };
    ::System::Void OnBecameInvisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCBECAMEINVISIBLETRIGGER_ONBECAMEINVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCBECAMEINVISIBLETRIGGER_ONBECAMEINVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnBecameInvisibleAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnBecameInvisibleHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnBecameInvisibleAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212D28A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnBecameInvisibleAsyncHandler"; using Fn = Fn_GetOnBecameInvisibleAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnBecameInvisibleHandler* GetOnBecameInvisibleAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCBECAMEINVISIBLETRIGGER_GETONBECAMEINVISIBLEASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnBecameInvisibleHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCBECAMEINVISIBLETRIGGER_GETONBECAMEINVISIBLEASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnBecameInvisibleAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnBecameInvisibleHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnBecameInvisibleAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212D2950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnBecameInvisibleAsyncHandler"; using Fn = Fn_GetOnBecameInvisibleAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnBecameInvisibleHandler* GetOnBecameInvisibleAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCBECAMEINVISIBLETRIGGER_GETONBECAMEINVISIBLEASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnBecameInvisibleHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCBECAMEINVISIBLETRIGGER_GETONBECAMEINVISIBLEASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBecameInvisibleAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_OnBecameInvisibleAsync { static constexpr ::std::uintptr_t rva = 0x212D29B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBecameInvisibleAsync"; using Fn = Fn_OnBecameInvisibleAsync; };
    ::Cysharp::Threading::Tasks::UniTask OnBecameInvisibleAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCBECAMEINVISIBLETRIGGER_ONBECAMEINVISIBLEASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCBECAMEINVISIBLETRIGGER_ONBECAMEINVISIBLEASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBecameInvisibleAsync_2 = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnBecameInvisibleAsync_2 { static constexpr ::std::uintptr_t rva = 0x212D2B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBecameInvisibleAsync"; using Fn = Fn_OnBecameInvisibleAsync_2; };
    ::Cysharp::Threading::Tasks::UniTask OnBecameInvisibleAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCBECAMEINVISIBLETRIGGER_ONBECAMEINVISIBLEASYNC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCBECAMEINVISIBLETRIGGER_ONBECAMEINVISIBLEASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
