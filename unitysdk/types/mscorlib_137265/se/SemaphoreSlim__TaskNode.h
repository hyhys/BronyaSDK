#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_SEMAPHORESLIM_TASKNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E111860)
#define SYSTEM_THREADING_SEMAPHORESLIM_TASKNODE_SYSTEM_THREADING_ITHREADPOOLWORKITEM_EXECUTEWORKITEM_OFFSET UNITYSDK_OFFSET(0x1E112850)
#define SYSTEM_THREADING_SEMAPHORESLIM_TASKNODE_SYSTEM_THREADING_ITHREADPOOLWORKITEM_MARKABORTED_OFFSET UNITYSDK_OFFSET(0x1E112860)

namespace System::Threading {
namespace offsets {
struct SemaphoreSlim__TaskNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 810u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Next = 0x50u;
    static constexpr ::std::size_t kField_Prev = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E111860u;
    static constexpr ::std::uintptr_t kRva_System_Threading_IThreadPoolWorkItem_ExecuteWorkItem = 0x1E112850u;
    static constexpr int kSlot_System_Threading_IThreadPoolWorkItem_ExecuteWorkItem = 4;
    static constexpr ::std::uintptr_t kRva_System_Threading_IThreadPoolWorkItem_MarkAborted = 0x1E112860u;
    static constexpr int kSlot_System_Threading_IThreadPoolWorkItem_MarkAborted = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SemaphoreSlim__TaskNode_TypeDefinitionIndex = 810u;
#pragma pack(push, 1)
class SemaphoreSlim__TaskNode : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x40];
    ::System::Threading::SemaphoreSlim__TaskNode* Next; // 0x50
    ::System::Threading::SemaphoreSlim__TaskNode* Prev; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E111860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SEMAPHORESLIM_TASKNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SEMAPHORESLIM_TASKNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Threading_IThreadPoolWorkItem_ExecuteWorkItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Threading_IThreadPoolWorkItem_ExecuteWorkItem { static constexpr ::std::uintptr_t rva = 0x1E112850u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Threading.IThreadPoolWorkItem.ExecuteWorkItem"; using Fn = Fn_System_Threading_IThreadPoolWorkItem_ExecuteWorkItem; };
    ::System::Void System_Threading_IThreadPoolWorkItem_ExecuteWorkItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SEMAPHORESLIM_TASKNODE_SYSTEM_THREADING_ITHREADPOOLWORKITEM_EXECUTEWORKITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SEMAPHORESLIM_TASKNODE_SYSTEM_THREADING_ITHREADPOOLWORKITEM_EXECUTEWORKITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Threading_IThreadPoolWorkItem_ExecuteWorkItem() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Threading_IThreadPoolWorkItem_MarkAborted = ::System::Void (*)(void*, ::System::Threading::ThreadAbortException*, const ::MethodInfo*);
    struct Hook_System_Threading_IThreadPoolWorkItem_MarkAborted { static constexpr ::std::uintptr_t rva = 0x1E112860u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Threading.IThreadPoolWorkItem.MarkAborted"; using Fn = Fn_System_Threading_IThreadPoolWorkItem_MarkAborted; };
    ::System::Void System_Threading_IThreadPoolWorkItem_MarkAborted(::System::Threading::ThreadAbortException* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_SEMAPHORESLIM_TASKNODE_SYSTEM_THREADING_ITHREADPOOLWORKITEM_MARKABORTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::ThreadAbortException*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_SEMAPHORESLIM_TASKNODE_SYSTEM_THREADING_ITHREADPOOLWORKITEM_MARKABORTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Threading_IThreadPoolWorkItem_MarkAborted(::System::Threading::ThreadAbortException* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SemaphoreSlim__TaskNode) == 0x60, "SemaphoreSlim__TaskNode size mismatch");
static_assert(offsetof(SemaphoreSlim__TaskNode, Next) == 0x50, "SemaphoreSlim__TaskNode.Next offset mismatch");
static_assert(offsetof(SemaphoreSlim__TaskNode, Prev) == 0x58, "SemaphoreSlim__TaskNode.Prev offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
