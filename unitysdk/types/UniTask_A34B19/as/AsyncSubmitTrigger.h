#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSUBMITTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212E34E0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSUBMITTRIGGER_UNITYENGINE_EVENTSYSTEMS_ISUBMITHANDLER_ONSUBMIT_OFFSET UNITYSDK_OFFSET(0x212E2FE0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSUBMITTRIGGER_GETONSUBMITASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212E3050)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSUBMITTRIGGER_GETONSUBMITASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212E3120)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSUBMITTRIGGER_ONSUBMITASYNC_OFFSET UNITYSDK_OFFSET(0x212E3180)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSUBMITTRIGGER_ONSUBMITASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212E3360)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncSubmitTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40237u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212E34E0u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_EventSystems_ISubmitHandler_OnSubmit = 0x212E2FE0u;
    static constexpr int kSlot_UnityEngine_EventSystems_ISubmitHandler_OnSubmit = 5;
    static constexpr ::std::uintptr_t kRva_GetOnSubmitAsyncHandler = 0x212E3050u;
    static constexpr ::std::uintptr_t kRva_GetOnSubmitAsyncHandler_2 = 0x212E3120u;
    static constexpr ::std::uintptr_t kRva_OnSubmitAsync = 0x212E3180u;
    static constexpr ::std::uintptr_t kRva_OnSubmitAsync_2 = 0x212E3360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncSubmitTrigger_TypeDefinitionIndex = 40237u;
#pragma pack(push, 1)
class AsyncSubmitTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212E34E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSUBMITTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSUBMITTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnityEngine_EventSystems_ISubmitHandler_OnSubmit = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_UnityEngine_EventSystems_ISubmitHandler_OnSubmit { static constexpr ::std::uintptr_t rva = 0x212E2FE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "UnityEngine.EventSystems.ISubmitHandler.OnSubmit"; using Fn = Fn_UnityEngine_EventSystems_ISubmitHandler_OnSubmit; };
    ::System::Void UnityEngine_EventSystems_ISubmitHandler_OnSubmit(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSUBMITTRIGGER_UNITYENGINE_EVENTSYSTEMS_ISUBMITHANDLER_ONSUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSUBMITTRIGGER_UNITYENGINE_EVENTSYSTEMS_ISUBMITHANDLER_ONSUBMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_EventSystems_ISubmitHandler_OnSubmit(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetOnSubmitAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnSubmitHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnSubmitAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212E3050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnSubmitAsyncHandler"; using Fn = Fn_GetOnSubmitAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnSubmitHandler* GetOnSubmitAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSUBMITTRIGGER_GETONSUBMITASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnSubmitHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSUBMITTRIGGER_GETONSUBMITASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnSubmitAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnSubmitHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnSubmitAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212E3120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnSubmitAsyncHandler"; using Fn = Fn_GetOnSubmitAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnSubmitHandler* GetOnSubmitAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSUBMITTRIGGER_GETONSUBMITASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnSubmitHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSUBMITTRIGGER_GETONSUBMITASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSubmitAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OnSubmitAsync { static constexpr ::std::uintptr_t rva = 0x212E3180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSubmitAsync"; using Fn = Fn_OnSubmitAsync; };
    ::Il2CppObject* OnSubmitAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSUBMITTRIGGER_ONSUBMITASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSUBMITTRIGGER_ONSUBMITASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSubmitAsync_2 = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnSubmitAsync_2 { static constexpr ::std::uintptr_t rva = 0x212E3360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSubmitAsync"; using Fn = Fn_OnSubmitAsync_2; };
    ::Il2CppObject* OnSubmitAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSUBMITTRIGGER_ONSUBMITASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSUBMITTRIGGER_ONSUBMITASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
