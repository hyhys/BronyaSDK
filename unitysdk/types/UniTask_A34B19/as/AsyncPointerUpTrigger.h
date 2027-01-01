#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERUPTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212DFBD0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERUPTRIGGER_UNITYENGINE_EVENTSYSTEMS_IPOINTERUPHANDLER_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0x212DF6D0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERUPTRIGGER_GETONPOINTERUPASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212DF740)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERUPTRIGGER_GETONPOINTERUPASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212DF810)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERUPTRIGGER_ONPOINTERUPASYNC_OFFSET UNITYSDK_OFFSET(0x212DF870)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERUPTRIGGER_ONPOINTERUPASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212DFA50)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncPointerUpTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40231u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212DFBD0u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_EventSystems_IPointerUpHandler_OnPointerUp = 0x212DF6D0u;
    static constexpr int kSlot_UnityEngine_EventSystems_IPointerUpHandler_OnPointerUp = 5;
    static constexpr ::std::uintptr_t kRva_GetOnPointerUpAsyncHandler = 0x212DF740u;
    static constexpr ::std::uintptr_t kRva_GetOnPointerUpAsyncHandler_2 = 0x212DF810u;
    static constexpr ::std::uintptr_t kRva_OnPointerUpAsync = 0x212DF870u;
    static constexpr ::std::uintptr_t kRva_OnPointerUpAsync_2 = 0x212DFA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncPointerUpTrigger_TypeDefinitionIndex = 40231u;
#pragma pack(push, 1)
class AsyncPointerUpTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212DFBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERUPTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERUPTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnityEngine_EventSystems_IPointerUpHandler_OnPointerUp = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_UnityEngine_EventSystems_IPointerUpHandler_OnPointerUp { static constexpr ::std::uintptr_t rva = 0x212DF6D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "UnityEngine.EventSystems.IPointerUpHandler.OnPointerUp"; using Fn = Fn_UnityEngine_EventSystems_IPointerUpHandler_OnPointerUp; };
    ::System::Void UnityEngine_EventSystems_IPointerUpHandler_OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERUPTRIGGER_UNITYENGINE_EVENTSYSTEMS_IPOINTERUPHANDLER_ONPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERUPTRIGGER_UNITYENGINE_EVENTSYSTEMS_IPOINTERUPHANDLER_ONPOINTERUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnityEngine_EventSystems_IPointerUpHandler_OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetOnPointerUpAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnPointerUpHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnPointerUpAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212DF740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnPointerUpAsyncHandler"; using Fn = Fn_GetOnPointerUpAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnPointerUpHandler* GetOnPointerUpAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERUPTRIGGER_GETONPOINTERUPASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnPointerUpHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERUPTRIGGER_GETONPOINTERUPASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnPointerUpAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnPointerUpHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnPointerUpAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212DF810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnPointerUpAsyncHandler"; using Fn = Fn_GetOnPointerUpAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnPointerUpHandler* GetOnPointerUpAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERUPTRIGGER_GETONPOINTERUPASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnPointerUpHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERUPTRIGGER_GETONPOINTERUPASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPointerUpAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OnPointerUpAsync { static constexpr ::std::uintptr_t rva = 0x212DF870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPointerUpAsync"; using Fn = Fn_OnPointerUpAsync; };
    ::Il2CppObject* OnPointerUpAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERUPTRIGGER_ONPOINTERUPASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERUPTRIGGER_ONPOINTERUPASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPointerUpAsync_2 = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnPointerUpAsync_2 { static constexpr ::std::uintptr_t rva = 0x212DFA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPointerUpAsync"; using Fn = Fn_OnPointerUpAsync_2; };
    ::Il2CppObject* OnPointerUpAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERUPTRIGGER_ONPOINTERUPASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCPOINTERUPTRIGGER_ONPOINTERUPASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
