#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_THREADPOOLWORKQUEUE_QUEUESEGMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E126B40)
#define SYSTEM_THREADING_THREADPOOLWORKQUEUE_QUEUESEGMENT_GETINDEXES_OFFSET UNITYSDK_OFFSET(0x1E128550)
#define SYSTEM_THREADING_THREADPOOLWORKQUEUE_QUEUESEGMENT_COMPAREEXCHANGEINDEXES_OFFSET UNITYSDK_OFFSET(0x1E128570)
#define SYSTEM_THREADING_THREADPOOLWORKQUEUE_QUEUESEGMENT_ISUSEDUP_OFFSET UNITYSDK_OFFSET(0x1E127DB0)
#define SYSTEM_THREADING_THREADPOOLWORKQUEUE_QUEUESEGMENT_TRYENQUEUE_OFFSET UNITYSDK_OFFSET(0x1E1273C0)
#define SYSTEM_THREADING_THREADPOOLWORKQUEUE_QUEUESEGMENT_TRYDEQUEUE_OFFSET UNITYSDK_OFFSET(0x1E127CD0)

namespace System::Threading {
namespace offsets {
struct ThreadPoolWorkQueue__QueueSegment_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 861u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_nodes = 0x10u;
    static constexpr ::std::size_t kField_Next = 0x18u;
    static constexpr ::std::size_t kField_indexes = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E126B40u;
    static constexpr ::std::uintptr_t kRva_GetIndexes = 0x1E128550u;
    static constexpr ::std::uintptr_t kRva_CompareExchangeIndexes = 0x1E128570u;
    static constexpr ::std::uintptr_t kRva_IsUsedUp = 0x1E127DB0u;
    static constexpr ::std::uintptr_t kRva_TryEnqueue = 0x1E1273C0u;
    static constexpr ::std::uintptr_t kRva_TryDequeue = 0x1E127CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThreadPoolWorkQueue__QueueSegment_TypeDefinitionIndex = 861u;
#pragma pack(push, 1)
class ThreadPoolWorkQueue__QueueSegment : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Threading::IThreadPoolWorkItem*>* nodes; // 0x10
    ::System::Threading::ThreadPoolWorkQueue__QueueSegment* Next; // 0x18
    ::System::Int32 indexes; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E126B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOLWORKQUEUE_QUEUESEGMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOLWORKQUEUE_QUEUESEGMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIndexes = ::System::Void (*)(void*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetIndexes { static constexpr ::std::uintptr_t rva = 0x1E128550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIndexes"; using Fn = Fn_GetIndexes; };
    ::System::Void GetIndexes(::System::Int32* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOLWORKQUEUE_QUEUESEGMENT_GETINDEXES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOLWORKQUEUE_QUEUESEGMENT_GETINDEXES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CompareExchangeIndexes = ::System::Boolean (*)(void*, ::System::Int32*, ::System::Int32, ::System::Int32*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CompareExchangeIndexes { static constexpr ::std::uintptr_t rva = 0x1E128570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareExchangeIndexes"; using Fn = Fn_CompareExchangeIndexes; };
    ::System::Boolean CompareExchangeIndexes(::System::Int32* a1, ::System::Int32 a2, ::System::Int32* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOLWORKQUEUE_QUEUESEGMENT_COMPAREEXCHANGEINDEXES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32*, ::System::Int32, ::System::Int32*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOLWORKQUEUE_QUEUESEGMENT_COMPAREEXCHANGEINDEXES_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsUsedUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsUsedUp { static constexpr ::std::uintptr_t rva = 0x1E127DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUsedUp"; using Fn = Fn_IsUsedUp; };
    ::System::Boolean IsUsedUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOLWORKQUEUE_QUEUESEGMENT_ISUSEDUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOLWORKQUEUE_QUEUESEGMENT_ISUSEDUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryEnqueue = ::System::Boolean (*)(void*, ::System::Threading::IThreadPoolWorkItem*, const ::MethodInfo*);
    struct Hook_TryEnqueue { static constexpr ::std::uintptr_t rva = 0x1E1273C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryEnqueue"; using Fn = Fn_TryEnqueue; };
    ::System::Boolean TryEnqueue(::System::Threading::IThreadPoolWorkItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOLWORKQUEUE_QUEUESEGMENT_TRYENQUEUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::IThreadPoolWorkItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOLWORKQUEUE_QUEUESEGMENT_TRYENQUEUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryDequeue = ::System::Boolean (*)(void*, ::System::Threading::IThreadPoolWorkItem**, const ::MethodInfo*);
    struct Hook_TryDequeue { static constexpr ::std::uintptr_t rva = 0x1E127CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryDequeue"; using Fn = Fn_TryDequeue; };
    ::System::Boolean TryDequeue(::System::Threading::IThreadPoolWorkItem** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOLWORKQUEUE_QUEUESEGMENT_TRYDEQUEUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::IThreadPoolWorkItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOLWORKQUEUE_QUEUESEGMENT_TRYDEQUEUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThreadPoolWorkQueue__QueueSegment) == 0x28, "ThreadPoolWorkQueue__QueueSegment size mismatch");
static_assert(offsetof(ThreadPoolWorkQueue__QueueSegment, nodes) == 0x10, "ThreadPoolWorkQueue__QueueSegment.nodes offset mismatch");
static_assert(offsetof(ThreadPoolWorkQueue__QueueSegment, Next) == 0x18, "ThreadPoolWorkQueue__QueueSegment.Next offset mismatch");
static_assert(offsetof(ThreadPoolWorkQueue__QueueSegment, indexes) == 0x20, "ThreadPoolWorkQueue__QueueSegment.indexes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
