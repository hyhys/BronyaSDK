#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCONCANVASGROUPCHANGEDTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212DCFB0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCONCANVASGROUPCHANGEDTRIGGER_ONCANVASGROUPCHANGED_OFFSET UNITYSDK_OFFSET(0x212DCB80)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCONCANVASGROUPCHANGEDTRIGGER_GETONCANVASGROUPCHANGEDASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212DCB90)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCONCANVASGROUPCHANGEDTRIGGER_GETONCANVASGROUPCHANGEDASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212DCC40)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCONCANVASGROUPCHANGEDTRIGGER_ONCANVASGROUPCHANGEDASYNC_OFFSET UNITYSDK_OFFSET(0x212DCCA0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCONCANVASGROUPCHANGEDTRIGGER_ONCANVASGROUPCHANGEDASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212DCE40)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncOnCanvasGroupChangedTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40115u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212DCFB0u;
    static constexpr ::std::uintptr_t kRva_OnCanvasGroupChanged = 0x212DCB80u;
    static constexpr ::std::uintptr_t kRva_GetOnCanvasGroupChangedAsyncHandler = 0x212DCB90u;
    static constexpr ::std::uintptr_t kRva_GetOnCanvasGroupChangedAsyncHandler_2 = 0x212DCC40u;
    static constexpr ::std::uintptr_t kRva_OnCanvasGroupChangedAsync = 0x212DCCA0u;
    static constexpr ::std::uintptr_t kRva_OnCanvasGroupChangedAsync_2 = 0x212DCE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncOnCanvasGroupChangedTrigger_TypeDefinitionIndex = 40115u;
#pragma pack(push, 1)
class AsyncOnCanvasGroupChangedTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212DCFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCONCANVASGROUPCHANGEDTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCONCANVASGROUPCHANGEDTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCanvasGroupChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCanvasGroupChanged { static constexpr ::std::uintptr_t rva = 0x212DCB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCanvasGroupChanged"; using Fn = Fn_OnCanvasGroupChanged; };
    ::System::Void OnCanvasGroupChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCONCANVASGROUPCHANGEDTRIGGER_ONCANVASGROUPCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCONCANVASGROUPCHANGEDTRIGGER_ONCANVASGROUPCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnCanvasGroupChangedAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnCanvasGroupChangedHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnCanvasGroupChangedAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212DCB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnCanvasGroupChangedAsyncHandler"; using Fn = Fn_GetOnCanvasGroupChangedAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnCanvasGroupChangedHandler* GetOnCanvasGroupChangedAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCONCANVASGROUPCHANGEDTRIGGER_GETONCANVASGROUPCHANGEDASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnCanvasGroupChangedHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCONCANVASGROUPCHANGEDTRIGGER_GETONCANVASGROUPCHANGEDASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnCanvasGroupChangedAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnCanvasGroupChangedHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnCanvasGroupChangedAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212DCC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnCanvasGroupChangedAsyncHandler"; using Fn = Fn_GetOnCanvasGroupChangedAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnCanvasGroupChangedHandler* GetOnCanvasGroupChangedAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCONCANVASGROUPCHANGEDTRIGGER_GETONCANVASGROUPCHANGEDASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnCanvasGroupChangedHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCONCANVASGROUPCHANGEDTRIGGER_GETONCANVASGROUPCHANGEDASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCanvasGroupChangedAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_OnCanvasGroupChangedAsync { static constexpr ::std::uintptr_t rva = 0x212DCCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCanvasGroupChangedAsync"; using Fn = Fn_OnCanvasGroupChangedAsync; };
    ::Cysharp::Threading::Tasks::UniTask OnCanvasGroupChangedAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCONCANVASGROUPCHANGEDTRIGGER_ONCANVASGROUPCHANGEDASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCONCANVASGROUPCHANGEDTRIGGER_ONCANVASGROUPCHANGEDASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCanvasGroupChangedAsync_2 = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnCanvasGroupChangedAsync_2 { static constexpr ::std::uintptr_t rva = 0x212DCE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCanvasGroupChangedAsync"; using Fn = Fn_OnCanvasGroupChangedAsync_2; };
    ::Cysharp::Threading::Tasks::UniTask OnCanvasGroupChangedAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCONCANVASGROUPCHANGEDTRIGGER_ONCANVASGROUPCHANGEDASYNC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCONCANVASGROUPCHANGEDTRIGGER_ONCANVASGROUPCHANGEDASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
