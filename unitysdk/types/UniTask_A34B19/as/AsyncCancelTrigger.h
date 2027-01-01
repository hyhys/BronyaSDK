#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCANCELTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212D3FA0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCANCELTRIGGER_UNITYENGINE_EVENTSYSTEMS_ICANCELHANDLER_ONCANCEL_OFFSET UNITYSDK_OFFSET(0x212D3AA0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCANCELTRIGGER_GETONCANCELASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212D3B10)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCANCELTRIGGER_GETONCANCELASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212D3BE0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCANCELTRIGGER_ONCANCELASYNC_OFFSET UNITYSDK_OFFSET(0x212D3C40)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCANCELTRIGGER_ONCANCELASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212D3E20)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncCancelTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40209u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212D3FA0u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_EventSystems_ICancelHandler_OnCancel = 0x212D3AA0u;
    static constexpr int kSlot_UnityEngine_EventSystems_ICancelHandler_OnCancel = 5;
    static constexpr ::std::uintptr_t kRva_GetOnCancelAsyncHandler = 0x212D3B10u;
    static constexpr ::std::uintptr_t kRva_GetOnCancelAsyncHandler_2 = 0x212D3BE0u;
    static constexpr ::std::uintptr_t kRva_OnCancelAsync = 0x212D3C40u;
    static constexpr ::std::uintptr_t kRva_OnCancelAsync_2 = 0x212D3E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncCancelTrigger_TypeDefinitionIndex = 40209u;
#pragma pack(push, 1)
class AsyncCancelTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212D3FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCANCELTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCANCELTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnityEngine_EventSystems_ICancelHandler_OnCancel = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_UnityEngine_EventSystems_ICancelHandler_OnCancel { static constexpr ::std::uintptr_t rva = 0x212D3AA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "UnityEngine.EventSystems.ICancelHandler.OnCancel"; using Fn = Fn_UnityEngine_EventSystems_ICancelHandler_OnCancel; };
    ::System::Void UnityEngine_EventSystems_ICancelHandler_OnCancel(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCANCELTRIGGER_UNITYENGINE_EVENTSYSTEMS_ICANCELHANDLER_ONCANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCANCELTRIGGER_UNITYENGINE_EVENTSYSTEMS_ICANCELHANDLER_ONCANCEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_EventSystems_ICancelHandler_OnCancel(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetOnCancelAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnCancelHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnCancelAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212D3B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnCancelAsyncHandler"; using Fn = Fn_GetOnCancelAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnCancelHandler* GetOnCancelAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCANCELTRIGGER_GETONCANCELASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnCancelHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCANCELTRIGGER_GETONCANCELASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnCancelAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnCancelHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnCancelAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212D3BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnCancelAsyncHandler"; using Fn = Fn_GetOnCancelAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnCancelHandler* GetOnCancelAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCANCELTRIGGER_GETONCANCELASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnCancelHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCANCELTRIGGER_GETONCANCELASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCancelAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OnCancelAsync { static constexpr ::std::uintptr_t rva = 0x212D3C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCancelAsync"; using Fn = Fn_OnCancelAsync; };
    ::Il2CppObject* OnCancelAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCANCELTRIGGER_ONCANCELASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCANCELTRIGGER_ONCANCELASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCancelAsync_2 = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnCancelAsync_2 { static constexpr ::std::uintptr_t rva = 0x212D3E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCancelAsync"; using Fn = Fn_OnCancelAsync_2; };
    ::Il2CppObject* OnCancelAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCANCELTRIGGER_ONCANCELASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCCANCELTRIGGER_ONCANCELASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
