#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDROPTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212D8320)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDROPTRIGGER_UNITYENGINE_EVENTSYSTEMS_IDROPHANDLER_ONDROP_OFFSET UNITYSDK_OFFSET(0x212D7E20)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDROPTRIGGER_GETONDROPASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212D7E90)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDROPTRIGGER_GETONDROPASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212D7F60)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDROPTRIGGER_ONDROPASYNC_OFFSET UNITYSDK_OFFSET(0x212D7FC0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDROPTRIGGER_ONDROPASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212D81A0)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncDropTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40215u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212D8320u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_EventSystems_IDropHandler_OnDrop = 0x212D7E20u;
    static constexpr int kSlot_UnityEngine_EventSystems_IDropHandler_OnDrop = 5;
    static constexpr ::std::uintptr_t kRva_GetOnDropAsyncHandler = 0x212D7E90u;
    static constexpr ::std::uintptr_t kRva_GetOnDropAsyncHandler_2 = 0x212D7F60u;
    static constexpr ::std::uintptr_t kRva_OnDropAsync = 0x212D7FC0u;
    static constexpr ::std::uintptr_t kRva_OnDropAsync_2 = 0x212D81A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncDropTrigger_TypeDefinitionIndex = 40215u;
#pragma pack(push, 1)
class AsyncDropTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212D8320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDROPTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDROPTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnityEngine_EventSystems_IDropHandler_OnDrop = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_UnityEngine_EventSystems_IDropHandler_OnDrop { static constexpr ::std::uintptr_t rva = 0x212D7E20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "UnityEngine.EventSystems.IDropHandler.OnDrop"; using Fn = Fn_UnityEngine_EventSystems_IDropHandler_OnDrop; };
    ::System::Void UnityEngine_EventSystems_IDropHandler_OnDrop(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDROPTRIGGER_UNITYENGINE_EVENTSYSTEMS_IDROPHANDLER_ONDROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDROPTRIGGER_UNITYENGINE_EVENTSYSTEMS_IDROPHANDLER_ONDROP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_EventSystems_IDropHandler_OnDrop(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetOnDropAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnDropHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnDropAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212D7E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnDropAsyncHandler"; using Fn = Fn_GetOnDropAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnDropHandler* GetOnDropAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDROPTRIGGER_GETONDROPASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnDropHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDROPTRIGGER_GETONDROPASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnDropAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnDropHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnDropAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212D7F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnDropAsyncHandler"; using Fn = Fn_GetOnDropAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnDropHandler* GetOnDropAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDROPTRIGGER_GETONDROPASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnDropHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDROPTRIGGER_GETONDROPASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDropAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OnDropAsync { static constexpr ::std::uintptr_t rva = 0x212D7FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDropAsync"; using Fn = Fn_OnDropAsync; };
    ::Il2CppObject* OnDropAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDROPTRIGGER_ONDROPASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDROPTRIGGER_ONDROPASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDropAsync_2 = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnDropAsync_2 { static constexpr ::std::uintptr_t rva = 0x212D81A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDropAsync"; using Fn = Fn_OnDropAsync_2; };
    ::Il2CppObject* OnDropAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDROPTRIGGER_ONDROPASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCDROPTRIGGER_ONDROPASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
