#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEDRAGTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212DB0B0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEDRAGTRIGGER_ONMOUSEDRAG_OFFSET UNITYSDK_OFFSET(0x212DAC80)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEDRAGTRIGGER_GETONMOUSEDRAGASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212DAC90)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEDRAGTRIGGER_GETONMOUSEDRAGASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212DAD40)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEDRAGTRIGGER_ONMOUSEDRAGASYNC_OFFSET UNITYSDK_OFFSET(0x212DADA0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEDRAGTRIGGER_ONMOUSEDRAGASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212DAF40)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncMouseDragTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40147u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212DB0B0u;
    static constexpr ::std::uintptr_t kRva_OnMouseDrag = 0x212DAC80u;
    static constexpr ::std::uintptr_t kRva_GetOnMouseDragAsyncHandler = 0x212DAC90u;
    static constexpr ::std::uintptr_t kRva_GetOnMouseDragAsyncHandler_2 = 0x212DAD40u;
    static constexpr ::std::uintptr_t kRva_OnMouseDragAsync = 0x212DADA0u;
    static constexpr ::std::uintptr_t kRva_OnMouseDragAsync_2 = 0x212DAF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncMouseDragTrigger_TypeDefinitionIndex = 40147u;
#pragma pack(push, 1)
class AsyncMouseDragTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212DB0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEDRAGTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEDRAGTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnMouseDrag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnMouseDrag { static constexpr ::std::uintptr_t rva = 0x212DAC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMouseDrag"; using Fn = Fn_OnMouseDrag; };
    ::System::Void OnMouseDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEDRAGTRIGGER_ONMOUSEDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEDRAGTRIGGER_ONMOUSEDRAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnMouseDragAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnMouseDragHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnMouseDragAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212DAC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnMouseDragAsyncHandler"; using Fn = Fn_GetOnMouseDragAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnMouseDragHandler* GetOnMouseDragAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEDRAGTRIGGER_GETONMOUSEDRAGASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnMouseDragHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEDRAGTRIGGER_GETONMOUSEDRAGASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnMouseDragAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnMouseDragHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnMouseDragAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212DAD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnMouseDragAsyncHandler"; using Fn = Fn_GetOnMouseDragAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnMouseDragHandler* GetOnMouseDragAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEDRAGTRIGGER_GETONMOUSEDRAGASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnMouseDragHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEDRAGTRIGGER_GETONMOUSEDRAGASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnMouseDragAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_OnMouseDragAsync { static constexpr ::std::uintptr_t rva = 0x212DADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMouseDragAsync"; using Fn = Fn_OnMouseDragAsync; };
    ::Cysharp::Threading::Tasks::UniTask OnMouseDragAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEDRAGTRIGGER_ONMOUSEDRAGASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEDRAGTRIGGER_ONMOUSEDRAGASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnMouseDragAsync_2 = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnMouseDragAsync_2 { static constexpr ::std::uintptr_t rva = 0x212DAF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMouseDragAsync"; using Fn = Fn_OnMouseDragAsync_2; };
    ::Cysharp::Threading::Tasks::UniTask OnMouseDragAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEDRAGTRIGGER_ONMOUSEDRAGASYNC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCMOUSEDRAGTRIGGER_ONMOUSEDRAGASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
