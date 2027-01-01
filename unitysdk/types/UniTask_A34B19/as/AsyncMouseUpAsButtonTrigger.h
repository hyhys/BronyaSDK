#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEUPASBUTTONTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212DC1F0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEUPASBUTTONTRIGGER_ONMOUSEUPASBUTTON_OFFSET UNITYSDK_OFFSET(0x212DBDC0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEUPASBUTTONTRIGGER_GETONMOUSEUPASBUTTONASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212DBDD0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEUPASBUTTONTRIGGER_GETONMOUSEUPASBUTTONASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212DBE80)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEUPASBUTTONTRIGGER_ONMOUSEUPASBUTTONASYNC_OFFSET UNITYSDK_OFFSET(0x212DBEE0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEUPASBUTTONTRIGGER_ONMOUSEUPASBUTTONASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212DC080)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncMouseUpAsButtonTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40157u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212DC1F0u;
    static constexpr ::std::uintptr_t kRva_OnMouseUpAsButton = 0x212DBDC0u;
    static constexpr ::std::uintptr_t kRva_GetOnMouseUpAsButtonAsyncHandler = 0x212DBDD0u;
    static constexpr ::std::uintptr_t kRva_GetOnMouseUpAsButtonAsyncHandler_2 = 0x212DBE80u;
    static constexpr ::std::uintptr_t kRva_OnMouseUpAsButtonAsync = 0x212DBEE0u;
    static constexpr ::std::uintptr_t kRva_OnMouseUpAsButtonAsync_2 = 0x212DC080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncMouseUpAsButtonTrigger_TypeDefinitionIndex = 40157u;
#pragma pack(push, 1)
class AsyncMouseUpAsButtonTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212DC1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEUPASBUTTONTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEUPASBUTTONTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnMouseUpAsButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnMouseUpAsButton { static constexpr ::std::uintptr_t rva = 0x212DBDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMouseUpAsButton"; using Fn = Fn_OnMouseUpAsButton; };
    ::System::Void OnMouseUpAsButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEUPASBUTTONTRIGGER_ONMOUSEUPASBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEUPASBUTTONTRIGGER_ONMOUSEUPASBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnMouseUpAsButtonAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnMouseUpAsButtonHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnMouseUpAsButtonAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212DBDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnMouseUpAsButtonAsyncHandler"; using Fn = Fn_GetOnMouseUpAsButtonAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnMouseUpAsButtonHandler* GetOnMouseUpAsButtonAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEUPASBUTTONTRIGGER_GETONMOUSEUPASBUTTONASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnMouseUpAsButtonHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEUPASBUTTONTRIGGER_GETONMOUSEUPASBUTTONASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnMouseUpAsButtonAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnMouseUpAsButtonHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnMouseUpAsButtonAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212DBE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnMouseUpAsButtonAsyncHandler"; using Fn = Fn_GetOnMouseUpAsButtonAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnMouseUpAsButtonHandler* GetOnMouseUpAsButtonAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEUPASBUTTONTRIGGER_GETONMOUSEUPASBUTTONASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnMouseUpAsButtonHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEUPASBUTTONTRIGGER_GETONMOUSEUPASBUTTONASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnMouseUpAsButtonAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_OnMouseUpAsButtonAsync { static constexpr ::std::uintptr_t rva = 0x212DBEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMouseUpAsButtonAsync"; using Fn = Fn_OnMouseUpAsButtonAsync; };
    ::Cysharp::Threading::Tasks::UniTask OnMouseUpAsButtonAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEUPASBUTTONTRIGGER_ONMOUSEUPASBUTTONASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEUPASBUTTONTRIGGER_ONMOUSEUPASBUTTONASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnMouseUpAsButtonAsync_2 = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnMouseUpAsButtonAsync_2 { static constexpr ::std::uintptr_t rva = 0x212DC080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMouseUpAsButtonAsync"; using Fn = Fn_OnMouseUpAsButtonAsync_2; };
    ::Cysharp::Threading::Tasks::UniTask OnMouseUpAsButtonAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEUPASBUTTONTRIGGER_ONMOUSEUPASBUTTONASYNC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEUPASBUTTONTRIGGER_ONMOUSEUPASBUTTONASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
