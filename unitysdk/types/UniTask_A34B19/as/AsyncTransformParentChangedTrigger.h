#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMPARENTCHANGEDTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212E3D80)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMPARENTCHANGEDTRIGGER_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0x212E3950)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMPARENTCHANGEDTRIGGER_GETONTRANSFORMPARENTCHANGEDASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212E3960)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMPARENTCHANGEDTRIGGER_GETONTRANSFORMPARENTCHANGEDASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212E3A10)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMPARENTCHANGEDTRIGGER_ONTRANSFORMPARENTCHANGEDASYNC_OFFSET UNITYSDK_OFFSET(0x212E3A70)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMPARENTCHANGEDTRIGGER_ONTRANSFORMPARENTCHANGEDASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212E3C10)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncTransformParentChangedTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40185u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212E3D80u;
    static constexpr ::std::uintptr_t kRva_OnTransformParentChanged = 0x212E3950u;
    static constexpr ::std::uintptr_t kRva_GetOnTransformParentChangedAsyncHandler = 0x212E3960u;
    static constexpr ::std::uintptr_t kRva_GetOnTransformParentChangedAsyncHandler_2 = 0x212E3A10u;
    static constexpr ::std::uintptr_t kRva_OnTransformParentChangedAsync = 0x212E3A70u;
    static constexpr ::std::uintptr_t kRva_OnTransformParentChangedAsync_2 = 0x212E3C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncTransformParentChangedTrigger_TypeDefinitionIndex = 40185u;
#pragma pack(push, 1)
class AsyncTransformParentChangedTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212E3D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMPARENTCHANGEDTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMPARENTCHANGEDTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTransformParentChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransformParentChanged { static constexpr ::std::uintptr_t rva = 0x212E3950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTransformParentChanged"; using Fn = Fn_OnTransformParentChanged; };
    ::System::Void OnTransformParentChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMPARENTCHANGEDTRIGGER_ONTRANSFORMPARENTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMPARENTCHANGEDTRIGGER_ONTRANSFORMPARENTCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnTransformParentChangedAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnTransformParentChangedHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnTransformParentChangedAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212E3960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnTransformParentChangedAsyncHandler"; using Fn = Fn_GetOnTransformParentChangedAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnTransformParentChangedHandler* GetOnTransformParentChangedAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMPARENTCHANGEDTRIGGER_GETONTRANSFORMPARENTCHANGEDASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnTransformParentChangedHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMPARENTCHANGEDTRIGGER_GETONTRANSFORMPARENTCHANGEDASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnTransformParentChangedAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnTransformParentChangedHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnTransformParentChangedAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212E3A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnTransformParentChangedAsyncHandler"; using Fn = Fn_GetOnTransformParentChangedAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnTransformParentChangedHandler* GetOnTransformParentChangedAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMPARENTCHANGEDTRIGGER_GETONTRANSFORMPARENTCHANGEDASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnTransformParentChangedHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMPARENTCHANGEDTRIGGER_GETONTRANSFORMPARENTCHANGEDASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTransformParentChangedAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransformParentChangedAsync { static constexpr ::std::uintptr_t rva = 0x212E3A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTransformParentChangedAsync"; using Fn = Fn_OnTransformParentChangedAsync; };
    ::Cysharp::Threading::Tasks::UniTask OnTransformParentChangedAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMPARENTCHANGEDTRIGGER_ONTRANSFORMPARENTCHANGEDASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMPARENTCHANGEDTRIGGER_ONTRANSFORMPARENTCHANGEDASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTransformParentChangedAsync_2 = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnTransformParentChangedAsync_2 { static constexpr ::std::uintptr_t rva = 0x212E3C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTransformParentChangedAsync"; using Fn = Fn_OnTransformParentChangedAsync_2; };
    ::Cysharp::Threading::Tasks::UniTask OnTransformParentChangedAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMPARENTCHANGEDTRIGGER_ONTRANSFORMPARENTCHANGEDASYNC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCTRANSFORMPARENTCHANGEDTRIGGER_ONTRANSFORMPARENTCHANGEDASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
