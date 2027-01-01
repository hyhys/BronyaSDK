#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESELECTTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212D68A0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESELECTTRIGGER_UNITYENGINE_EVENTSYSTEMS_IDESELECTHANDLER_ONDESELECT_OFFSET UNITYSDK_OFFSET(0x212D63A0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESELECTTRIGGER_GETONDESELECTASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212D6410)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESELECTTRIGGER_GETONDESELECTASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212D64E0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESELECTTRIGGER_ONDESELECTASYNC_OFFSET UNITYSDK_OFFSET(0x212D6540)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESELECTTRIGGER_ONDESELECTASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212D6720)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncDeselectTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40211u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212D68A0u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_EventSystems_IDeselectHandler_OnDeselect = 0x212D63A0u;
    static constexpr int kSlot_UnityEngine_EventSystems_IDeselectHandler_OnDeselect = 5;
    static constexpr ::std::uintptr_t kRva_GetOnDeselectAsyncHandler = 0x212D6410u;
    static constexpr ::std::uintptr_t kRva_GetOnDeselectAsyncHandler_2 = 0x212D64E0u;
    static constexpr ::std::uintptr_t kRva_OnDeselectAsync = 0x212D6540u;
    static constexpr ::std::uintptr_t kRva_OnDeselectAsync_2 = 0x212D6720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncDeselectTrigger_TypeDefinitionIndex = 40211u;
#pragma pack(push, 1)
class AsyncDeselectTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212D68A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESELECTTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESELECTTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnityEngine_EventSystems_IDeselectHandler_OnDeselect = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_UnityEngine_EventSystems_IDeselectHandler_OnDeselect { static constexpr ::std::uintptr_t rva = 0x212D63A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "UnityEngine.EventSystems.IDeselectHandler.OnDeselect"; using Fn = Fn_UnityEngine_EventSystems_IDeselectHandler_OnDeselect; };
    ::System::Void UnityEngine_EventSystems_IDeselectHandler_OnDeselect(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESELECTTRIGGER_UNITYENGINE_EVENTSYSTEMS_IDESELECTHANDLER_ONDESELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESELECTTRIGGER_UNITYENGINE_EVENTSYSTEMS_IDESELECTHANDLER_ONDESELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_EventSystems_IDeselectHandler_OnDeselect(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetOnDeselectAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnDeselectHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnDeselectAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212D6410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnDeselectAsyncHandler"; using Fn = Fn_GetOnDeselectAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnDeselectHandler* GetOnDeselectAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESELECTTRIGGER_GETONDESELECTASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnDeselectHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESELECTTRIGGER_GETONDESELECTASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnDeselectAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnDeselectHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnDeselectAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212D64E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnDeselectAsyncHandler"; using Fn = Fn_GetOnDeselectAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnDeselectHandler* GetOnDeselectAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESELECTTRIGGER_GETONDESELECTASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnDeselectHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESELECTTRIGGER_GETONDESELECTASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDeselectAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OnDeselectAsync { static constexpr ::std::uintptr_t rva = 0x212D6540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeselectAsync"; using Fn = Fn_OnDeselectAsync; };
    ::Il2CppObject* OnDeselectAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESELECTTRIGGER_ONDESELECTASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESELECTTRIGGER_ONDESELECTASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDeselectAsync_2 = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnDeselectAsync_2 { static constexpr ::std::uintptr_t rva = 0x212D6720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeselectAsync"; using Fn = Fn_OnDeselectAsync_2; };
    ::Il2CppObject* OnDeselectAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESELECTTRIGGER_ONDESELECTASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDESELECTTRIGGER_ONDESELECTASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
