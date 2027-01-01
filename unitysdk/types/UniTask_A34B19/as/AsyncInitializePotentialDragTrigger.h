#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCINITIALIZEPOTENTIALDRAGTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212D9A50)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCINITIALIZEPOTENTIALDRAGTRIGGER_UNITYENGINE_EVENTSYSTEMS_IINITIALIZEPOTENTIALDRAGHANDLER_ONINITIALIZEPOTENTIALDRAG_OFFSET UNITYSDK_OFFSET(0x212D9550)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCINITIALIZEPOTENTIALDRAGTRIGGER_GETONINITIALIZEPOTENTIALDRAGASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212D95C0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCINITIALIZEPOTENTIALDRAGTRIGGER_GETONINITIALIZEPOTENTIALDRAGASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212D9690)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCINITIALIZEPOTENTIALDRAGTRIGGER_ONINITIALIZEPOTENTIALDRAGASYNC_OFFSET UNITYSDK_OFFSET(0x212D96F0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCINITIALIZEPOTENTIALDRAGTRIGGER_ONINITIALIZEPOTENTIALDRAGASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212D98D0)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncInitializePotentialDragTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40219u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212D9A50u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_EventSystems_IInitializePotentialDragHandler_OnInitializePotentialDrag = 0x212D9550u;
    static constexpr int kSlot_UnityEngine_EventSystems_IInitializePotentialDragHandler_OnInitializePotentialDrag = 5;
    static constexpr ::std::uintptr_t kRva_GetOnInitializePotentialDragAsyncHandler = 0x212D95C0u;
    static constexpr ::std::uintptr_t kRva_GetOnInitializePotentialDragAsyncHandler_2 = 0x212D9690u;
    static constexpr ::std::uintptr_t kRva_OnInitializePotentialDragAsync = 0x212D96F0u;
    static constexpr ::std::uintptr_t kRva_OnInitializePotentialDragAsync_2 = 0x212D98D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncInitializePotentialDragTrigger_TypeDefinitionIndex = 40219u;
#pragma pack(push, 1)
class AsyncInitializePotentialDragTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212D9A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCINITIALIZEPOTENTIALDRAGTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCINITIALIZEPOTENTIALDRAGTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnityEngine_EventSystems_IInitializePotentialDragHandler_OnInitializePotentialDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_UnityEngine_EventSystems_IInitializePotentialDragHandler_OnInitializePotentialDrag { static constexpr ::std::uintptr_t rva = 0x212D9550u; static constexpr int slot = 5; static constexpr ::std::string_view name = "UnityEngine.EventSystems.IInitializePotentialDragHandler.OnInitializePotentialDrag"; using Fn = Fn_UnityEngine_EventSystems_IInitializePotentialDragHandler_OnInitializePotentialDrag; };
    ::System::Void UnityEngine_EventSystems_IInitializePotentialDragHandler_OnInitializePotentialDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCINITIALIZEPOTENTIALDRAGTRIGGER_UNITYENGINE_EVENTSYSTEMS_IINITIALIZEPOTENTIALDRAGHANDLER_ONINITIALIZEPOTENTIALDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCINITIALIZEPOTENTIALDRAGTRIGGER_UNITYENGINE_EVENTSYSTEMS_IINITIALIZEPOTENTIALDRAGHANDLER_ONINITIALIZEPOTENTIALDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_EventSystems_IInitializePotentialDragHandler_OnInitializePotentialDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetOnInitializePotentialDragAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnInitializePotentialDragHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnInitializePotentialDragAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212D95C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnInitializePotentialDragAsyncHandler"; using Fn = Fn_GetOnInitializePotentialDragAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnInitializePotentialDragHandler* GetOnInitializePotentialDragAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCINITIALIZEPOTENTIALDRAGTRIGGER_GETONINITIALIZEPOTENTIALDRAGASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnInitializePotentialDragHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCINITIALIZEPOTENTIALDRAGTRIGGER_GETONINITIALIZEPOTENTIALDRAGASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnInitializePotentialDragAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnInitializePotentialDragHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnInitializePotentialDragAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212D9690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnInitializePotentialDragAsyncHandler"; using Fn = Fn_GetOnInitializePotentialDragAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnInitializePotentialDragHandler* GetOnInitializePotentialDragAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCINITIALIZEPOTENTIALDRAGTRIGGER_GETONINITIALIZEPOTENTIALDRAGASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnInitializePotentialDragHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCINITIALIZEPOTENTIALDRAGTRIGGER_GETONINITIALIZEPOTENTIALDRAGASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnInitializePotentialDragAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OnInitializePotentialDragAsync { static constexpr ::std::uintptr_t rva = 0x212D96F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInitializePotentialDragAsync"; using Fn = Fn_OnInitializePotentialDragAsync; };
    ::Il2CppObject* OnInitializePotentialDragAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCINITIALIZEPOTENTIALDRAGTRIGGER_ONINITIALIZEPOTENTIALDRAGASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCINITIALIZEPOTENTIALDRAGTRIGGER_ONINITIALIZEPOTENTIALDRAGASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnInitializePotentialDragAsync_2 = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnInitializePotentialDragAsync_2 { static constexpr ::std::uintptr_t rva = 0x212D98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInitializePotentialDragAsync"; using Fn = Fn_OnInitializePotentialDragAsync_2; };
    ::Il2CppObject* OnInitializePotentialDragAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCINITIALIZEPOTENTIALDRAGTRIGGER_ONINITIALIZEPOTENTIALDRAGASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCINITIALIZEPOTENTIALDRAGTRIGGER_ONINITIALIZEPOTENTIALDRAGASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
