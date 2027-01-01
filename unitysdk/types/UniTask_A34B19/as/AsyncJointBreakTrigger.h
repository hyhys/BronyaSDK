#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAKTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212DA3C0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAKTRIGGER_ONJOINTBREAK_OFFSET UNITYSDK_OFFSET(0x212D9F90)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAKTRIGGER_GETONJOINTBREAKASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212D9FA0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAKTRIGGER_GETONJOINTBREAKASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212DA050)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAKTRIGGER_ONJOINTBREAKASYNC_OFFSET UNITYSDK_OFFSET(0x212DA0B0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAKTRIGGER_ONJOINTBREAKASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212DA250)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncJointBreakTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40141u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212DA3C0u;
    static constexpr ::std::uintptr_t kRva_OnJointBreak = 0x212D9F90u;
    static constexpr ::std::uintptr_t kRva_GetOnJointBreakAsyncHandler = 0x212D9FA0u;
    static constexpr ::std::uintptr_t kRva_GetOnJointBreakAsyncHandler_2 = 0x212DA050u;
    static constexpr ::std::uintptr_t kRva_OnJointBreakAsync = 0x212DA0B0u;
    static constexpr ::std::uintptr_t kRva_OnJointBreakAsync_2 = 0x212DA250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncJointBreakTrigger_TypeDefinitionIndex = 40141u;
#pragma pack(push, 1)
class AsyncJointBreakTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212DA3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAKTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAKTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnJointBreak = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnJointBreak { static constexpr ::std::uintptr_t rva = 0x212D9F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnJointBreak"; using Fn = Fn_OnJointBreak; };
    ::System::Void OnJointBreak(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAKTRIGGER_ONJOINTBREAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAKTRIGGER_ONJOINTBREAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOnJointBreakAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnJointBreakHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnJointBreakAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212D9FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnJointBreakAsyncHandler"; using Fn = Fn_GetOnJointBreakAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnJointBreakHandler* GetOnJointBreakAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAKTRIGGER_GETONJOINTBREAKASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnJointBreakHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAKTRIGGER_GETONJOINTBREAKASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnJointBreakAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnJointBreakHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnJointBreakAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212DA050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnJointBreakAsyncHandler"; using Fn = Fn_GetOnJointBreakAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnJointBreakHandler* GetOnJointBreakAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAKTRIGGER_GETONJOINTBREAKASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnJointBreakHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAKTRIGGER_GETONJOINTBREAKASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnJointBreakAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OnJointBreakAsync { static constexpr ::std::uintptr_t rva = 0x212DA0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnJointBreakAsync"; using Fn = Fn_OnJointBreakAsync; };
    ::Il2CppObject* OnJointBreakAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAKTRIGGER_ONJOINTBREAKASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAKTRIGGER_ONJOINTBREAKASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnJointBreakAsync_2 = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnJointBreakAsync_2 { static constexpr ::std::uintptr_t rva = 0x212DA250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnJointBreakAsync"; using Fn = Fn_OnJointBreakAsync_2; };
    ::Il2CppObject* OnJointBreakAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAKTRIGGER_ONJOINTBREAKASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCJOINTBREAKTRIGGER_ONJOINTBREAKASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
