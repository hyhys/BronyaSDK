#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_THREADPOOLQUEUE_CTOR_OFFSET UNITYSDK_OFFSET(0xB9EE580)
#define MIHOYO_SDK_THREADPOOLQUEUE_COMMITTASK_OFFSET UNITYSDK_OFFSET(0xB9EB700)
#define MIHOYO_SDK_THREADPOOLQUEUE_STOP_OFFSET UNITYSDK_OFFSET(0xB9EBBB0)
#define MIHOYO_SDK_THREADPOOLQUEUE_WAKEUP_OFFSET UNITYSDK_OFFSET(0xB9EE8B0)
#define MIHOYO_SDK_THREADPOOLQUEUE_WAIT_OFFSET UNITYSDK_OFFSET(0xB9EE930)
#define MIHOYO_SDK_THREADPOOLQUEUE_SLEEP_OFFSET UNITYSDK_OFFSET(0xB9EE980)
#define MIHOYO_SDK_THREADPOOLQUEUE_ENTERIDELSTATUS_OFFSET UNITYSDK_OFFSET(0xB9EEA10)
#define MIHOYO_SDK_THREADPOOLQUEUE_SETTHREADNAME_OFFSET UNITYSDK_OFFSET(0xB9EEB00)
#define MIHOYO_SDK_THREADPOOLQUEUE_INCREASEIDELRUNNER_OFFSET UNITYSDK_OFFSET(0xB9EEB40)
#define MIHOYO_SDK_THREADPOOLQUEUE_DECREASEIDELRUNNER_OFFSET UNITYSDK_OFFSET(0xB9EEBF0)
#define MIHOYO_SDK_THREADPOOLQUEUE_CHECKANDAUTOGROW_OFFSET UNITYSDK_OFFSET(0xB9EE740)
#define MIHOYO_SDK_THREADPOOLQUEUE_SETCURTHREADNAME_OFFSET UNITYSDK_OFFSET(0xB9EECE0)
#define MIHOYO_SDK_THREADPOOLQUEUE_STARTUPONECONCURRENTRUNNER_OFFSET UNITYSDK_OFFSET(0xB9EECF0)
#define MIHOYO_SDK_THREADPOOLQUEUE_RUNCONCURRENTQUEUE_OFFSET UNITYSDK_OFFSET(0xB9EECA0)
#define MIHOYO_SDK_THREADPOOLQUEUE_RUNSERIALQUEUE_OFFSET UNITYSDK_OFFSET(0xB9EEDD0)
#define MIHOYO_SDK_THREADPOOLQUEUE_STARTUP_OFFSET UNITYSDK_OFFSET(0xB9EE6F0)
#define MIHOYO_SDK_THREADPOOLQUEUE_STARTUPONECONCURRENTRUNNER_B_12_0_OFFSET UNITYSDK_OFFSET(0xB9EEEB0)
#define MIHOYO_SDK_THREADPOOLQUEUE_RUNSERIALQUEUE_B_14_0_OFFSET UNITYSDK_OFFSET(0xB9EF360)

namespace MiHoYo::SDK {
namespace offsets {
struct ThreadPoolQueue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48350u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_strQueueName = 0x10u;
    static constexpr ::std::size_t kField_m_lock = 0x18u;
    static constexpr ::std::size_t kField_m_queueTask = 0x20u;
    static constexpr ::std::size_t kField_m_nWakeupMillisec = 0x28u;
    static constexpr ::std::size_t kField_m_nIdelCount = 0x2Cu;
    static constexpr ::std::size_t kField_m_nRunnerCount = 0x30u;
    static constexpr ::std::size_t kField_m_bIsRun = 0x34u;
    static constexpr ::std::size_t kField_m_bIsAutoGrow = 0x35u;
    static constexpr ::std::size_t kField_m_bIsTimingWakeup = 0x36u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9EE580u;
    static constexpr ::std::uintptr_t kRva_CommitTask = 0xB9EB700u;
    static constexpr ::std::uintptr_t kRva_Stop = 0xB9EBBB0u;
    static constexpr ::std::uintptr_t kRva_Wakeup = 0xB9EE8B0u;
    static constexpr ::std::uintptr_t kRva_Wait = 0xB9EE930u;
    static constexpr ::std::uintptr_t kRva_Sleep_ = 0xB9EE980u;
    static constexpr ::std::uintptr_t kRva_EnterIdelStatus = 0xB9EEA10u;
    static constexpr ::std::uintptr_t kRva_SetThreadName = 0xB9EEB00u;
    static constexpr ::std::uintptr_t kRva_IncreaseIdelRunner = 0xB9EEB40u;
    static constexpr ::std::uintptr_t kRva_DecreaseIdelRunner = 0xB9EEBF0u;
    static constexpr ::std::uintptr_t kRva_CheckAndAutoGrow = 0xB9EE740u;
    static constexpr ::std::uintptr_t kRva_SetCurThreadName = 0xB9EECE0u;
    static constexpr ::std::uintptr_t kRva_StartupOneConcurrentRunner = 0xB9EECF0u;
    static constexpr ::std::uintptr_t kRva_RunConcurrentQueue = 0xB9EECA0u;
    static constexpr ::std::uintptr_t kRva_RunSerialQueue = 0xB9EEDD0u;
    static constexpr ::std::uintptr_t kRva_Startup = 0xB9EE6F0u;
    static constexpr ::std::uintptr_t kRva_m_StartupOneConcurrentRunner_b_u_12_0 = 0xB9EEEB0u;
    static constexpr ::std::uintptr_t kRva_m_RunSerialQueue_b_u_14_0 = 0xB9EF360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThreadPoolQueue_TypeDefinitionIndex = 48350u;
#pragma pack(push, 1)
class ThreadPoolQueue : public ::Il2CppObject {
public:
    ::System::String* m_strQueueName; // 0x10
    ::Il2CppObject* m_lock; // 0x18
    ::Il2CppObject* m_queueTask; // 0x20
    ::System::Int32 m_nWakeupMillisec; // 0x28
    ::System::Int32 m_nIdelCount; // 0x2C
    ::System::Int32 m_nRunnerCount; // 0x30
    ::System::Boolean m_bIsRun; // 0x34
    ::System::Boolean m_bIsAutoGrow; // 0x35
    ::System::Boolean m_bIsTimingWakeup; // 0x36
    ::std::uint8_t _tail_pad_0x37[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9EE580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADPOOLQUEUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, ::System::Int32, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADPOOLQUEUE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CommitTask = ::System::Void (*)(void*, ::MiHoYo::SDK::ThreadPoolTask*, const ::MethodInfo*);
    struct Hook_CommitTask { static constexpr ::std::uintptr_t rva = 0xB9EB700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommitTask"; using Fn = Fn_CommitTask; };
    ::System::Void CommitTask(::MiHoYo::SDK::ThreadPoolTask* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADPOOLQUEUE_COMMITTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ThreadPoolTask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADPOOLQUEUE_COMMITTASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xB9EBBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADPOOLQUEUE_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADPOOLQUEUE_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Wakeup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Wakeup { static constexpr ::std::uintptr_t rva = 0xB9EE8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Wakeup"; using Fn = Fn_Wakeup; };
    ::System::Void Wakeup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADPOOLQUEUE_WAKEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADPOOLQUEUE_WAKEUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Wait = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Wait { static constexpr ::std::uintptr_t rva = 0xB9EE930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Wait"; using Fn = Fn_Wait; };
    ::System::Void Wait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADPOOLQUEUE_WAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADPOOLQUEUE_WAIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sleep_ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Sleep_ { static constexpr ::std::uintptr_t rva = 0xB9EE980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sleep"; using Fn = Fn_Sleep_; };
    ::System::Void Sleep_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADPOOLQUEUE_SLEEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADPOOLQUEUE_SLEEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterIdelStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnterIdelStatus { static constexpr ::std::uintptr_t rva = 0xB9EEA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterIdelStatus"; using Fn = Fn_EnterIdelStatus; };
    ::System::Void EnterIdelStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADPOOLQUEUE_ENTERIDELSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADPOOLQUEUE_ENTERIDELSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetThreadName = ::System::Void (*)(void*, ::System::Threading::Thread*, const ::MethodInfo*);
    struct Hook_SetThreadName { static constexpr ::std::uintptr_t rva = 0xB9EEB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetThreadName"; using Fn = Fn_SetThreadName; };
    ::System::Void SetThreadName(::System::Threading::Thread* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADPOOLQUEUE_SETTHREADNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Thread*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADPOOLQUEUE_SETTHREADNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IncreaseIdelRunner = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IncreaseIdelRunner { static constexpr ::std::uintptr_t rva = 0xB9EEB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IncreaseIdelRunner"; using Fn = Fn_IncreaseIdelRunner; };
    ::System::Void IncreaseIdelRunner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADPOOLQUEUE_INCREASEIDELRUNNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADPOOLQUEUE_INCREASEIDELRUNNER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DecreaseIdelRunner = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DecreaseIdelRunner { static constexpr ::std::uintptr_t rva = 0xB9EEBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecreaseIdelRunner"; using Fn = Fn_DecreaseIdelRunner; };
    ::System::Void DecreaseIdelRunner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADPOOLQUEUE_DECREASEIDELRUNNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADPOOLQUEUE_DECREASEIDELRUNNER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckAndAutoGrow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckAndAutoGrow { static constexpr ::std::uintptr_t rva = 0xB9EE740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAndAutoGrow"; using Fn = Fn_CheckAndAutoGrow; };
    ::System::Void CheckAndAutoGrow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADPOOLQUEUE_CHECKANDAUTOGROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADPOOLQUEUE_CHECKANDAUTOGROW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCurThreadName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetCurThreadName { static constexpr ::std::uintptr_t rva = 0xB9EECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurThreadName"; using Fn = Fn_SetCurThreadName; };
    ::System::Void SetCurThreadName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADPOOLQUEUE_SETCURTHREADNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADPOOLQUEUE_SETCURTHREADNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartupOneConcurrentRunner = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartupOneConcurrentRunner { static constexpr ::std::uintptr_t rva = 0xB9EECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartupOneConcurrentRunner"; using Fn = Fn_StartupOneConcurrentRunner; };
    ::System::Void StartupOneConcurrentRunner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADPOOLQUEUE_STARTUPONECONCURRENTRUNNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADPOOLQUEUE_STARTUPONECONCURRENTRUNNER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RunConcurrentQueue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RunConcurrentQueue { static constexpr ::std::uintptr_t rva = 0xB9EECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RunConcurrentQueue"; using Fn = Fn_RunConcurrentQueue; };
    ::System::Void RunConcurrentQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADPOOLQUEUE_RUNCONCURRENTQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADPOOLQUEUE_RUNCONCURRENTQUEUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RunSerialQueue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RunSerialQueue { static constexpr ::std::uintptr_t rva = 0xB9EEDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RunSerialQueue"; using Fn = Fn_RunSerialQueue; };
    ::System::Void RunSerialQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADPOOLQUEUE_RUNSERIALQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADPOOLQUEUE_RUNSERIALQUEUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Startup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Startup { static constexpr ::std::uintptr_t rva = 0xB9EE6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Startup"; using Fn = Fn_Startup; };
    ::System::Void Startup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADPOOLQUEUE_STARTUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADPOOLQUEUE_STARTUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartupOneConcurrentRunner_b_u_12_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartupOneConcurrentRunner_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xB9EEEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartupOneConcurrentRunner>b__12_0"; using Fn = Fn_m_StartupOneConcurrentRunner_b_u_12_0; };
    ::System::Void m_StartupOneConcurrentRunner_b_u_12_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADPOOLQUEUE_STARTUPONECONCURRENTRUNNER_B_12_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADPOOLQUEUE_STARTUPONECONCURRENTRUNNER_B_12_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RunSerialQueue_b_u_14_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RunSerialQueue_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xB9EF360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RunSerialQueue>b__14_0"; using Fn = Fn_m_RunSerialQueue_b_u_14_0; };
    ::System::Void m_RunSerialQueue_b_u_14_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADPOOLQUEUE_RUNSERIALQUEUE_B_14_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADPOOLQUEUE_RUNSERIALQUEUE_B_14_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThreadPoolQueue) == 0x38, "ThreadPoolQueue size mismatch");
static_assert(offsetof(ThreadPoolQueue, m_strQueueName) == 0x10, "ThreadPoolQueue.m_strQueueName offset mismatch");
static_assert(offsetof(ThreadPoolQueue, m_lock) == 0x18, "ThreadPoolQueue.m_lock offset mismatch");
static_assert(offsetof(ThreadPoolQueue, m_queueTask) == 0x20, "ThreadPoolQueue.m_queueTask offset mismatch");
static_assert(offsetof(ThreadPoolQueue, m_nWakeupMillisec) == 0x28, "ThreadPoolQueue.m_nWakeupMillisec offset mismatch");
static_assert(offsetof(ThreadPoolQueue, m_nIdelCount) == 0x2C, "ThreadPoolQueue.m_nIdelCount offset mismatch");
static_assert(offsetof(ThreadPoolQueue, m_nRunnerCount) == 0x30, "ThreadPoolQueue.m_nRunnerCount offset mismatch");
static_assert(offsetof(ThreadPoolQueue, m_bIsRun) == 0x34, "ThreadPoolQueue.m_bIsRun offset mismatch");
static_assert(offsetof(ThreadPoolQueue, m_bIsAutoGrow) == 0x35, "ThreadPoolQueue.m_bIsAutoGrow offset mismatch");
static_assert(offsetof(ThreadPoolQueue, m_bIsTimingWakeup) == 0x36, "ThreadPoolQueue.m_bIsTimingWakeup offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
