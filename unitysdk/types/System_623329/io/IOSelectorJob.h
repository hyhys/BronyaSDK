#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/io/IOOperation.h"

#define SYSTEM_IOSELECTORJOB_CTOR_OFFSET UNITYSDK_OFFSET(0x211C3E30)
#define SYSTEM_IOSELECTORJOB_SYSTEM_THREADING_ITHREADPOOLWORKITEM_EXECUTEWORKITEM_OFFSET UNITYSDK_OFFSET(0x211C3E40)
#define SYSTEM_IOSELECTORJOB_SYSTEM_THREADING_ITHREADPOOLWORKITEM_MARKABORTED_OFFSET UNITYSDK_OFFSET(0x211C3E70)
#define SYSTEM_IOSELECTORJOB_MARKDISPOSED_OFFSET UNITYSDK_OFFSET(0x211C3E80)

namespace System {
namespace offsets {
struct IOSelectorJob_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2489u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_operation = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::size_t kField_state = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211C3E30u;
    static constexpr ::std::uintptr_t kRva_System_Threading_IThreadPoolWorkItem_ExecuteWorkItem = 0x211C3E40u;
    static constexpr int kSlot_System_Threading_IThreadPoolWorkItem_ExecuteWorkItem = 4;
    static constexpr ::std::uintptr_t kRva_System_Threading_IThreadPoolWorkItem_MarkAborted = 0x211C3E70u;
    static constexpr int kSlot_System_Threading_IThreadPoolWorkItem_MarkAborted = 5;
    static constexpr ::std::uintptr_t kRva_MarkDisposed = 0x211C3E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOSelectorJob_TypeDefinitionIndex = 2489u;
#pragma pack(push, 1)
class IOSelectorJob : public ::Il2CppObject {
public:
    ::System::IOOperation operation; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::IOAsyncCallback* callback; // 0x18
    ::System::IOAsyncResult* state; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IOOperation, ::System::IOAsyncCallback*, ::System::IOAsyncResult*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211C3E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IOOperation a1, ::System::IOAsyncCallback* a2, ::System::IOAsyncResult* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IOSELECTORJOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IOOperation, ::System::IOAsyncCallback*, ::System::IOAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IOSELECTORJOB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_System_Threading_IThreadPoolWorkItem_ExecuteWorkItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Threading_IThreadPoolWorkItem_ExecuteWorkItem { static constexpr ::std::uintptr_t rva = 0x211C3E40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Threading.IThreadPoolWorkItem.ExecuteWorkItem"; using Fn = Fn_System_Threading_IThreadPoolWorkItem_ExecuteWorkItem; };
    ::System::Void System_Threading_IThreadPoolWorkItem_ExecuteWorkItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IOSELECTORJOB_SYSTEM_THREADING_ITHREADPOOLWORKITEM_EXECUTEWORKITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IOSELECTORJOB_SYSTEM_THREADING_ITHREADPOOLWORKITEM_EXECUTEWORKITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Threading_IThreadPoolWorkItem_ExecuteWorkItem() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Threading_IThreadPoolWorkItem_MarkAborted = ::System::Void (*)(void*, ::System::Threading::ThreadAbortException*, const ::MethodInfo*);
    struct Hook_System_Threading_IThreadPoolWorkItem_MarkAborted { static constexpr ::std::uintptr_t rva = 0x211C3E70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Threading.IThreadPoolWorkItem.MarkAborted"; using Fn = Fn_System_Threading_IThreadPoolWorkItem_MarkAborted; };
    ::System::Void System_Threading_IThreadPoolWorkItem_MarkAborted(::System::Threading::ThreadAbortException* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IOSELECTORJOB_SYSTEM_THREADING_ITHREADPOOLWORKITEM_MARKABORTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::ThreadAbortException*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IOSELECTORJOB_SYSTEM_THREADING_ITHREADPOOLWORKITEM_MARKABORTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Threading_IThreadPoolWorkItem_MarkAborted(::System::Threading::ThreadAbortException* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_MarkDisposed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkDisposed { static constexpr ::std::uintptr_t rva = 0x211C3E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkDisposed"; using Fn = Fn_MarkDisposed; };
    ::System::Void MarkDisposed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IOSELECTORJOB_MARKDISPOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IOSELECTORJOB_MARKDISPOSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOSelectorJob) == 0x28, "IOSelectorJob size mismatch");
static_assert(offsetof(IOSelectorJob, operation) == 0x10, "IOSelectorJob.operation offset mismatch");
static_assert(offsetof(IOSelectorJob, callback) == 0x18, "IOSelectorJob.callback offset mismatch");
static_assert(offsetof(IOSelectorJob, state) == 0x20, "IOSelectorJob.state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
