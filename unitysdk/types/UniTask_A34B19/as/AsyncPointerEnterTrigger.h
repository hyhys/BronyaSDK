#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERENTERTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212DF190)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERENTERTRIGGER_UNITYENGINE_EVENTSYSTEMS_IPOINTERENTERHANDLER_ONPOINTERENTER_OFFSET UNITYSDK_OFFSET(0x212DEC90)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERENTERTRIGGER_GETONPOINTERENTERASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212DED00)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERENTERTRIGGER_GETONPOINTERENTERASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212DEDD0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERENTERTRIGGER_ONPOINTERENTERASYNC_OFFSET UNITYSDK_OFFSET(0x212DEE30)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERENTERTRIGGER_ONPOINTERENTERASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212DF010)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncPointerEnterTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40227u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212DF190u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_EventSystems_IPointerEnterHandler_OnPointerEnter = 0x212DEC90u;
    static constexpr int kSlot_UnityEngine_EventSystems_IPointerEnterHandler_OnPointerEnter = 5;
    static constexpr ::std::uintptr_t kRva_GetOnPointerEnterAsyncHandler = 0x212DED00u;
    static constexpr ::std::uintptr_t kRva_GetOnPointerEnterAsyncHandler_2 = 0x212DEDD0u;
    static constexpr ::std::uintptr_t kRva_OnPointerEnterAsync = 0x212DEE30u;
    static constexpr ::std::uintptr_t kRva_OnPointerEnterAsync_2 = 0x212DF010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncPointerEnterTrigger_TypeDefinitionIndex = 40227u;
#pragma pack(push, 1)
class AsyncPointerEnterTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212DF190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERENTERTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERENTERTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnityEngine_EventSystems_IPointerEnterHandler_OnPointerEnter = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_UnityEngine_EventSystems_IPointerEnterHandler_OnPointerEnter { static constexpr ::std::uintptr_t rva = 0x212DEC90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "UnityEngine.EventSystems.IPointerEnterHandler.OnPointerEnter"; using Fn = Fn_UnityEngine_EventSystems_IPointerEnterHandler_OnPointerEnter; };
    ::System::Void UnityEngine_EventSystems_IPointerEnterHandler_OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERENTERTRIGGER_UNITYENGINE_EVENTSYSTEMS_IPOINTERENTERHANDLER_ONPOINTERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERENTERTRIGGER_UNITYENGINE_EVENTSYSTEMS_IPOINTERENTERHANDLER_ONPOINTERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_EventSystems_IPointerEnterHandler_OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetOnPointerEnterAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnPointerEnterHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnPointerEnterAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212DED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnPointerEnterAsyncHandler"; using Fn = Fn_GetOnPointerEnterAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnPointerEnterHandler* GetOnPointerEnterAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERENTERTRIGGER_GETONPOINTERENTERASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnPointerEnterHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERENTERTRIGGER_GETONPOINTERENTERASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnPointerEnterAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnPointerEnterHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnPointerEnterAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212DEDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnPointerEnterAsyncHandler"; using Fn = Fn_GetOnPointerEnterAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnPointerEnterHandler* GetOnPointerEnterAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERENTERTRIGGER_GETONPOINTERENTERASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnPointerEnterHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERENTERTRIGGER_GETONPOINTERENTERASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPointerEnterAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OnPointerEnterAsync { static constexpr ::std::uintptr_t rva = 0x212DEE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPointerEnterAsync"; using Fn = Fn_OnPointerEnterAsync; };
    ::Il2CppObject* OnPointerEnterAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERENTERTRIGGER_ONPOINTERENTERASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERENTERTRIGGER_ONPOINTERENTERASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPointerEnterAsync_2 = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnPointerEnterAsync_2 { static constexpr ::std::uintptr_t rva = 0x212DF010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPointerEnterAsync"; using Fn = Fn_OnPointerEnterAsync_2; };
    ::Il2CppObject* OnPointerEnterAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERENTERTRIGGER_ONPOINTERENTERASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERENTERTRIGGER_ONPOINTERENTERASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
