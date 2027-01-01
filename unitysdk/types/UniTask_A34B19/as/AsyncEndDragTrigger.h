#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCENDDRAGTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212D8C90)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCENDDRAGTRIGGER_UNITYENGINE_EVENTSYSTEMS_IENDDRAGHANDLER_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0x212D8790)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCENDDRAGTRIGGER_GETONENDDRAGASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212D8800)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCENDDRAGTRIGGER_GETONENDDRAGASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212D88D0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCENDDRAGTRIGGER_ONENDDRAGASYNC_OFFSET UNITYSDK_OFFSET(0x212D8930)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCENDDRAGTRIGGER_ONENDDRAGASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212D8B10)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncEndDragTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40217u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212D8C90u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_EventSystems_IEndDragHandler_OnEndDrag = 0x212D8790u;
    static constexpr int kSlot_UnityEngine_EventSystems_IEndDragHandler_OnEndDrag = 5;
    static constexpr ::std::uintptr_t kRva_GetOnEndDragAsyncHandler = 0x212D8800u;
    static constexpr ::std::uintptr_t kRva_GetOnEndDragAsyncHandler_2 = 0x212D88D0u;
    static constexpr ::std::uintptr_t kRva_OnEndDragAsync = 0x212D8930u;
    static constexpr ::std::uintptr_t kRva_OnEndDragAsync_2 = 0x212D8B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncEndDragTrigger_TypeDefinitionIndex = 40217u;
#pragma pack(push, 1)
class AsyncEndDragTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212D8C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCENDDRAGTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCENDDRAGTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnityEngine_EventSystems_IEndDragHandler_OnEndDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_UnityEngine_EventSystems_IEndDragHandler_OnEndDrag { static constexpr ::std::uintptr_t rva = 0x212D8790u; static constexpr int slot = 5; static constexpr ::std::string_view name = "UnityEngine.EventSystems.IEndDragHandler.OnEndDrag"; using Fn = Fn_UnityEngine_EventSystems_IEndDragHandler_OnEndDrag; };
    ::System::Void UnityEngine_EventSystems_IEndDragHandler_OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCENDDRAGTRIGGER_UNITYENGINE_EVENTSYSTEMS_IENDDRAGHANDLER_ONENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCENDDRAGTRIGGER_UNITYENGINE_EVENTSYSTEMS_IENDDRAGHANDLER_ONENDDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_EventSystems_IEndDragHandler_OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetOnEndDragAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnEndDragHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnEndDragAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212D8800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnEndDragAsyncHandler"; using Fn = Fn_GetOnEndDragAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnEndDragHandler* GetOnEndDragAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCENDDRAGTRIGGER_GETONENDDRAGASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnEndDragHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCENDDRAGTRIGGER_GETONENDDRAGASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnEndDragAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnEndDragHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnEndDragAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212D88D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnEndDragAsyncHandler"; using Fn = Fn_GetOnEndDragAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnEndDragHandler* GetOnEndDragAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCENDDRAGTRIGGER_GETONENDDRAGASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnEndDragHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCENDDRAGTRIGGER_GETONENDDRAGASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEndDragAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OnEndDragAsync { static constexpr ::std::uintptr_t rva = 0x212D8930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEndDragAsync"; using Fn = Fn_OnEndDragAsync; };
    ::Il2CppObject* OnEndDragAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCENDDRAGTRIGGER_ONENDDRAGASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCENDDRAGTRIGGER_ONENDDRAGASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEndDragAsync_2 = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnEndDragAsync_2 { static constexpr ::std::uintptr_t rva = 0x212D8B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEndDragAsync"; using Fn = Fn_OnEndDragAsync_2; };
    ::Il2CppObject* OnEndDragAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCENDDRAGTRIGGER_ONENDDRAGASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCENDDRAGTRIGGER_ONENDDRAGASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
