#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/co/Component.h"

#define SYSTEM_TIMERS_TIMER_CTOR_OFFSET UNITYSDK_OFFSET(0x212849A0)
#define SYSTEM_TIMERS_TIMER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21284A50)
#define SYSTEM_TIMERS_TIMER_SET_AUTORESET_OFFSET UNITYSDK_OFFSET(0x21284DB0)
#define SYSTEM_TIMERS_TIMER_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0x21284E70)
#define SYSTEM_TIMERS_TIMER_CALCULATEROUNDEDINTERVAL_OFFSET UNITYSDK_OFFSET(0x21284C10)
#define SYSTEM_TIMERS_TIMER_UPDATETIMER_OFFSET UNITYSDK_OFFSET(0x21284E20)
#define SYSTEM_TIMERS_TIMER_ADD_ELAPSED_OFFSET UNITYSDK_OFFSET(0x21285010)
#define SYSTEM_TIMERS_TIMER_REMOVE_ELAPSED_OFFSET UNITYSDK_OFFSET(0x21285070)
#define SYSTEM_TIMERS_TIMER_GET_SITE_OFFSET UNITYSDK_OFFSET(0x212850D0)
#define SYSTEM_TIMERS_TIMER_GET_SYNCHRONIZINGOBJECT_OFFSET UNITYSDK_OFFSET(0x212850E0)
#define SYSTEM_TIMERS_TIMER_CLOSE_OFFSET UNITYSDK_OFFSET(0x212852D0)
#define SYSTEM_TIMERS_TIMER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21285300)
#define SYSTEM_TIMERS_TIMER_START_OFFSET UNITYSDK_OFFSET(0x21285340)
#define SYSTEM_TIMERS_TIMER_STOP_OFFSET UNITYSDK_OFFSET(0x21285350)
#define SYSTEM_TIMERS_TIMER_MYTIMERCALLBACK_OFFSET UNITYSDK_OFFSET(0x212853D0)

namespace System::Timers {
namespace offsets {
struct Timer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2494u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cookie = 0x28u;
    static constexpr ::std::size_t kField_timer = 0x30u;
    static constexpr ::std::size_t kField_synchronizingObject = 0x38u;
    static constexpr ::std::size_t kField_callback = 0x40u;
    static constexpr ::std::size_t kField_onIntervalElapsed = 0x48u;
    static constexpr ::std::size_t kField_interval = 0x50u;
    static constexpr ::std::size_t kField_delayedEnable = 0x58u;
    static constexpr ::std::size_t kField_disposed = 0x59u;
    static constexpr ::std::size_t kField_enabled = 0x5Au;
    static constexpr ::std::size_t kField_initializing = 0x5Bu;
    static constexpr ::std::size_t kField_autoReset = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212849A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21284A50u;
    static constexpr ::std::uintptr_t kRva_set_AutoReset = 0x21284DB0u;
    static constexpr ::std::uintptr_t kRva_set_Enabled = 0x21284E70u;
    static constexpr ::std::uintptr_t kRva_CalculateRoundedInterval = 0x21284C10u;
    static constexpr ::std::uintptr_t kRva_UpdateTimer = 0x21284E20u;
    static constexpr ::std::uintptr_t kRva_add_Elapsed = 0x21285010u;
    static constexpr ::std::uintptr_t kRva_remove_Elapsed = 0x21285070u;
    static constexpr ::std::uintptr_t kRva_get_Site = 0x212850D0u;
    static constexpr int kSlot_get_Site = 9;
    static constexpr ::std::uintptr_t kRva_get_SynchronizingObject = 0x212850E0u;
    static constexpr ::std::uintptr_t kRva_Close = 0x212852D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21285300u;
    static constexpr int kSlot_Dispose = 10;
    static constexpr ::std::uintptr_t kRva_Start = 0x21285340u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x21285350u;
    static constexpr ::std::uintptr_t kRva_MyTimerCallback = 0x212853D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Timer_TypeDefinitionIndex = 2494u;
#pragma pack(push, 1)
class Timer : public ::System::ComponentModel::Component {
public:
    ::Il2CppObject* cookie; // 0x28
    ::System::Threading::Timer* timer; // 0x30
    ::System::ComponentModel::ISynchronizeInvoke* synchronizingObject; // 0x38
    ::System::Threading::TimerCallback* callback; // 0x40
    ::System::Timers::ElapsedEventHandler* onIntervalElapsed; // 0x48
    ::System::Double interval; // 0x50
    ::System::Boolean delayedEnable; // 0x58
    ::System::Boolean disposed; // 0x59
    ::System::Boolean enabled; // 0x5A
    ::System::Boolean initializing; // 0x5B
    ::System::Boolean autoReset; // 0x5C
    ::std::uint8_t _tail_pad_0x5D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212849A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMERS_TIMER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMERS_TIMER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21284A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMERS_TIMER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMERS_TIMER_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_AutoReset = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AutoReset { static constexpr ::std::uintptr_t rva = 0x21284DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AutoReset"; using Fn = Fn_set_AutoReset; };
    ::System::Void set_AutoReset(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMERS_TIMER_SET_AUTORESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMERS_TIMER_SET_AUTORESET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Enabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Enabled { static constexpr ::std::uintptr_t rva = 0x21284E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Enabled"; using Fn = Fn_set_Enabled; };
    ::System::Void set_Enabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMERS_TIMER_SET_ENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMERS_TIMER_SET_ENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalculateRoundedInterval = ::System::Int32 (*)(::System::Double, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CalculateRoundedInterval { static constexpr ::std::uintptr_t rva = 0x21284C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateRoundedInterval"; using Fn = Fn_CalculateRoundedInterval; };
    static ::System::Int32 CalculateRoundedInterval(::System::Double a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMERS_TIMER_CALCULATEROUNDEDINTERVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Double, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMERS_TIMER_CALCULATEROUNDEDINTERVAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UpdateTimer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateTimer { static constexpr ::std::uintptr_t rva = 0x21284E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTimer"; using Fn = Fn_UpdateTimer; };
    ::System::Void UpdateTimer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMERS_TIMER_UPDATETIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMERS_TIMER_UPDATETIMER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_Elapsed = ::System::Void (*)(void*, ::System::Timers::ElapsedEventHandler*, const ::MethodInfo*);
    struct Hook_add_Elapsed { static constexpr ::std::uintptr_t rva = 0x21285010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_Elapsed"; using Fn = Fn_add_Elapsed; };
    ::System::Void add_Elapsed(::System::Timers::ElapsedEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMERS_TIMER_ADD_ELAPSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Timers::ElapsedEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMERS_TIMER_ADD_ELAPSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_Elapsed = ::System::Void (*)(void*, ::System::Timers::ElapsedEventHandler*, const ::MethodInfo*);
    struct Hook_remove_Elapsed { static constexpr ::std::uintptr_t rva = 0x21285070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_Elapsed"; using Fn = Fn_remove_Elapsed; };
    ::System::Void remove_Elapsed(::System::Timers::ElapsedEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMERS_TIMER_REMOVE_ELAPSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Timers::ElapsedEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMERS_TIMER_REMOVE_ELAPSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Site = ::System::ComponentModel::ISite* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Site { static constexpr ::std::uintptr_t rva = 0x212850D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Site"; using Fn = Fn_get_Site; };
    ::System::ComponentModel::ISite* get_Site(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMERS_TIMER_GET_SITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::ISite* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMERS_TIMER_GET_SITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::ComponentModel::ISite* CallVirtual_get_Site() {
        return ::unitysdk::invoke_virtual<::System::ComponentModel::ISite*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_SynchronizingObject = ::System::ComponentModel::ISynchronizeInvoke* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SynchronizingObject { static constexpr ::std::uintptr_t rva = 0x212850E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SynchronizingObject"; using Fn = Fn_get_SynchronizingObject; };
    ::System::ComponentModel::ISynchronizeInvoke* get_SynchronizingObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMERS_TIMER_GET_SYNCHRONIZINGOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::ISynchronizeInvoke* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMERS_TIMER_GET_SYNCHRONIZINGOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x212852D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMERS_TIMER_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMERS_TIMER_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21285300u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMERS_TIMER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMERS_TIMER_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x21285340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMERS_TIMER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMERS_TIMER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x21285350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMERS_TIMER_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMERS_TIMER_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MyTimerCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MyTimerCallback { static constexpr ::std::uintptr_t rva = 0x212853D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MyTimerCallback"; using Fn = Fn_MyTimerCallback; };
    ::System::Void MyTimerCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMERS_TIMER_MYTIMERCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMERS_TIMER_MYTIMERCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Timer) == 0x60, "Timer size mismatch");
static_assert(offsetof(Timer, cookie) == 0x28, "Timer.cookie offset mismatch");
static_assert(offsetof(Timer, timer) == 0x30, "Timer.timer offset mismatch");
static_assert(offsetof(Timer, synchronizingObject) == 0x38, "Timer.synchronizingObject offset mismatch");
static_assert(offsetof(Timer, callback) == 0x40, "Timer.callback offset mismatch");
static_assert(offsetof(Timer, onIntervalElapsed) == 0x48, "Timer.onIntervalElapsed offset mismatch");
static_assert(offsetof(Timer, interval) == 0x50, "Timer.interval offset mismatch");
static_assert(offsetof(Timer, delayedEnable) == 0x58, "Timer.delayedEnable offset mismatch");
static_assert(offsetof(Timer, disposed) == 0x59, "Timer.disposed offset mismatch");
static_assert(offsetof(Timer, enabled) == 0x5A, "Timer.enabled offset mismatch");
static_assert(offsetof(Timer, initializing) == 0x5B, "Timer.initializing offset mismatch");
static_assert(offsetof(Timer, autoReset) == 0x5C, "Timer.autoReset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Timers
