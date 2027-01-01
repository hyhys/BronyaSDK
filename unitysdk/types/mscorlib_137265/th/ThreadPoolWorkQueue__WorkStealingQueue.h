#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/sp/SpinLock.h"

#define SYSTEM_THREADING_THREADPOOLWORKQUEUE_WORKSTEALINGQUEUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E128860)
#define SYSTEM_THREADING_THREADPOOLWORKQUEUE_WORKSTEALINGQUEUE_LOCALPUSH_OFFSET UNITYSDK_OFFSET(0x1E126E60)
#define SYSTEM_THREADING_THREADPOOLWORKQUEUE_WORKSTEALINGQUEUE_LOCALFINDANDPOP_OFFSET UNITYSDK_OFFSET(0x1E127460)
#define SYSTEM_THREADING_THREADPOOLWORKQUEUE_WORKSTEALINGQUEUE_LOCALPOP_OFFSET UNITYSDK_OFFSET(0x1E1279E0)
#define SYSTEM_THREADING_THREADPOOLWORKQUEUE_WORKSTEALINGQUEUE_TRYSTEAL_OFFSET UNITYSDK_OFFSET(0x1E127DE0)
#define SYSTEM_THREADING_THREADPOOLWORKQUEUE_WORKSTEALINGQUEUE_TRYSTEAL_OFFSET_2 UNITYSDK_OFFSET(0x1E1285B0)

namespace System::Threading {
namespace offsets {
struct ThreadPoolWorkQueue__WorkStealingQueue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 860u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_array = 0x10u;
    static constexpr ::std::size_t kField_m_headIndex = 0x18u;
    static constexpr ::std::size_t kField_m_mask = 0x1Cu;
    static constexpr ::std::size_t kField_m_tailIndex = 0x20u;
    static constexpr ::std::size_t kField_m_foreignLock = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E128860u;
    static constexpr ::std::uintptr_t kRva_LocalPush = 0x1E126E60u;
    static constexpr ::std::uintptr_t kRva_LocalFindAndPop = 0x1E127460u;
    static constexpr ::std::uintptr_t kRva_LocalPop = 0x1E1279E0u;
    static constexpr ::std::uintptr_t kRva_TrySteal = 0x1E127DE0u;
    static constexpr ::std::uintptr_t kRva_TrySteal_2 = 0x1E1285B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThreadPoolWorkQueue__WorkStealingQueue_TypeDefinitionIndex = 860u;
#pragma pack(push, 1)
class ThreadPoolWorkQueue__WorkStealingQueue : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Threading::IThreadPoolWorkItem*>* m_array; // 0x10
    ::System::Int32 m_headIndex; // 0x18
    ::System::Int32 m_mask; // 0x1C
    ::System::Int32 m_tailIndex; // 0x20
    ::System::Threading::SpinLock m_foreignLock; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E128860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOLWORKQUEUE_WORKSTEALINGQUEUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOLWORKQUEUE_WORKSTEALINGQUEUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LocalPush = ::System::Void (*)(void*, ::System::Threading::IThreadPoolWorkItem*, const ::MethodInfo*);
    struct Hook_LocalPush { static constexpr ::std::uintptr_t rva = 0x1E126E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocalPush"; using Fn = Fn_LocalPush; };
    ::System::Void LocalPush(::System::Threading::IThreadPoolWorkItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOLWORKQUEUE_WORKSTEALINGQUEUE_LOCALPUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::IThreadPoolWorkItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOLWORKQUEUE_WORKSTEALINGQUEUE_LOCALPUSH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LocalFindAndPop = ::System::Boolean (*)(void*, ::System::Threading::IThreadPoolWorkItem*, const ::MethodInfo*);
    struct Hook_LocalFindAndPop { static constexpr ::std::uintptr_t rva = 0x1E127460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocalFindAndPop"; using Fn = Fn_LocalFindAndPop; };
    ::System::Boolean LocalFindAndPop(::System::Threading::IThreadPoolWorkItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOLWORKQUEUE_WORKSTEALINGQUEUE_LOCALFINDANDPOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::IThreadPoolWorkItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOLWORKQUEUE_WORKSTEALINGQUEUE_LOCALFINDANDPOP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LocalPop = ::System::Boolean (*)(void*, ::System::Threading::IThreadPoolWorkItem**, const ::MethodInfo*);
    struct Hook_LocalPop { static constexpr ::std::uintptr_t rva = 0x1E1279E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocalPop"; using Fn = Fn_LocalPop; };
    ::System::Boolean LocalPop(::System::Threading::IThreadPoolWorkItem** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOLWORKQUEUE_WORKSTEALINGQUEUE_LOCALPOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::IThreadPoolWorkItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOLWORKQUEUE_WORKSTEALINGQUEUE_LOCALPOP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrySteal = ::System::Boolean (*)(void*, ::System::Threading::IThreadPoolWorkItem**, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_TrySteal { static constexpr ::std::uintptr_t rva = 0x1E127DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySteal"; using Fn = Fn_TrySteal; };
    ::System::Boolean TrySteal(::System::Threading::IThreadPoolWorkItem** a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOLWORKQUEUE_WORKSTEALINGQUEUE_TRYSTEAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::IThreadPoolWorkItem**, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOLWORKQUEUE_WORKSTEALINGQUEUE_TRYSTEAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TrySteal_2 = ::System::Boolean (*)(void*, ::System::Threading::IThreadPoolWorkItem**, ::System::Boolean*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TrySteal_2 { static constexpr ::std::uintptr_t rva = 0x1E1285B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySteal"; using Fn = Fn_TrySteal_2; };
    ::System::Boolean TrySteal_2(::System::Threading::IThreadPoolWorkItem** a1, ::System::Boolean* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOLWORKQUEUE_WORKSTEALINGQUEUE_TRYSTEAL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::IThreadPoolWorkItem**, ::System::Boolean*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOLWORKQUEUE_WORKSTEALINGQUEUE_TRYSTEAL_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThreadPoolWorkQueue__WorkStealingQueue) == 0x28, "ThreadPoolWorkQueue__WorkStealingQueue size mismatch");
static_assert(offsetof(ThreadPoolWorkQueue__WorkStealingQueue, m_array) == 0x10, "ThreadPoolWorkQueue__WorkStealingQueue.m_array offset mismatch");
static_assert(offsetof(ThreadPoolWorkQueue__WorkStealingQueue, m_headIndex) == 0x18, "ThreadPoolWorkQueue__WorkStealingQueue.m_headIndex offset mismatch");
static_assert(offsetof(ThreadPoolWorkQueue__WorkStealingQueue, m_mask) == 0x1C, "ThreadPoolWorkQueue__WorkStealingQueue.m_mask offset mismatch");
static_assert(offsetof(ThreadPoolWorkQueue__WorkStealingQueue, m_tailIndex) == 0x20, "ThreadPoolWorkQueue__WorkStealingQueue.m_tailIndex offset mismatch");
static_assert(offsetof(ThreadPoolWorkQueue__WorkStealingQueue, m_foreignLock) == 0x24, "ThreadPoolWorkQueue__WorkStealingQueue.m_foreignLock offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
