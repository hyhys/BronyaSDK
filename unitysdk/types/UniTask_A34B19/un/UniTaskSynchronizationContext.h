#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/sy/SynchronizationContext.h"

#define CYSHARP_THREADING_TASKS_UNITASKSYNCHRONIZATIONCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x212FFA20)
#define CYSHARP_THREADING_TASKS_UNITASKSYNCHRONIZATIONCONTEXT_CCTOR_OFFSET UNITYSDK_OFFSET(0x212FFA30)
#define CYSHARP_THREADING_TASKS_UNITASKSYNCHRONIZATIONCONTEXT_SEND_OFFSET UNITYSDK_OFFSET(0x212FEFC0)
#define CYSHARP_THREADING_TASKS_UNITASKSYNCHRONIZATIONCONTEXT_POST_OFFSET UNITYSDK_OFFSET(0x212FEFF0)
#define CYSHARP_THREADING_TASKS_UNITASKSYNCHRONIZATIONCONTEXT_OPERATIONSTARTED_OFFSET UNITYSDK_OFFSET(0x212FF400)
#define CYSHARP_THREADING_TASKS_UNITASKSYNCHRONIZATIONCONTEXT_OPERATIONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x212FF440)
#define CYSHARP_THREADING_TASKS_UNITASKSYNCHRONIZATIONCONTEXT_CREATECOPY_OFFSET UNITYSDK_OFFSET(0x212FF480)
#define CYSHARP_THREADING_TASKS_UNITASKSYNCHRONIZATIONCONTEXT_RUN_OFFSET UNITYSDK_OFFSET(0x212FF490)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UniTaskSynchronizationContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40034u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_actionList = 0xFD00u;
    static constexpr ::std::uint32_t kStatic_waitingList = 0xFD08u;
    static constexpr ::std::uint32_t kStatic_dequing = 0x5810u;
    static constexpr ::std::uint32_t kStatic_opCount = 0x5814u;
    static constexpr ::std::uint32_t kStatic_actionListCount = 0x5818u;
    static constexpr ::std::uint32_t kStatic_gate = 0x581Cu;
    static constexpr ::std::uint32_t kStatic_waitingListCount = 0x5820u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212FFA20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x212FFA30u;
    static constexpr ::std::uintptr_t kRva_Send = 0x212FEFC0u;
    static constexpr int kSlot_Send = 4;
    static constexpr ::std::uintptr_t kRva_Post = 0x212FEFF0u;
    static constexpr int kSlot_Post = 5;
    static constexpr ::std::uintptr_t kRva_OperationStarted = 0x212FF400u;
    static constexpr int kSlot_OperationStarted = 6;
    static constexpr ::std::uintptr_t kRva_OperationCompleted = 0x212FF440u;
    static constexpr int kSlot_OperationCompleted = 7;
    static constexpr ::std::uintptr_t kRva_CreateCopy = 0x212FF480u;
    static constexpr int kSlot_CreateCopy = 8;
    static constexpr ::std::uintptr_t kRva_Run = 0x212FF490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniTaskSynchronizationContext_TypeDefinitionIndex = 40034u;
#pragma pack(push, 1)
class UniTaskSynchronizationContext : public ::System::Threading::SynchronizationContext {
public:
    using Callback = ::Cysharp::Threading::Tasks::UniTaskSynchronizationContext__Callback;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::Cysharp::Threading::Tasks::UniTaskSynchronizationContext__Callback>** StaticGet_actionList() noexcept {
        return reinterpret_cast<::Il2CppArray<::Cysharp::Threading::Tasks::UniTaskSynchronizationContext__Callback>**>(::Il2CppClass::GetStaticFieldFromIndex(UniTaskSynchronizationContext_TypeDefinitionIndex, 0xFD00u));
    }
    [[nodiscard]] static ::Il2CppArray<::Cysharp::Threading::Tasks::UniTaskSynchronizationContext__Callback>** StaticGet_waitingList() noexcept {
        return reinterpret_cast<::Il2CppArray<::Cysharp::Threading::Tasks::UniTaskSynchronizationContext__Callback>**>(::Il2CppClass::GetStaticFieldFromIndex(UniTaskSynchronizationContext_TypeDefinitionIndex, 0xFD08u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_dequing() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(UniTaskSynchronizationContext_TypeDefinitionIndex, 0x5810u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_opCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(UniTaskSynchronizationContext_TypeDefinitionIndex, 0x5814u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_actionListCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(UniTaskSynchronizationContext_TypeDefinitionIndex, 0x5818u));
    }
    [[nodiscard]] static ::System::Threading::SpinLock* StaticGet_gate() noexcept {
        return reinterpret_cast<::System::Threading::SpinLock*>(::Il2CppClass::GetStaticFieldFromIndex(UniTaskSynchronizationContext_TypeDefinitionIndex, 0x581Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_waitingListCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(UniTaskSynchronizationContext_TypeDefinitionIndex, 0x5820u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212FFA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKSYNCHRONIZATIONCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKSYNCHRONIZATIONCONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x212FFA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKSYNCHRONIZATIONCONTEXT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKSYNCHRONIZATIONCONTEXT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Send = ::System::Void (*)(void*, ::System::Threading::SendOrPostCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Send { static constexpr ::std::uintptr_t rva = 0x212FEFC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Send"; using Fn = Fn_Send; };
    ::System::Void Send(::System::Threading::SendOrPostCallback* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKSYNCHRONIZATIONCONTEXT_SEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::SendOrPostCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKSYNCHRONIZATIONCONTEXT_SEND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Send(::System::Threading::SendOrPostCallback* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Post = ::System::Void (*)(void*, ::System::Threading::SendOrPostCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Post { static constexpr ::std::uintptr_t rva = 0x212FEFF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Post"; using Fn = Fn_Post; };
    ::System::Void Post(::System::Threading::SendOrPostCallback* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKSYNCHRONIZATIONCONTEXT_POST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::SendOrPostCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKSYNCHRONIZATIONCONTEXT_POST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Post(::System::Threading::SendOrPostCallback* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_OperationStarted = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OperationStarted { static constexpr ::std::uintptr_t rva = 0x212FF400u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OperationStarted"; using Fn = Fn_OperationStarted; };
    ::System::Void OperationStarted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKSYNCHRONIZATIONCONTEXT_OPERATIONSTARTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKSYNCHRONIZATIONCONTEXT_OPERATIONSTARTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OperationStarted() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OperationCompleted = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OperationCompleted { static constexpr ::std::uintptr_t rva = 0x212FF440u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OperationCompleted"; using Fn = Fn_OperationCompleted; };
    ::System::Void OperationCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKSYNCHRONIZATIONCONTEXT_OPERATIONCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKSYNCHRONIZATIONCONTEXT_OPERATIONCOMPLETED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OperationCompleted() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CreateCopy = ::System::Threading::SynchronizationContext* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateCopy { static constexpr ::std::uintptr_t rva = 0x212FF480u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CreateCopy"; using Fn = Fn_CreateCopy; };
    ::System::Threading::SynchronizationContext* CreateCopy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKSYNCHRONIZATIONCONTEXT_CREATECOPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::SynchronizationContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKSYNCHRONIZATIONCONTEXT_CREATECOPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Threading::SynchronizationContext* CallVirtual_CreateCopy() {
        return ::unitysdk::invoke_virtual<::System::Threading::SynchronizationContext*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Run = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Run { static constexpr ::std::uintptr_t rva = 0x212FF490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Run"; using Fn = Fn_Run; };
    static ::System::Void Run(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKSYNCHRONIZATIONCONTEXT_RUN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKSYNCHRONIZATIONCONTEXT_RUN_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UniTaskSynchronizationContext) == 0x18, "UniTaskSynchronizationContext size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
