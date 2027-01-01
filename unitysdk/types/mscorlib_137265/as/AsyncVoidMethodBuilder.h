#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/as/AsyncMethodBuilderCore.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCVOIDMETHODBUILDER_CREATE_OFFSET UNITYSDK_OFFSET(0x1E28D4F0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCVOIDMETHODBUILDER_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x17150)
#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCVOIDMETHODBUILDER_SETRESULT_OFFSET UNITYSDK_OFFSET(0x3EC0810)
#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCVOIDMETHODBUILDER_SETEXCEPTION_OFFSET UNITYSDK_OFFSET(0x3EC0830)
#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCVOIDMETHODBUILDER_NOTIFYSYNCHRONIZATIONCONTEXTOFCOMPLETION_OFFSET UNITYSDK_OFFSET(0x3EC0840)
#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCVOIDMETHODBUILDER_GET_TASK_OFFSET UNITYSDK_OFFSET(0x3EC0850)

namespace System::Runtime::CompilerServices {
namespace offsets {
struct AsyncVoidMethodBuilder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1349u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_synchronizationContext = 0x0u;
    static constexpr ::std::size_t kField_m_coreState = 0x8u;
    static constexpr ::std::size_t kField_m_task = 0x18u;
    static constexpr ::std::uintptr_t kRva_Create = 0x1E28D4F0u;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x17150u;
    static constexpr ::std::uintptr_t kRva_SetResult = 0x3EC0810u;
    static constexpr ::std::uintptr_t kRva_SetException = 0x3EC0830u;
    static constexpr ::std::uintptr_t kRva_NotifySynchronizationContextOfCompletion = 0x3EC0840u;
    static constexpr ::std::uintptr_t kRva_get_Task = 0x3EC0850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncVoidMethodBuilder_TypeDefinitionIndex = 1349u;
#pragma pack(push, 1)
struct AsyncVoidMethodBuilder {
    ::System::Threading::SynchronizationContext* m_synchronizationContext; // 0x0
    ::System::Runtime::CompilerServices::AsyncMethodBuilderCore m_coreState; // 0x8
    ::System::Threading::Tasks::Task* m_task; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Create = ::System::Runtime::CompilerServices::AsyncVoidMethodBuilder (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x1E28D4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::Runtime::CompilerServices::AsyncVoidMethodBuilder Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCVOIDMETHODBUILDER_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::CompilerServices::AsyncVoidMethodBuilder (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCVOIDMETHODBUILDER_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x17150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCVOIDMETHODBUILDER_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCVOIDMETHODBUILDER_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetResult = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetResult { static constexpr ::std::uintptr_t rva = 0x3EC0810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetResult"; using Fn = Fn_SetResult; };
    ::System::Void SetResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCVOIDMETHODBUILDER_SETRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCVOIDMETHODBUILDER_SETRESULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetException = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_SetException { static constexpr ::std::uintptr_t rva = 0x3EC0830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetException"; using Fn = Fn_SetException; };
    ::System::Void SetException(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCVOIDMETHODBUILDER_SETEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCVOIDMETHODBUILDER_SETEXCEPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifySynchronizationContextOfCompletion = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifySynchronizationContextOfCompletion { static constexpr ::std::uintptr_t rva = 0x3EC0840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifySynchronizationContextOfCompletion"; using Fn = Fn_NotifySynchronizationContextOfCompletion; };
    ::System::Void NotifySynchronizationContextOfCompletion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCVOIDMETHODBUILDER_NOTIFYSYNCHRONIZATIONCONTEXTOFCOMPLETION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCVOIDMETHODBUILDER_NOTIFYSYNCHRONIZATIONCONTEXTOFCOMPLETION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Task = ::System::Threading::Tasks::Task* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Task { static constexpr ::std::uintptr_t rva = 0x3EC0850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Task"; using Fn = Fn_get_Task; };
    ::System::Threading::Tasks::Task* get_Task(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCVOIDMETHODBUILDER_GET_TASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCVOIDMETHODBUILDER_GET_TASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncVoidMethodBuilder) == 0x20, "AsyncVoidMethodBuilder size mismatch");
static_assert(offsetof(AsyncVoidMethodBuilder, m_synchronizationContext) == 0x0, "AsyncVoidMethodBuilder.m_synchronizationContext offset mismatch");
static_assert(offsetof(AsyncVoidMethodBuilder, m_coreState) == 0x8, "AsyncVoidMethodBuilder.m_coreState offset mismatch");
static_assert(offsetof(AsyncVoidMethodBuilder, m_task) == 0x18, "AsyncVoidMethodBuilder.m_task offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
