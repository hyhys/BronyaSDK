#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCUPDATESELECTEDTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212E8F40)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCUPDATESELECTEDTRIGGER_UNITYENGINE_EVENTSYSTEMS_IUPDATESELECTEDHANDLER_ONUPDATESELECTED_OFFSET UNITYSDK_OFFSET(0x212E8A40)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCUPDATESELECTEDTRIGGER_GETONUPDATESELECTEDASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212E8AB0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCUPDATESELECTEDTRIGGER_GETONUPDATESELECTEDASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212E8B80)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCUPDATESELECTEDTRIGGER_ONUPDATESELECTEDASYNC_OFFSET UNITYSDK_OFFSET(0x212E8BE0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCUPDATESELECTEDTRIGGER_ONUPDATESELECTEDASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212E8DC0)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncUpdateSelectedTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40239u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212E8F40u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_EventSystems_IUpdateSelectedHandler_OnUpdateSelected = 0x212E8A40u;
    static constexpr int kSlot_UnityEngine_EventSystems_IUpdateSelectedHandler_OnUpdateSelected = 5;
    static constexpr ::std::uintptr_t kRva_GetOnUpdateSelectedAsyncHandler = 0x212E8AB0u;
    static constexpr ::std::uintptr_t kRva_GetOnUpdateSelectedAsyncHandler_2 = 0x212E8B80u;
    static constexpr ::std::uintptr_t kRva_OnUpdateSelectedAsync = 0x212E8BE0u;
    static constexpr ::std::uintptr_t kRva_OnUpdateSelectedAsync_2 = 0x212E8DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncUpdateSelectedTrigger_TypeDefinitionIndex = 40239u;
#pragma pack(push, 1)
class AsyncUpdateSelectedTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212E8F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCUPDATESELECTEDTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCUPDATESELECTEDTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnityEngine_EventSystems_IUpdateSelectedHandler_OnUpdateSelected = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_UnityEngine_EventSystems_IUpdateSelectedHandler_OnUpdateSelected { static constexpr ::std::uintptr_t rva = 0x212E8A40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "UnityEngine.EventSystems.IUpdateSelectedHandler.OnUpdateSelected"; using Fn = Fn_UnityEngine_EventSystems_IUpdateSelectedHandler_OnUpdateSelected; };
    ::System::Void UnityEngine_EventSystems_IUpdateSelectedHandler_OnUpdateSelected(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCUPDATESELECTEDTRIGGER_UNITYENGINE_EVENTSYSTEMS_IUPDATESELECTEDHANDLER_ONUPDATESELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCUPDATESELECTEDTRIGGER_UNITYENGINE_EVENTSYSTEMS_IUPDATESELECTEDHANDLER_ONUPDATESELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_EventSystems_IUpdateSelectedHandler_OnUpdateSelected(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetOnUpdateSelectedAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnUpdateSelectedHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnUpdateSelectedAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212E8AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnUpdateSelectedAsyncHandler"; using Fn = Fn_GetOnUpdateSelectedAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnUpdateSelectedHandler* GetOnUpdateSelectedAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCUPDATESELECTEDTRIGGER_GETONUPDATESELECTEDASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnUpdateSelectedHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCUPDATESELECTEDTRIGGER_GETONUPDATESELECTEDASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnUpdateSelectedAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnUpdateSelectedHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnUpdateSelectedAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212E8B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnUpdateSelectedAsyncHandler"; using Fn = Fn_GetOnUpdateSelectedAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnUpdateSelectedHandler* GetOnUpdateSelectedAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCUPDATESELECTEDTRIGGER_GETONUPDATESELECTEDASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnUpdateSelectedHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCUPDATESELECTEDTRIGGER_GETONUPDATESELECTEDASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnUpdateSelectedAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OnUpdateSelectedAsync { static constexpr ::std::uintptr_t rva = 0x212E8BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUpdateSelectedAsync"; using Fn = Fn_OnUpdateSelectedAsync; };
    ::Il2CppObject* OnUpdateSelectedAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCUPDATESELECTEDTRIGGER_ONUPDATESELECTEDASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCUPDATESELECTEDTRIGGER_ONUPDATESELECTEDASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnUpdateSelectedAsync_2 = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnUpdateSelectedAsync_2 { static constexpr ::std::uintptr_t rva = 0x212E8DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUpdateSelectedAsync"; using Fn = Fn_OnUpdateSelectedAsync_2; };
    ::Il2CppObject* OnUpdateSelectedAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCUPDATESELECTEDTRIGGER_ONUPDATESELECTEDASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCUPDATESELECTEDTRIGGER_ONUPDATESELECTEDASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
