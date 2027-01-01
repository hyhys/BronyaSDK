#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOVETRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212DCB60)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOVETRIGGER_UNITYENGINE_EVENTSYSTEMS_IMOVEHANDLER_ONMOVE_OFFSET UNITYSDK_OFFSET(0x212DC660)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOVETRIGGER_GETONMOVEASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212DC6D0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOVETRIGGER_GETONMOVEASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212DC7A0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOVETRIGGER_ONMOVEASYNC_OFFSET UNITYSDK_OFFSET(0x212DC800)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOVETRIGGER_ONMOVEASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212DC9E0)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncMoveTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40221u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212DCB60u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_EventSystems_IMoveHandler_OnMove = 0x212DC660u;
    static constexpr int kSlot_UnityEngine_EventSystems_IMoveHandler_OnMove = 5;
    static constexpr ::std::uintptr_t kRva_GetOnMoveAsyncHandler = 0x212DC6D0u;
    static constexpr ::std::uintptr_t kRva_GetOnMoveAsyncHandler_2 = 0x212DC7A0u;
    static constexpr ::std::uintptr_t kRva_OnMoveAsync = 0x212DC800u;
    static constexpr ::std::uintptr_t kRva_OnMoveAsync_2 = 0x212DC9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncMoveTrigger_TypeDefinitionIndex = 40221u;
#pragma pack(push, 1)
class AsyncMoveTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212DCB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOVETRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOVETRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnityEngine_EventSystems_IMoveHandler_OnMove = ::System::Void (*)(void*, ::UnityEngine::EventSystems::AxisEventData*, const ::MethodInfo*);
    struct Hook_UnityEngine_EventSystems_IMoveHandler_OnMove { static constexpr ::std::uintptr_t rva = 0x212DC660u; static constexpr int slot = 5; static constexpr ::std::string_view name = "UnityEngine.EventSystems.IMoveHandler.OnMove"; using Fn = Fn_UnityEngine_EventSystems_IMoveHandler_OnMove; };
    ::System::Void UnityEngine_EventSystems_IMoveHandler_OnMove(::UnityEngine::EventSystems::AxisEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOVETRIGGER_UNITYENGINE_EVENTSYSTEMS_IMOVEHANDLER_ONMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::AxisEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOVETRIGGER_UNITYENGINE_EVENTSYSTEMS_IMOVEHANDLER_ONMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_EventSystems_IMoveHandler_OnMove(::UnityEngine::EventSystems::AxisEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetOnMoveAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnMoveHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnMoveAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212DC6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnMoveAsyncHandler"; using Fn = Fn_GetOnMoveAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnMoveHandler* GetOnMoveAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOVETRIGGER_GETONMOVEASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnMoveHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOVETRIGGER_GETONMOVEASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnMoveAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnMoveHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnMoveAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212DC7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnMoveAsyncHandler"; using Fn = Fn_GetOnMoveAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnMoveHandler* GetOnMoveAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOVETRIGGER_GETONMOVEASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnMoveHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOVETRIGGER_GETONMOVEASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnMoveAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OnMoveAsync { static constexpr ::std::uintptr_t rva = 0x212DC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMoveAsync"; using Fn = Fn_OnMoveAsync; };
    ::Il2CppObject* OnMoveAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOVETRIGGER_ONMOVEASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOVETRIGGER_ONMOVEASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnMoveAsync_2 = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnMoveAsync_2 { static constexpr ::std::uintptr_t rva = 0x212DC9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMoveAsync"; using Fn = Fn_OnMoveAsync_2; };
    ::Il2CppObject* OnMoveAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOVETRIGGER_ONMOVEASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOVETRIGGER_ONMOVEASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
