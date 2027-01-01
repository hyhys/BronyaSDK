#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSELECTTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212E2970)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSELECTTRIGGER_UNITYENGINE_EVENTSYSTEMS_ISELECTHANDLER_ONSELECT_OFFSET UNITYSDK_OFFSET(0x212E2470)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSELECTTRIGGER_GETONSELECTASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212E24E0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSELECTTRIGGER_GETONSELECTASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212E25B0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSELECTTRIGGER_ONSELECTASYNC_OFFSET UNITYSDK_OFFSET(0x212E2610)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSELECTTRIGGER_ONSELECTASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212E27F0)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncSelectTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40235u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212E2970u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_EventSystems_ISelectHandler_OnSelect = 0x212E2470u;
    static constexpr int kSlot_UnityEngine_EventSystems_ISelectHandler_OnSelect = 5;
    static constexpr ::std::uintptr_t kRva_GetOnSelectAsyncHandler = 0x212E24E0u;
    static constexpr ::std::uintptr_t kRva_GetOnSelectAsyncHandler_2 = 0x212E25B0u;
    static constexpr ::std::uintptr_t kRva_OnSelectAsync = 0x212E2610u;
    static constexpr ::std::uintptr_t kRva_OnSelectAsync_2 = 0x212E27F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncSelectTrigger_TypeDefinitionIndex = 40235u;
#pragma pack(push, 1)
class AsyncSelectTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212E2970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSELECTTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSELECTTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnityEngine_EventSystems_ISelectHandler_OnSelect = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_UnityEngine_EventSystems_ISelectHandler_OnSelect { static constexpr ::std::uintptr_t rva = 0x212E2470u; static constexpr int slot = 5; static constexpr ::std::string_view name = "UnityEngine.EventSystems.ISelectHandler.OnSelect"; using Fn = Fn_UnityEngine_EventSystems_ISelectHandler_OnSelect; };
    ::System::Void UnityEngine_EventSystems_ISelectHandler_OnSelect(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSELECTTRIGGER_UNITYENGINE_EVENTSYSTEMS_ISELECTHANDLER_ONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSELECTTRIGGER_UNITYENGINE_EVENTSYSTEMS_ISELECTHANDLER_ONSELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_EventSystems_ISelectHandler_OnSelect(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetOnSelectAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnSelectHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnSelectAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212E24E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnSelectAsyncHandler"; using Fn = Fn_GetOnSelectAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnSelectHandler* GetOnSelectAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSELECTTRIGGER_GETONSELECTASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnSelectHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSELECTTRIGGER_GETONSELECTASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnSelectAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnSelectHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnSelectAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212E25B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnSelectAsyncHandler"; using Fn = Fn_GetOnSelectAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnSelectHandler* GetOnSelectAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSELECTTRIGGER_GETONSELECTASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnSelectHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSELECTTRIGGER_GETONSELECTASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSelectAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OnSelectAsync { static constexpr ::std::uintptr_t rva = 0x212E2610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSelectAsync"; using Fn = Fn_OnSelectAsync; };
    ::Il2CppObject* OnSelectAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSELECTTRIGGER_ONSELECTASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSELECTTRIGGER_ONSELECTASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSelectAsync_2 = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnSelectAsync_2 { static constexpr ::std::uintptr_t rva = 0x212E27F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSelectAsync"; using Fn = Fn_OnSelectAsync_2; };
    ::Il2CppObject* OnSelectAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSELECTTRIGGER_ONSELECTASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCSELECTTRIGGER_ONSELECTASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
