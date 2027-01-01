#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERDOWNTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212DEC70)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERDOWNTRIGGER_UNITYENGINE_EVENTSYSTEMS_IPOINTERDOWNHANDLER_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x212DE770)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERDOWNTRIGGER_GETONPOINTERDOWNASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212DE7E0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERDOWNTRIGGER_GETONPOINTERDOWNASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212DE8B0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERDOWNTRIGGER_ONPOINTERDOWNASYNC_OFFSET UNITYSDK_OFFSET(0x212DE910)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERDOWNTRIGGER_ONPOINTERDOWNASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212DEAF0)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncPointerDownTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40225u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212DEC70u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_EventSystems_IPointerDownHandler_OnPointerDown = 0x212DE770u;
    static constexpr int kSlot_UnityEngine_EventSystems_IPointerDownHandler_OnPointerDown = 5;
    static constexpr ::std::uintptr_t kRva_GetOnPointerDownAsyncHandler = 0x212DE7E0u;
    static constexpr ::std::uintptr_t kRva_GetOnPointerDownAsyncHandler_2 = 0x212DE8B0u;
    static constexpr ::std::uintptr_t kRva_OnPointerDownAsync = 0x212DE910u;
    static constexpr ::std::uintptr_t kRva_OnPointerDownAsync_2 = 0x212DEAF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncPointerDownTrigger_TypeDefinitionIndex = 40225u;
#pragma pack(push, 1)
class AsyncPointerDownTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212DEC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERDOWNTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERDOWNTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnityEngine_EventSystems_IPointerDownHandler_OnPointerDown = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_UnityEngine_EventSystems_IPointerDownHandler_OnPointerDown { static constexpr ::std::uintptr_t rva = 0x212DE770u; static constexpr int slot = 5; static constexpr ::std::string_view name = "UnityEngine.EventSystems.IPointerDownHandler.OnPointerDown"; using Fn = Fn_UnityEngine_EventSystems_IPointerDownHandler_OnPointerDown; };
    ::System::Void UnityEngine_EventSystems_IPointerDownHandler_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERDOWNTRIGGER_UNITYENGINE_EVENTSYSTEMS_IPOINTERDOWNHANDLER_ONPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERDOWNTRIGGER_UNITYENGINE_EVENTSYSTEMS_IPOINTERDOWNHANDLER_ONPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_EventSystems_IPointerDownHandler_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetOnPointerDownAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnPointerDownHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnPointerDownAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212DE7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnPointerDownAsyncHandler"; using Fn = Fn_GetOnPointerDownAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnPointerDownHandler* GetOnPointerDownAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERDOWNTRIGGER_GETONPOINTERDOWNASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnPointerDownHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERDOWNTRIGGER_GETONPOINTERDOWNASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnPointerDownAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnPointerDownHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnPointerDownAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212DE8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnPointerDownAsyncHandler"; using Fn = Fn_GetOnPointerDownAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnPointerDownHandler* GetOnPointerDownAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERDOWNTRIGGER_GETONPOINTERDOWNASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnPointerDownHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERDOWNTRIGGER_GETONPOINTERDOWNASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPointerDownAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OnPointerDownAsync { static constexpr ::std::uintptr_t rva = 0x212DE910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPointerDownAsync"; using Fn = Fn_OnPointerDownAsync; };
    ::Il2CppObject* OnPointerDownAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERDOWNTRIGGER_ONPOINTERDOWNASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERDOWNTRIGGER_ONPOINTERDOWNASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPointerDownAsync_2 = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnPointerDownAsync_2 { static constexpr ::std::uintptr_t rva = 0x212DEAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPointerDownAsync"; using Fn = Fn_OnPointerDownAsync_2; };
    ::Il2CppObject* OnPointerDownAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERDOWNTRIGGER_ONPOINTERDOWNASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERDOWNTRIGGER_ONPOINTERDOWNASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
