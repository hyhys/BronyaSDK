#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEEXITTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212DB950)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEEXITTRIGGER_ONMOUSEEXIT_OFFSET UNITYSDK_OFFSET(0x212DB520)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEEXITTRIGGER_GETONMOUSEEXITASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212DB530)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEEXITTRIGGER_GETONMOUSEEXITASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212DB5E0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEEXITTRIGGER_ONMOUSEEXITASYNC_OFFSET UNITYSDK_OFFSET(0x212DB640)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEEXITTRIGGER_ONMOUSEEXITASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212DB7E0)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncMouseExitTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40151u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212DB950u;
    static constexpr ::std::uintptr_t kRva_OnMouseExit = 0x212DB520u;
    static constexpr ::std::uintptr_t kRva_GetOnMouseExitAsyncHandler = 0x212DB530u;
    static constexpr ::std::uintptr_t kRva_GetOnMouseExitAsyncHandler_2 = 0x212DB5E0u;
    static constexpr ::std::uintptr_t kRva_OnMouseExitAsync = 0x212DB640u;
    static constexpr ::std::uintptr_t kRva_OnMouseExitAsync_2 = 0x212DB7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncMouseExitTrigger_TypeDefinitionIndex = 40151u;
#pragma pack(push, 1)
class AsyncMouseExitTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212DB950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEEXITTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEEXITTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnMouseExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnMouseExit { static constexpr ::std::uintptr_t rva = 0x212DB520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMouseExit"; using Fn = Fn_OnMouseExit; };
    ::System::Void OnMouseExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEEXITTRIGGER_ONMOUSEEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEEXITTRIGGER_ONMOUSEEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnMouseExitAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnMouseExitHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnMouseExitAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212DB530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnMouseExitAsyncHandler"; using Fn = Fn_GetOnMouseExitAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnMouseExitHandler* GetOnMouseExitAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEEXITTRIGGER_GETONMOUSEEXITASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnMouseExitHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEEXITTRIGGER_GETONMOUSEEXITASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnMouseExitAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnMouseExitHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnMouseExitAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212DB5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnMouseExitAsyncHandler"; using Fn = Fn_GetOnMouseExitAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnMouseExitHandler* GetOnMouseExitAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEEXITTRIGGER_GETONMOUSEEXITASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnMouseExitHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEEXITTRIGGER_GETONMOUSEEXITASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnMouseExitAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_OnMouseExitAsync { static constexpr ::std::uintptr_t rva = 0x212DB640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMouseExitAsync"; using Fn = Fn_OnMouseExitAsync; };
    ::Cysharp::Threading::Tasks::UniTask OnMouseExitAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEEXITTRIGGER_ONMOUSEEXITASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEEXITTRIGGER_ONMOUSEEXITASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnMouseExitAsync_2 = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnMouseExitAsync_2 { static constexpr ::std::uintptr_t rva = 0x212DB7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMouseExitAsync"; using Fn = Fn_OnMouseExitAsync_2; };
    ::Cysharp::Threading::Tasks::UniTask OnMouseExitAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEEXITTRIGGER_ONMOUSEEXITASYNC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEEXITTRIGGER_ONMOUSEEXITASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
