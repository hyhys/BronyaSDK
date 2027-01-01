#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAPPLICATIONFOCUSTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212D18B0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAPPLICATIONFOCUSTRIGGER_ONAPPLICATIONFOCUS_OFFSET UNITYSDK_OFFSET(0x212D1480)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAPPLICATIONFOCUSTRIGGER_GETONAPPLICATIONFOCUSASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212D1490)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAPPLICATIONFOCUSTRIGGER_GETONAPPLICATIONFOCUSASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212D1540)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAPPLICATIONFOCUSTRIGGER_ONAPPLICATIONFOCUSASYNC_OFFSET UNITYSDK_OFFSET(0x212D15A0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAPPLICATIONFOCUSTRIGGER_ONAPPLICATIONFOCUSASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212D1740)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncApplicationFocusTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40101u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212D18B0u;
    static constexpr ::std::uintptr_t kRva_OnApplicationFocus = 0x212D1480u;
    static constexpr ::std::uintptr_t kRva_GetOnApplicationFocusAsyncHandler = 0x212D1490u;
    static constexpr ::std::uintptr_t kRva_GetOnApplicationFocusAsyncHandler_2 = 0x212D1540u;
    static constexpr ::std::uintptr_t kRva_OnApplicationFocusAsync = 0x212D15A0u;
    static constexpr ::std::uintptr_t kRva_OnApplicationFocusAsync_2 = 0x212D1740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncApplicationFocusTrigger_TypeDefinitionIndex = 40101u;
#pragma pack(push, 1)
class AsyncApplicationFocusTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212D18B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAPPLICATIONFOCUSTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAPPLICATIONFOCUSTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnApplicationFocus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnApplicationFocus { static constexpr ::std::uintptr_t rva = 0x212D1480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationFocus"; using Fn = Fn_OnApplicationFocus; };
    ::System::Void OnApplicationFocus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAPPLICATIONFOCUSTRIGGER_ONAPPLICATIONFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAPPLICATIONFOCUSTRIGGER_ONAPPLICATIONFOCUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOnApplicationFocusAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnApplicationFocusHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnApplicationFocusAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212D1490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnApplicationFocusAsyncHandler"; using Fn = Fn_GetOnApplicationFocusAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnApplicationFocusHandler* GetOnApplicationFocusAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAPPLICATIONFOCUSTRIGGER_GETONAPPLICATIONFOCUSASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnApplicationFocusHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAPPLICATIONFOCUSTRIGGER_GETONAPPLICATIONFOCUSASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnApplicationFocusAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnApplicationFocusHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnApplicationFocusAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212D1540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnApplicationFocusAsyncHandler"; using Fn = Fn_GetOnApplicationFocusAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnApplicationFocusHandler* GetOnApplicationFocusAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAPPLICATIONFOCUSTRIGGER_GETONAPPLICATIONFOCUSASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnApplicationFocusHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAPPLICATIONFOCUSTRIGGER_GETONAPPLICATIONFOCUSASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnApplicationFocusAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OnApplicationFocusAsync { static constexpr ::std::uintptr_t rva = 0x212D15A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationFocusAsync"; using Fn = Fn_OnApplicationFocusAsync; };
    ::Il2CppObject* OnApplicationFocusAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAPPLICATIONFOCUSTRIGGER_ONAPPLICATIONFOCUSASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAPPLICATIONFOCUSTRIGGER_ONAPPLICATIONFOCUSASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnApplicationFocusAsync_2 = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnApplicationFocusAsync_2 { static constexpr ::std::uintptr_t rva = 0x212D1740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationFocusAsync"; using Fn = Fn_OnApplicationFocusAsync_2; };
    ::Il2CppObject* OnApplicationFocusAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAPPLICATIONFOCUSTRIGGER_ONAPPLICATIONFOCUSASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAPPLICATIONFOCUSTRIGGER_ONAPPLICATIONFOCUSASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
