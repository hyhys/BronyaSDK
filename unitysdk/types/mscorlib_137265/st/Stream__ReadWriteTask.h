#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_IO_STREAM_READWRITETASK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E22DBC0)
#define SYSTEM_IO_STREAM_READWRITETASK_CLEARBEGINSTATE_OFFSET UNITYSDK_OFFSET(0x1E22F060)
#define SYSTEM_IO_STREAM_READWRITETASK_INVOKEASYNCCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E22FD10)
#define SYSTEM_IO_STREAM_READWRITETASK_SYSTEM_THREADING_TASKS_ITASKCOMPLETIONACTION_INVOKE_OFFSET UNITYSDK_OFFSET(0x1E22FD90)

namespace System::IO {
namespace offsets {
struct Stream__ReadWriteTask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 686u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__stream = 0x50u;
    static constexpr ::std::size_t kField__context = 0x58u;
    static constexpr ::std::size_t kField__buffer = 0x60u;
    static constexpr ::std::size_t kField__callback = 0x68u;
    static constexpr ::std::size_t kField__offset = 0x70u;
    static constexpr ::std::size_t kField__count = 0x74u;
    static constexpr ::std::size_t kField__isRead = 0x78u;
    static constexpr ::std::uint32_t kStatic_s_invokeAsyncCallback = 0x13220u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E22DBC0u;
    static constexpr ::std::uintptr_t kRva_ClearBeginState = 0x1E22F060u;
    static constexpr ::std::uintptr_t kRva_InvokeAsyncCallback = 0x1E22FD10u;
    static constexpr ::std::uintptr_t kRva_System_Threading_Tasks_ITaskCompletionAction_Invoke = 0x1E22FD90u;
    static constexpr int kSlot_System_Threading_Tasks_ITaskCompletionAction_Invoke = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Stream__ReadWriteTask_TypeDefinitionIndex = 686u;
#pragma pack(push, 1)
class Stream__ReadWriteTask : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x40];
    ::System::IO::Stream* _stream; // 0x50
    ::System::Threading::ExecutionContext* _context; // 0x58
    ::Il2CppArray<::System::Byte>* _buffer; // 0x60
    ::System::AsyncCallback* _callback; // 0x68
    ::System::Int32 _offset; // 0x70
    ::System::Int32 _count; // 0x74
    ::System::Boolean _isRead; // 0x78
    ::std::uint8_t _tail_pad_0x79[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Threading::ContextCallback** StaticGet_s_invokeAsyncCallback() noexcept {
        return reinterpret_cast<::System::Threading::ContextCallback**>(::Il2CppClass::GetStaticFieldFromIndex(Stream__ReadWriteTask_TypeDefinitionIndex, 0x13220u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::Il2CppObject*, ::Il2CppObject*, ::System::IO::Stream*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E22DBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::System::IO::Stream* a4, ::Il2CppArray<::System::Byte>* a5, ::System::Int32 a6, ::System::Int32 a7, ::System::AsyncCallback* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_READWRITETASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::Il2CppObject*, ::Il2CppObject*, ::System::IO::Stream*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_READWRITETASK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_ClearBeginState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearBeginState { static constexpr ::std::uintptr_t rva = 0x1E22F060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearBeginState"; using Fn = Fn_ClearBeginState; };
    ::System::Void ClearBeginState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_READWRITETASK_CLEARBEGINSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_READWRITETASK_CLEARBEGINSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InvokeAsyncCallback = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InvokeAsyncCallback { static constexpr ::std::uintptr_t rva = 0x1E22FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeAsyncCallback"; using Fn = Fn_InvokeAsyncCallback; };
    static ::System::Void InvokeAsyncCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_READWRITETASK_INVOKEASYNCCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_READWRITETASK_INVOKEASYNCCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_System_Threading_Tasks_ITaskCompletionAction_Invoke = ::System::Void (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*);
    struct Hook_System_Threading_Tasks_ITaskCompletionAction_Invoke { static constexpr ::std::uintptr_t rva = 0x1E22FD90u; static constexpr int slot = 20; static constexpr ::std::string_view name = "System.Threading.Tasks.ITaskCompletionAction.Invoke"; using Fn = Fn_System_Threading_Tasks_ITaskCompletionAction_Invoke; };
    ::System::Void System_Threading_Tasks_ITaskCompletionAction_Invoke(::System::Threading::Tasks::Task* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STREAM_READWRITETASK_SYSTEM_THREADING_TASKS_ITASKCOMPLETIONACTION_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STREAM_READWRITETASK_SYSTEM_THREADING_TASKS_ITASKCOMPLETIONACTION_INVOKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Threading_Tasks_ITaskCompletionAction_Invoke(::System::Threading::Tasks::Task* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Stream__ReadWriteTask) == 0x80, "Stream__ReadWriteTask size mismatch");
static_assert(offsetof(Stream__ReadWriteTask, _stream) == 0x50, "Stream__ReadWriteTask._stream offset mismatch");
static_assert(offsetof(Stream__ReadWriteTask, _context) == 0x58, "Stream__ReadWriteTask._context offset mismatch");
static_assert(offsetof(Stream__ReadWriteTask, _buffer) == 0x60, "Stream__ReadWriteTask._buffer offset mismatch");
static_assert(offsetof(Stream__ReadWriteTask, _callback) == 0x68, "Stream__ReadWriteTask._callback offset mismatch");
static_assert(offsetof(Stream__ReadWriteTask, _offset) == 0x70, "Stream__ReadWriteTask._offset offset mismatch");
static_assert(offsetof(Stream__ReadWriteTask, _count) == 0x74, "Stream__ReadWriteTask._count offset mismatch");
static_assert(offsetof(Stream__ReadWriteTask, _isRead) == 0x78, "Stream__ReadWriteTask._isRead offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO
