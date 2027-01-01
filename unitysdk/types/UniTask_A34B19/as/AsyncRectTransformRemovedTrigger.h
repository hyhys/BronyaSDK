#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRECTTRANSFORMREMOVEDTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212E1160)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRECTTRANSFORMREMOVEDTRIGGER_ONRECTTRANSFORMREMOVED_OFFSET UNITYSDK_OFFSET(0x212E0D30)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRECTTRANSFORMREMOVEDTRIGGER_GETONRECTTRANSFORMREMOVEDASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212E0D40)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRECTTRANSFORMREMOVEDTRIGGER_GETONRECTTRANSFORMREMOVEDASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212E0DF0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRECTTRANSFORMREMOVEDTRIGGER_ONRECTTRANSFORMREMOVEDASYNC_OFFSET UNITYSDK_OFFSET(0x212E0E50)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRECTTRANSFORMREMOVEDTRIGGER_ONRECTTRANSFORMREMOVEDASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212E0FF0)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncRectTransformRemovedTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40175u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212E1160u;
    static constexpr ::std::uintptr_t kRva_OnRectTransformRemoved = 0x212E0D30u;
    static constexpr ::std::uintptr_t kRva_GetOnRectTransformRemovedAsyncHandler = 0x212E0D40u;
    static constexpr ::std::uintptr_t kRva_GetOnRectTransformRemovedAsyncHandler_2 = 0x212E0DF0u;
    static constexpr ::std::uintptr_t kRva_OnRectTransformRemovedAsync = 0x212E0E50u;
    static constexpr ::std::uintptr_t kRva_OnRectTransformRemovedAsync_2 = 0x212E0FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncRectTransformRemovedTrigger_TypeDefinitionIndex = 40175u;
#pragma pack(push, 1)
class AsyncRectTransformRemovedTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212E1160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRECTTRANSFORMREMOVEDTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRECTTRANSFORMREMOVEDTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRectTransformRemoved = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRectTransformRemoved { static constexpr ::std::uintptr_t rva = 0x212E0D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRectTransformRemoved"; using Fn = Fn_OnRectTransformRemoved; };
    ::System::Void OnRectTransformRemoved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRECTTRANSFORMREMOVEDTRIGGER_ONRECTTRANSFORMREMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRECTTRANSFORMREMOVEDTRIGGER_ONRECTTRANSFORMREMOVED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnRectTransformRemovedAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnRectTransformRemovedHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnRectTransformRemovedAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212E0D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnRectTransformRemovedAsyncHandler"; using Fn = Fn_GetOnRectTransformRemovedAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnRectTransformRemovedHandler* GetOnRectTransformRemovedAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRECTTRANSFORMREMOVEDTRIGGER_GETONRECTTRANSFORMREMOVEDASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnRectTransformRemovedHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRECTTRANSFORMREMOVEDTRIGGER_GETONRECTTRANSFORMREMOVEDASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnRectTransformRemovedAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnRectTransformRemovedHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnRectTransformRemovedAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212E0DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnRectTransformRemovedAsyncHandler"; using Fn = Fn_GetOnRectTransformRemovedAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnRectTransformRemovedHandler* GetOnRectTransformRemovedAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRECTTRANSFORMREMOVEDTRIGGER_GETONRECTTRANSFORMREMOVEDASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnRectTransformRemovedHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRECTTRANSFORMREMOVEDTRIGGER_GETONRECTTRANSFORMREMOVEDASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnRectTransformRemovedAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_OnRectTransformRemovedAsync { static constexpr ::std::uintptr_t rva = 0x212E0E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRectTransformRemovedAsync"; using Fn = Fn_OnRectTransformRemovedAsync; };
    ::Cysharp::Threading::Tasks::UniTask OnRectTransformRemovedAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRECTTRANSFORMREMOVEDTRIGGER_ONRECTTRANSFORMREMOVEDASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRECTTRANSFORMREMOVEDTRIGGER_ONRECTTRANSFORMREMOVEDASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRectTransformRemovedAsync_2 = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnRectTransformRemovedAsync_2 { static constexpr ::std::uintptr_t rva = 0x212E0FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRectTransformRemovedAsync"; using Fn = Fn_OnRectTransformRemovedAsync_2; };
    ::Cysharp::Threading::Tasks::UniTask OnRectTransformRemovedAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRECTTRANSFORMREMOVEDTRIGGER_ONRECTTRANSFORMREMOVEDASYNC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCRECTTRANSFORMREMOVEDTRIGGER_ONRECTTRANSFORMREMOVEDASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
