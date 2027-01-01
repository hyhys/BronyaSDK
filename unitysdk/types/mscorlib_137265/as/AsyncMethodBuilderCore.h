#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x17130)
#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_GETCOMPLETIONACTION_OFFSET UNITYSDK_OFFSET(0x3EC0690)
#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_OUTPUTASYNCCAUSALITYEVENTS_OFFSET UNITYSDK_OFFSET(0x3EC06A0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_POSTBOXINITIALIZATION_OFFSET UNITYSDK_OFFSET(0x3EC0750)
#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_THROWASYNC_OFFSET UNITYSDK_OFFSET(0x1E28C680)
#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_CREATECONTINUATIONWRAPPER_OFFSET UNITYSDK_OFFSET(0x1E28C3F0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_TRYGETCONTINUATIONTASK_OFFSET UNITYSDK_OFFSET(0x1E28CB00)

namespace System::Runtime::CompilerServices {
namespace offsets {
struct AsyncMethodBuilderCore_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1353u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_stateMachine = 0x0u;
    static constexpr ::std::size_t kField_m_defaultContextAction = 0x8u;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x17130u;
    static constexpr ::std::uintptr_t kRva_GetCompletionAction = 0x3EC0690u;
    static constexpr ::std::uintptr_t kRva_OutputAsyncCausalityEvents = 0x3EC06A0u;
    static constexpr ::std::uintptr_t kRva_PostBoxInitialization = 0x3EC0750u;
    static constexpr ::std::uintptr_t kRva_ThrowAsync = 0x1E28C680u;
    static constexpr ::std::uintptr_t kRva_CreateContinuationWrapper = 0x1E28C3F0u;
    static constexpr ::std::uintptr_t kRva_TryGetContinuationTask = 0x1E28CB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncMethodBuilderCore_TypeDefinitionIndex = 1353u;
#pragma pack(push, 1)
struct AsyncMethodBuilderCore {
    using MoveNextRunner = ::System::Runtime::CompilerServices::AsyncMethodBuilderCore__MoveNextRunner;
    using ContinuationWrapper = ::System::Runtime::CompilerServices::AsyncMethodBuilderCore__ContinuationWrapper;
    using u_u_c_u_DisplayClass4_0 = ::System::Runtime::CompilerServices::AsyncMethodBuilderCore__u_u_c_u_DisplayClass4_0;
    using u_u_c = ::System::Runtime::CompilerServices::AsyncMethodBuilderCore__u_u_c;
    ::System::Runtime::CompilerServices::IAsyncStateMachine* m_stateMachine; // 0x0
    ::System::Action* m_defaultContextAction; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x17130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCompletionAction = ::System::Action* (*)(void*, ::System::Threading::Tasks::Task*, ::System::Runtime::CompilerServices::AsyncMethodBuilderCore__MoveNextRunner**, const ::MethodInfo*);
    struct Hook_GetCompletionAction { static constexpr ::std::uintptr_t rva = 0x3EC0690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCompletionAction"; using Fn = Fn_GetCompletionAction; };
    ::System::Action* GetCompletionAction(::System::Threading::Tasks::Task* a1, ::System::Runtime::CompilerServices::AsyncMethodBuilderCore__MoveNextRunner** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_GETCOMPLETIONACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::System::Threading::Tasks::Task*, ::System::Runtime::CompilerServices::AsyncMethodBuilderCore__MoveNextRunner**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_GETCOMPLETIONACTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OutputAsyncCausalityEvents = ::System::Action* (*)(void*, ::System::Threading::Tasks::Task*, ::System::Action*, const ::MethodInfo*);
    struct Hook_OutputAsyncCausalityEvents { static constexpr ::std::uintptr_t rva = 0x3EC06A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OutputAsyncCausalityEvents"; using Fn = Fn_OutputAsyncCausalityEvents; };
    ::System::Action* OutputAsyncCausalityEvents(::System::Threading::Tasks::Task* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_OUTPUTASYNCCAUSALITYEVENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::System::Threading::Tasks::Task*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_OUTPUTASYNCCAUSALITYEVENTS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PostBoxInitialization = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, ::System::Runtime::CompilerServices::AsyncMethodBuilderCore__MoveNextRunner*, ::System::Threading::Tasks::Task*, const ::MethodInfo*);
    struct Hook_PostBoxInitialization { static constexpr ::std::uintptr_t rva = 0x3EC0750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostBoxInitialization"; using Fn = Fn_PostBoxInitialization; };
    ::System::Void PostBoxInitialization(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, ::System::Runtime::CompilerServices::AsyncMethodBuilderCore__MoveNextRunner* a2, ::System::Threading::Tasks::Task* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_POSTBOXINITIALIZATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, ::System::Runtime::CompilerServices::AsyncMethodBuilderCore__MoveNextRunner*, ::System::Threading::Tasks::Task*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_POSTBOXINITIALIZATION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ThrowAsync = ::System::Void (*)(::System::Exception*, ::System::Threading::SynchronizationContext*, const ::MethodInfo*);
    struct Hook_ThrowAsync { static constexpr ::std::uintptr_t rva = 0x1E28C680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowAsync"; using Fn = Fn_ThrowAsync; };
    static ::System::Void ThrowAsync(::System::Exception* a1, ::System::Threading::SynchronizationContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_THROWASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Exception*, ::System::Threading::SynchronizationContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_THROWASYNC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateContinuationWrapper = ::System::Action* (*)(::System::Action*, ::System::Action*, ::System::Threading::Tasks::Task*, const ::MethodInfo*);
    struct Hook_CreateContinuationWrapper { static constexpr ::std::uintptr_t rva = 0x1E28C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateContinuationWrapper"; using Fn = Fn_CreateContinuationWrapper; };
    static ::System::Action* CreateContinuationWrapper(::System::Action* a1, ::System::Action* a2, ::System::Threading::Tasks::Task* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_CREATECONTINUATIONWRAPPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(::System::Action*, ::System::Action*, ::System::Threading::Tasks::Task*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_CREATECONTINUATIONWRAPPER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryGetContinuationTask = ::System::Threading::Tasks::Task* (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_TryGetContinuationTask { static constexpr ::std::uintptr_t rva = 0x1E28CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetContinuationTask"; using Fn = Fn_TryGetContinuationTask; };
    static ::System::Threading::Tasks::Task* TryGetContinuationTask(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_TRYGETCONTINUATIONTASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERCORE_TRYGETCONTINUATIONTASK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncMethodBuilderCore) == 0x10, "AsyncMethodBuilderCore size mismatch");
static_assert(offsetof(AsyncMethodBuilderCore, m_stateMachine) == 0x0, "AsyncMethodBuilderCore.m_stateMachine offset mismatch");
static_assert(offsetof(AsyncMethodBuilderCore, m_defaultContextAction) == 0x8, "AsyncMethodBuilderCore.m_defaultContextAction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
