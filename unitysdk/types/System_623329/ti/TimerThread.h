#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_TIMERTHREAD_CCTOR_OFFSET UNITYSDK_OFFSET(0x21236F80)
#define SYSTEM_NET_TIMERTHREAD_CREATEQUEUE_OFFSET UNITYSDK_OFFSET(0x21237280)
#define SYSTEM_NET_TIMERTHREAD_STOPTIMERTHREAD_OFFSET UNITYSDK_OFFSET(0x21237550)
#define SYSTEM_NET_TIMERTHREAD_ONDOMAINUNLOAD_OFFSET UNITYSDK_OFFSET(0x212375D0)

namespace System::Net {
namespace offsets {
struct TimerThread_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2784u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_ThreadShutdownEvent = 0x47020u;
    static constexpr ::std::uint32_t kStatic_s_ThreadReadyEvent = 0x47028u;
    static constexpr ::std::uint32_t kStatic_s_QueuesCache = 0x47030u;
    static constexpr ::std::uint32_t kStatic_s_NewQueues = 0x47038u;
    static constexpr ::std::uint32_t kStatic_s_Queues = 0x47040u;
    static constexpr ::std::uint32_t kStatic_s_ThreadEvents = 0x47048u;
    static constexpr ::std::uint32_t kStatic_s_ThreadState = 0x10480u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21236F80u;
    static constexpr ::std::uintptr_t kRva_CreateQueue = 0x21237280u;
    static constexpr ::std::uintptr_t kRva_StopTimerThread = 0x21237550u;
    static constexpr ::std::uintptr_t kRva_OnDomainUnload = 0x212375D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimerThread_TypeDefinitionIndex = 2784u;
#pragma pack(push, 1)
class TimerThread : public ::Il2CppObject {
public:
    using Queue = ::System::Net::TimerThread__Queue;
    using Timer = ::System::Net::TimerThread__Timer;
    using Callback = ::System::Net::TimerThread__Callback;
    using TimerQueue = ::System::Net::TimerThread__TimerQueue;
    using InfiniteTimerQueue = ::System::Net::TimerThread__InfiniteTimerQueue;
    using TimerNode = ::System::Net::TimerThread__TimerNode;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Threading::ManualResetEvent** StaticGet_s_ThreadShutdownEvent() noexcept {
        return reinterpret_cast<::System::Threading::ManualResetEvent**>(::Il2CppClass::GetStaticFieldFromIndex(TimerThread_TypeDefinitionIndex, 0x47020u));
    }
    [[nodiscard]] static ::System::Threading::AutoResetEvent** StaticGet_s_ThreadReadyEvent() noexcept {
        return reinterpret_cast<::System::Threading::AutoResetEvent**>(::Il2CppClass::GetStaticFieldFromIndex(TimerThread_TypeDefinitionIndex, 0x47028u));
    }
    [[nodiscard]] static ::System::Collections::Hashtable** StaticGet_s_QueuesCache() noexcept {
        return reinterpret_cast<::System::Collections::Hashtable**>(::Il2CppClass::GetStaticFieldFromIndex(TimerThread_TypeDefinitionIndex, 0x47030u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_NewQueues() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TimerThread_TypeDefinitionIndex, 0x47038u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_Queues() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TimerThread_TypeDefinitionIndex, 0x47040u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Threading::WaitHandle*>** StaticGet_s_ThreadEvents() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Threading::WaitHandle*>**>(::Il2CppClass::GetStaticFieldFromIndex(TimerThread_TypeDefinitionIndex, 0x47048u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_ThreadState() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TimerThread_TypeDefinitionIndex, 0x10480u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21236F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_TIMERTHREAD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_TIMERTHREAD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateQueue = ::System::Net::TimerThread__Queue* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CreateQueue { static constexpr ::std::uintptr_t rva = 0x21237280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateQueue"; using Fn = Fn_CreateQueue; };
    static ::System::Net::TimerThread__Queue* CreateQueue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_TIMERTHREAD_CREATEQUEUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::TimerThread__Queue* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_TIMERTHREAD_CREATEQUEUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StopTimerThread = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_StopTimerThread { static constexpr ::std::uintptr_t rva = 0x21237550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopTimerThread"; using Fn = Fn_StopTimerThread; };
    static ::System::Void StopTimerThread(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_TIMERTHREAD_STOPTIMERTHREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_TIMERTHREAD_STOPTIMERTHREAD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnDomainUnload = ::System::Void (*)(::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*);
    struct Hook_OnDomainUnload { static constexpr ::std::uintptr_t rva = 0x212375D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDomainUnload"; using Fn = Fn_OnDomainUnload; };
    static ::System::Void OnDomainUnload(::Il2CppObject* a1, ::System::EventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_TIMERTHREAD_ONDOMAINUNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_TIMERTHREAD_ONDOMAINUNLOAD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimerThread) == 0x10, "TimerThread size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
