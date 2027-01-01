#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_THREADPOOLWORKQUEUETHREADLOCALS_CTOR_OFFSET UNITYSDK_OFFSET(0x1E126C50)
#define SYSTEM_THREADING_THREADPOOLWORKQUEUETHREADLOCALS_CLEANUP_OFFSET UNITYSDK_OFFSET(0x1E1288A0)
#define SYSTEM_THREADING_THREADPOOLWORKQUEUETHREADLOCALS_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1E128970)

namespace System::Threading {
namespace offsets {
struct ThreadPoolWorkQueueThreadLocals_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 862u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_workQueue = 0x10u;
    static constexpr ::std::size_t kField_workStealingQueue = 0x18u;
    static constexpr ::std::size_t kField_random = 0x20u;
    static constexpr ::std::uint32_t kStatic_threadLocals = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E126C50u;
    static constexpr ::std::uintptr_t kRva_CleanUp = 0x1E1288A0u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1E128970u;
    static constexpr int kSlot_Finalize = 1;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThreadPoolWorkQueueThreadLocals_TypeDefinitionIndex = 862u;
#pragma pack(push, 1)
class ThreadPoolWorkQueueThreadLocals : public ::Il2CppObject {
public:
    ::System::Threading::ThreadPoolWorkQueue* workQueue; // 0x10
    ::System::Threading::ThreadPoolWorkQueue__WorkStealingQueue* workStealingQueue; // 0x18
    ::System::Random* random; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Threading::ThreadPoolWorkQueueThreadLocals** StaticGet_threadLocals() noexcept {
        return reinterpret_cast<::System::Threading::ThreadPoolWorkQueueThreadLocals**>(::Il2CppClass::GetStaticFieldFromIndex(ThreadPoolWorkQueueThreadLocals_TypeDefinitionIndex, 0x0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Threading::ThreadPoolWorkQueue*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E126C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Threading::ThreadPoolWorkQueue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOLWORKQUEUETHREADLOCALS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::ThreadPoolWorkQueue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOLWORKQUEUETHREADLOCALS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CleanUp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CleanUp { static constexpr ::std::uintptr_t rva = 0x1E1288A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CleanUp"; using Fn = Fn_CleanUp; };
    ::System::Void CleanUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOLWORKQUEUETHREADLOCALS_CLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOLWORKQUEUETHREADLOCALS_CLEANUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1E128970u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOLWORKQUEUETHREADLOCALS_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOLWORKQUEUETHREADLOCALS_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThreadPoolWorkQueueThreadLocals) == 0x28, "ThreadPoolWorkQueueThreadLocals size mismatch");
static_assert(offsetof(ThreadPoolWorkQueueThreadLocals, workQueue) == 0x10, "ThreadPoolWorkQueueThreadLocals.workQueue offset mismatch");
static_assert(offsetof(ThreadPoolWorkQueueThreadLocals, workStealingQueue) == 0x18, "ThreadPoolWorkQueueThreadLocals.workStealingQueue offset mismatch");
static_assert(offsetof(ThreadPoolWorkQueueThreadLocals, random) == 0x20, "ThreadPoolWorkQueueThreadLocals.random offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
