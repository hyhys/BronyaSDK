#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTaskVoid.h"

#define CYSHARP_THREADING_TASKS_COMPILERSERVICES_ASYNCUNITASKVOIDMETHODBUILDER_CREATE_OFFSET UNITYSDK_OFFSET(0x212C0EF0)
#define CYSHARP_THREADING_TASKS_COMPILERSERVICES_ASYNCUNITASKVOIDMETHODBUILDER_GET_TASK_OFFSET UNITYSDK_OFFSET(0x3086EC0)
#define CYSHARP_THREADING_TASKS_COMPILERSERVICES_ASYNCUNITASKVOIDMETHODBUILDER_SETEXCEPTION_OFFSET UNITYSDK_OFFSET(0x3EFCB70)
#define CYSHARP_THREADING_TASKS_COMPILERSERVICES_ASYNCUNITASKVOIDMETHODBUILDER_SETRESULT_OFFSET UNITYSDK_OFFSET(0x3EFCB80)
#define CYSHARP_THREADING_TASKS_COMPILERSERVICES_ASYNCUNITASKVOIDMETHODBUILDER_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace Cysharp::Threading::Tasks::CompilerServices {
namespace offsets {
struct AsyncUniTaskVoidMethodBuilder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40292u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_runner = 0x0u;
    static constexpr ::std::uintptr_t kRva_Create = 0x212C0EF0u;
    static constexpr ::std::uintptr_t kRva_get_Task = 0x3086EC0u;
    static constexpr ::std::uintptr_t kRva_SetException = 0x3EFCB70u;
    static constexpr ::std::uintptr_t kRva_SetResult = 0x3EFCB80u;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncUniTaskVoidMethodBuilder_TypeDefinitionIndex = 40292u;
#pragma pack(push, 1)
struct AsyncUniTaskVoidMethodBuilder {
    ::Cysharp::Threading::Tasks::CompilerServices::IStateMachineRunner* runner; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Create = ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x212C0EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_COMPILERSERVICES_ASYNCUNITASKVOIDMETHODBUILDER_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_COMPILERSERVICES_ASYNCUNITASKVOIDMETHODBUILDER_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Task = ::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, const ::MethodInfo*);
    struct Hook_get_Task { static constexpr ::std::uintptr_t rva = 0x3086EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Task"; using Fn = Fn_get_Task; };
    ::Cysharp::Threading::Tasks::UniTaskVoid get_Task(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_COMPILERSERVICES_ASYNCUNITASKVOIDMETHODBUILDER_GET_TASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_COMPILERSERVICES_ASYNCUNITASKVOIDMETHODBUILDER_GET_TASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetException = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_SetException { static constexpr ::std::uintptr_t rva = 0x3EFCB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetException"; using Fn = Fn_SetException; };
    ::System::Void SetException(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_COMPILERSERVICES_ASYNCUNITASKVOIDMETHODBUILDER_SETEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_COMPILERSERVICES_ASYNCUNITASKVOIDMETHODBUILDER_SETEXCEPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetResult = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetResult { static constexpr ::std::uintptr_t rva = 0x3EFCB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetResult"; using Fn = Fn_SetResult; };
    ::System::Void SetResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_COMPILERSERVICES_ASYNCUNITASKVOIDMETHODBUILDER_SETRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_COMPILERSERVICES_ASYNCUNITASKVOIDMETHODBUILDER_SETRESULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_COMPILERSERVICES_ASYNCUNITASKVOIDMETHODBUILDER_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_COMPILERSERVICES_ASYNCUNITASKVOIDMETHODBUILDER_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncUniTaskVoidMethodBuilder) == 0x8, "AsyncUniTaskVoidMethodBuilder size mismatch");
static_assert(offsetof(AsyncUniTaskVoidMethodBuilder, runner) == 0x0, "AsyncUniTaskVoidMethodBuilder.runner offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::CompilerServices
