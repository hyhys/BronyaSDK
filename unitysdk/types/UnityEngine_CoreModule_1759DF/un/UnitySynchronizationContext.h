#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/sy/SynchronizationContext.h"

#define UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x215E1F20)
#define UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x215E1FB0)
#define UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_SEND_OFFSET UNITYSDK_OFFSET(0x215E2010)
#define UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_OPERATIONSTARTED_OFFSET UNITYSDK_OFFSET(0x215E2390)
#define UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_OPERATIONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x215E23A0)
#define UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_POST_OFFSET UNITYSDK_OFFSET(0x215E23B0)
#define UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_CREATECOPY_OFFSET UNITYSDK_OFFSET(0x215E24C0)
#define UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_EXEC_OFFSET UNITYSDK_OFFSET(0x215E2530)
#define UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_HASPENDINGTASKS_OFFSET UNITYSDK_OFFSET(0x215E2860)
#define UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_INITIALIZESYNCHRONIZATIONCONTEXT_OFFSET UNITYSDK_OFFSET(0x215E2890)
#define UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_EXECUTETASKS_OFFSET UNITYSDK_OFFSET(0x215E29C0)
#define UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_EXECUTEPENDINGTASKS_OFFSET UNITYSDK_OFFSET(0x215E29F0)

namespace UnityEngine {
namespace offsets {
struct UnitySynchronizationContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4364u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AsyncWorkQueue = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentFrameWork = 0x20u;
    static constexpr ::std::size_t kField_m_MainThreadID = 0x28u;
    static constexpr ::std::size_t kField_m_TrackedCount = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215E1F20u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x215E1FB0u;
    static constexpr ::std::uintptr_t kRva_Send = 0x215E2010u;
    static constexpr int kSlot_Send = 4;
    static constexpr ::std::uintptr_t kRva_OperationStarted = 0x215E2390u;
    static constexpr int kSlot_OperationStarted = 6;
    static constexpr ::std::uintptr_t kRva_OperationCompleted = 0x215E23A0u;
    static constexpr int kSlot_OperationCompleted = 7;
    static constexpr ::std::uintptr_t kRva_Post = 0x215E23B0u;
    static constexpr int kSlot_Post = 5;
    static constexpr ::std::uintptr_t kRva_CreateCopy = 0x215E24C0u;
    static constexpr int kSlot_CreateCopy = 8;
    static constexpr ::std::uintptr_t kRva_Exec = 0x215E2530u;
    static constexpr ::std::uintptr_t kRva_HasPendingTasks = 0x215E2860u;
    static constexpr ::std::uintptr_t kRva_InitializeSynchronizationContext = 0x215E2890u;
    static constexpr ::std::uintptr_t kRva_ExecuteTasks = 0x215E29C0u;
    static constexpr ::std::uintptr_t kRva_ExecutePendingTasks = 0x215E29F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnitySynchronizationContext_TypeDefinitionIndex = 4364u;
#pragma pack(push, 1)
class UnitySynchronizationContext : public ::System::Threading::SynchronizationContext {
public:
    using WorkRequest = ::UnityEngine::UnitySynchronizationContext__WorkRequest;
    ::Il2CppList<::UnityEngine::UnitySynchronizationContext__WorkRequest>* m_AsyncWorkQueue; // 0x18
    ::Il2CppList<::UnityEngine::UnitySynchronizationContext__WorkRequest>* m_CurrentFrameWork; // 0x20
    ::System::Int32 m_MainThreadID; // 0x28
    ::System::Int32 m_TrackedCount; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215E1F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::UnitySynchronizationContext__WorkRequest>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x215E1FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppList<::UnityEngine::UnitySynchronizationContext__WorkRequest>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::UnitySynchronizationContext__WorkRequest>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Send = ::System::Void (*)(void*, ::System::Threading::SendOrPostCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Send { static constexpr ::std::uintptr_t rva = 0x215E2010u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Send"; using Fn = Fn_Send; };
    ::System::Void Send(::System::Threading::SendOrPostCallback* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_SEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::SendOrPostCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_SEND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Send(::System::Threading::SendOrPostCallback* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_OperationStarted = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OperationStarted { static constexpr ::std::uintptr_t rva = 0x215E2390u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OperationStarted"; using Fn = Fn_OperationStarted; };
    ::System::Void OperationStarted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_OPERATIONSTARTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_OPERATIONSTARTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OperationStarted() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OperationCompleted = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OperationCompleted { static constexpr ::std::uintptr_t rva = 0x215E23A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OperationCompleted"; using Fn = Fn_OperationCompleted; };
    ::System::Void OperationCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_OPERATIONCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_OPERATIONCOMPLETED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OperationCompleted() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Post = ::System::Void (*)(void*, ::System::Threading::SendOrPostCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Post { static constexpr ::std::uintptr_t rva = 0x215E23B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Post"; using Fn = Fn_Post; };
    ::System::Void Post(::System::Threading::SendOrPostCallback* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_POST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::SendOrPostCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_POST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Post(::System::Threading::SendOrPostCallback* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_CreateCopy = ::System::Threading::SynchronizationContext* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateCopy { static constexpr ::std::uintptr_t rva = 0x215E24C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CreateCopy"; using Fn = Fn_CreateCopy; };
    ::System::Threading::SynchronizationContext* CreateCopy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_CREATECOPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::SynchronizationContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_CREATECOPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Threading::SynchronizationContext* CallVirtual_CreateCopy() {
        return ::unitysdk::invoke_virtual<::System::Threading::SynchronizationContext*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Exec = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Exec { static constexpr ::std::uintptr_t rva = 0x215E2530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exec"; using Fn = Fn_Exec; };
    ::System::Void Exec(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_EXEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_EXEC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasPendingTasks = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasPendingTasks { static constexpr ::std::uintptr_t rva = 0x215E2860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasPendingTasks"; using Fn = Fn_HasPendingTasks; };
    ::System::Boolean HasPendingTasks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_HASPENDINGTASKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_HASPENDINGTASKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitializeSynchronizationContext = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitializeSynchronizationContext { static constexpr ::std::uintptr_t rva = 0x215E2890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeSynchronizationContext"; using Fn = Fn_InitializeSynchronizationContext; };
    static ::System::Void InitializeSynchronizationContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_INITIALIZESYNCHRONIZATIONCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_INITIALIZESYNCHRONIZATIONCONTEXT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ExecuteTasks = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ExecuteTasks { static constexpr ::std::uintptr_t rva = 0x215E29C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteTasks"; using Fn = Fn_ExecuteTasks; };
    static ::System::Void ExecuteTasks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_EXECUTETASKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_EXECUTETASKS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ExecutePendingTasks = ::System::Boolean (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_ExecutePendingTasks { static constexpr ::std::uintptr_t rva = 0x215E29F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecutePendingTasks"; using Fn = Fn_ExecutePendingTasks; };
    static ::System::Boolean ExecutePendingTasks(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_EXECUTEPENDINGTASKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_EXECUTEPENDINGTASKS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnitySynchronizationContext) == 0x30, "UnitySynchronizationContext size mismatch");
static_assert(offsetof(UnitySynchronizationContext, m_AsyncWorkQueue) == 0x18, "UnitySynchronizationContext.m_AsyncWorkQueue offset mismatch");
static_assert(offsetof(UnitySynchronizationContext, m_CurrentFrameWork) == 0x20, "UnitySynchronizationContext.m_CurrentFrameWork offset mismatch");
static_assert(offsetof(UnitySynchronizationContext, m_MainThreadID) == 0x28, "UnitySynchronizationContext.m_MainThreadID offset mismatch");
static_assert(offsetof(UnitySynchronizationContext, m_TrackedCount) == 0x2C, "UnitySynchronizationContext.m_TrackedCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
