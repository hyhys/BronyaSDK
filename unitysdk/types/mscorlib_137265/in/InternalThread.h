#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/cr/CriticalFinalizerObject.h"
#include "unitysdk/types/mscorlib_137265/th/ThreadState.h"

#define SYSTEM_THREADING_INTERNALTHREAD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E10CCD0)
#define SYSTEM_THREADING_INTERNALTHREAD_THREAD_FREE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x1E10CB30)
#define SYSTEM_THREADING_INTERNALTHREAD_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1E10CBE0)

namespace System::Threading {
namespace offsets {
struct InternalThread_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 878u;
    static constexpr ::std::size_t kSize = 0x120u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lock_thread_id = 0x10u;
    static constexpr ::std::size_t kField_handle = 0x18u;
    static constexpr ::std::size_t kField_native_handle = 0x20u;
    static constexpr ::std::size_t kField_unused3 = 0x28u;
    static constexpr ::std::size_t kField_name = 0x30u;
    static constexpr ::std::size_t kField_name_len = 0x38u;
    static constexpr ::std::size_t kField_state = 0x3Cu;
    static constexpr ::std::size_t kField_abort_exc = 0x40u;
    static constexpr ::std::size_t kField_abort_state_handle = 0x48u;
    static constexpr ::std::size_t kField_thread_id = 0x50u;
    static constexpr ::std::size_t kField_debugger_thread = 0x58u;
    static constexpr ::std::size_t kField_static_data = 0x60u;
    static constexpr ::std::size_t kField_runtime_thread_info = 0x68u;
    static constexpr ::std::size_t kField_current_appcontext = 0x70u;
    static constexpr ::std::size_t kField_root_domain_thread = 0x78u;
    static constexpr ::std::size_t kField__serialized_principal = 0x80u;
    static constexpr ::std::size_t kField__serialized_principal_version = 0x88u;
    static constexpr ::std::size_t kField_appdomain_refs = 0x90u;
    static constexpr ::std::size_t kField_interruption_requested = 0x98u;
    static constexpr ::std::size_t kField_synch_cs = 0xA0u;
    static constexpr ::std::size_t kField_threadpool_thread = 0xA8u;
    static constexpr ::std::size_t kField_thread_interrupt_requested = 0xA9u;
    static constexpr ::std::size_t kField_stack_size = 0xACu;
    static constexpr ::std::size_t kField_apartment_state = 0xB0u;
    static constexpr ::std::size_t kField_critical_region_level = 0xB4u;
    static constexpr ::std::size_t kField_managed_id = 0xB8u;
    static constexpr ::std::size_t kField_small_id = 0xBCu;
    static constexpr ::std::size_t kField_manage_callback = 0xC0u;
    static constexpr ::std::size_t kField_unused4 = 0xC8u;
    static constexpr ::std::size_t kField_flags = 0xD0u;
    static constexpr ::std::size_t kField_thread_pinning_ref = 0xD8u;
    static constexpr ::std::size_t kField_abort_protected_block_count = 0xE0u;
    static constexpr ::std::size_t kField_priority = 0xE8u;
    static constexpr ::std::size_t kField_owned_mutex = 0xF0u;
    static constexpr ::std::size_t kField_suspended_event = 0xF8u;
    static constexpr ::std::size_t kField_self_suspended = 0x100u;
    static constexpr ::std::size_t kField_unused1 = 0x108u;
    static constexpr ::std::size_t kField_unused2 = 0x110u;
    static constexpr ::std::size_t kField_last = 0x118u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E10CCD0u;
    static constexpr ::std::uintptr_t kRva_Thread_free_internal = 0x1E10CB30u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1E10CBE0u;
    static constexpr int kSlot_Finalize = 1;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InternalThread_TypeDefinitionIndex = 878u;
#pragma pack(push, 1)
class InternalThread : public ::System::Runtime::ConstrainedExecution::CriticalFinalizerObject {
public:
    ::System::Int32 lock_thread_id; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::IntPtr handle; // 0x18
    ::System::IntPtr native_handle; // 0x20
    ::System::IntPtr unused3; // 0x28
    ::System::IntPtr name; // 0x30
    ::System::Int32 name_len; // 0x38
    ::System::Threading::ThreadState state; // 0x3C
    ::Il2CppObject* abort_exc; // 0x40
    ::System::Int32 abort_state_handle; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::System::Int64 thread_id; // 0x50
    ::System::IntPtr debugger_thread; // 0x58
    ::System::UIntPtr static_data; // 0x60
    ::System::IntPtr runtime_thread_info; // 0x68
    ::Il2CppObject* current_appcontext; // 0x70
    ::Il2CppObject* root_domain_thread; // 0x78
    ::Il2CppArray<::System::Byte>* _serialized_principal; // 0x80
    ::System::Int32 _serialized_principal_version; // 0x88
    ::std::uint8_t _pad_0x8C[0x4];
    ::System::IntPtr appdomain_refs; // 0x90
    ::System::Int32 interruption_requested; // 0x98
    ::std::uint8_t _pad_0x9C[0x4];
    ::System::IntPtr synch_cs; // 0xA0
    ::System::Boolean threadpool_thread; // 0xA8
    ::System::Boolean thread_interrupt_requested; // 0xA9
    ::std::uint8_t _pad_0xAA[0x2];
    ::System::Int32 stack_size; // 0xAC
    ::System::Byte apartment_state; // 0xB0
    ::std::uint8_t _pad_0xB1[0x3];
    ::System::Int32 critical_region_level; // 0xB4
    ::System::Int32 managed_id; // 0xB8
    ::System::Int32 small_id; // 0xBC
    ::System::IntPtr manage_callback; // 0xC0
    ::System::IntPtr unused4; // 0xC8
    ::System::IntPtr flags; // 0xD0
    ::System::IntPtr thread_pinning_ref; // 0xD8
    ::System::IntPtr abort_protected_block_count; // 0xE0
    ::System::Int32 priority; // 0xE8
    ::std::uint8_t _pad_0xEC[0x4];
    ::System::IntPtr owned_mutex; // 0xF0
    ::System::IntPtr suspended_event; // 0xF8
    ::System::Int32 self_suspended; // 0x100
    ::std::uint8_t _pad_0x104[0x4];
    ::System::IntPtr unused1; // 0x108
    ::System::IntPtr unused2; // 0x110
    ::System::IntPtr last; // 0x118
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E10CCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_INTERNALTHREAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_INTERNALTHREAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Thread_free_internal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Thread_free_internal { static constexpr ::std::uintptr_t rva = 0x1E10CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Thread_free_internal"; using Fn = Fn_Thread_free_internal; };
    ::System::Void Thread_free_internal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_INTERNALTHREAD_THREAD_FREE_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_INTERNALTHREAD_THREAD_FREE_INTERNAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1E10CBE0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_INTERNALTHREAD_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_INTERNALTHREAD_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InternalThread) == 0x120, "InternalThread size mismatch");
static_assert(offsetof(InternalThread, lock_thread_id) == 0x10, "InternalThread.lock_thread_id offset mismatch");
static_assert(offsetof(InternalThread, handle) == 0x18, "InternalThread.handle offset mismatch");
static_assert(offsetof(InternalThread, native_handle) == 0x20, "InternalThread.native_handle offset mismatch");
static_assert(offsetof(InternalThread, unused3) == 0x28, "InternalThread.unused3 offset mismatch");
static_assert(offsetof(InternalThread, name) == 0x30, "InternalThread.name offset mismatch");
static_assert(offsetof(InternalThread, name_len) == 0x38, "InternalThread.name_len offset mismatch");
static_assert(offsetof(InternalThread, state) == 0x3C, "InternalThread.state offset mismatch");
static_assert(offsetof(InternalThread, abort_exc) == 0x40, "InternalThread.abort_exc offset mismatch");
static_assert(offsetof(InternalThread, abort_state_handle) == 0x48, "InternalThread.abort_state_handle offset mismatch");
static_assert(offsetof(InternalThread, thread_id) == 0x50, "InternalThread.thread_id offset mismatch");
static_assert(offsetof(InternalThread, debugger_thread) == 0x58, "InternalThread.debugger_thread offset mismatch");
static_assert(offsetof(InternalThread, static_data) == 0x60, "InternalThread.static_data offset mismatch");
static_assert(offsetof(InternalThread, runtime_thread_info) == 0x68, "InternalThread.runtime_thread_info offset mismatch");
static_assert(offsetof(InternalThread, current_appcontext) == 0x70, "InternalThread.current_appcontext offset mismatch");
static_assert(offsetof(InternalThread, root_domain_thread) == 0x78, "InternalThread.root_domain_thread offset mismatch");
static_assert(offsetof(InternalThread, _serialized_principal) == 0x80, "InternalThread._serialized_principal offset mismatch");
static_assert(offsetof(InternalThread, _serialized_principal_version) == 0x88, "InternalThread._serialized_principal_version offset mismatch");
static_assert(offsetof(InternalThread, appdomain_refs) == 0x90, "InternalThread.appdomain_refs offset mismatch");
static_assert(offsetof(InternalThread, interruption_requested) == 0x98, "InternalThread.interruption_requested offset mismatch");
static_assert(offsetof(InternalThread, synch_cs) == 0xA0, "InternalThread.synch_cs offset mismatch");
static_assert(offsetof(InternalThread, threadpool_thread) == 0xA8, "InternalThread.threadpool_thread offset mismatch");
static_assert(offsetof(InternalThread, thread_interrupt_requested) == 0xA9, "InternalThread.thread_interrupt_requested offset mismatch");
static_assert(offsetof(InternalThread, stack_size) == 0xAC, "InternalThread.stack_size offset mismatch");
static_assert(offsetof(InternalThread, apartment_state) == 0xB0, "InternalThread.apartment_state offset mismatch");
static_assert(offsetof(InternalThread, critical_region_level) == 0xB4, "InternalThread.critical_region_level offset mismatch");
static_assert(offsetof(InternalThread, managed_id) == 0xB8, "InternalThread.managed_id offset mismatch");
static_assert(offsetof(InternalThread, small_id) == 0xBC, "InternalThread.small_id offset mismatch");
static_assert(offsetof(InternalThread, manage_callback) == 0xC0, "InternalThread.manage_callback offset mismatch");
static_assert(offsetof(InternalThread, unused4) == 0xC8, "InternalThread.unused4 offset mismatch");
static_assert(offsetof(InternalThread, flags) == 0xD0, "InternalThread.flags offset mismatch");
static_assert(offsetof(InternalThread, thread_pinning_ref) == 0xD8, "InternalThread.thread_pinning_ref offset mismatch");
static_assert(offsetof(InternalThread, abort_protected_block_count) == 0xE0, "InternalThread.abort_protected_block_count offset mismatch");
static_assert(offsetof(InternalThread, priority) == 0xE8, "InternalThread.priority offset mismatch");
static_assert(offsetof(InternalThread, owned_mutex) == 0xF0, "InternalThread.owned_mutex offset mismatch");
static_assert(offsetof(InternalThread, suspended_event) == 0xF8, "InternalThread.suspended_event offset mismatch");
static_assert(offsetof(InternalThread, self_suspended) == 0x100, "InternalThread.self_suspended offset mismatch");
static_assert(offsetof(InternalThread, unused1) == 0x108, "InternalThread.unused1 offset mismatch");
static_assert(offsetof(InternalThread, unused2) == 0x110, "InternalThread.unused2 offset mismatch");
static_assert(offsetof(InternalThread, last) == 0x118, "InternalThread.last offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
