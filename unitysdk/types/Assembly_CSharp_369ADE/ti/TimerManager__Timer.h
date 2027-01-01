#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TIMERMANAGER_TIMER_CTOR_OFFSET UNITYSDK_OFFSET(0xF7104A0)
#define RPG_CLIENT_TIMERMANAGER_TIMER_GET_ISSTOPED_OFFSET UNITYSDK_OFFSET(0xF710410)
#define RPG_CLIENT_TIMERMANAGER_TIMER_SET_ISSTOPED_OFFSET UNITYSDK_OFFSET(0xF710420)
#define RPG_CLIENT_TIMERMANAGER_TIMER_GET_STARTSTAMP_OFFSET UNITYSDK_OFFSET(0xF710430)
#define RPG_CLIENT_TIMERMANAGER_TIMER_SET_STARTSTAMP_OFFSET UNITYSDK_OFFSET(0xF710440)
#define RPG_CLIENT_TIMERMANAGER_TIMER_GET_TIMESPAN_OFFSET UNITYSDK_OFFSET(0xF710450)
#define RPG_CLIENT_TIMERMANAGER_TIMER_SET_TIMESPAN_OFFSET UNITYSDK_OFFSET(0xF710460)
#define RPG_CLIENT_TIMERMANAGER_TIMER_GET_ISREPEAT_OFFSET UNITYSDK_OFFSET(0xF710470)
#define RPG_CLIENT_TIMERMANAGER_TIMER_SET_ISREPEAT_OFFSET UNITYSDK_OFFSET(0xF710480)
#define RPG_CLIENT_TIMERMANAGER_TIMER_GET_ISTIMEOUT_OFFSET UNITYSDK_OFFSET(0xF710490)
#define RPG_CLIENT_TIMERMANAGER_TIMER_CANCEL_OFFSET UNITYSDK_OFFSET(0xF70FFB0)
#define RPG_CLIENT_TIMERMANAGER_TIMER_SETCALLBACK_OFFSET UNITYSDK_OFFSET(0xF70F3C0)
#define RPG_CLIENT_TIMERMANAGER_TIMER_INVOKE_OFFSET UNITYSDK_OFFSET(0xF7104B0)
#define RPG_CLIENT_TIMERMANAGER_TIMER_RESET_OFFSET UNITYSDK_OFFSET(0xF710590)
#define RPG_CLIENT_TIMERMANAGER_TIMER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF710240)
#define RPG_CLIENT_TIMERMANAGER_TIMER_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xF7105D0)
#define RPG_CLIENT_TIMERMANAGER_TIMER_ONNEW_OFFSET UNITYSDK_OFFSET(0xF710630)
#define RPG_CLIENT_TIMERMANAGER_TIMER_TICK_OFFSET UNITYSDK_OFFSET(0xF70FDA0)

namespace RPG::Client {
namespace offsets {
struct TimerManager__Timer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71460u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_action = 0x10u;
    static constexpr ::std::size_t kField_manager = 0x18u;
    static constexpr ::std::size_t kField_StartMsTimeStamp = 0x20u;
    static constexpr ::std::size_t kField_LastTickMsTimeStamp = 0x28u;
    static constexpr ::std::size_t kField_TimerID = 0x30u;
    static constexpr ::std::size_t kField_m_IsStoped_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_IsRepeat_k_u_BackingField = 0x35u;
    static constexpr ::std::size_t kField_m_StartStamp_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_TimeSpan_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_RepeatMsTimeSpan = 0x40u;
    static constexpr ::std::size_t kField_FinishMsTimeStamp = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7104A0u;
    static constexpr ::std::uintptr_t kRva_get_IsStoped = 0xF710410u;
    static constexpr ::std::uintptr_t kRva_set_IsStoped = 0xF710420u;
    static constexpr ::std::uintptr_t kRva_get_StartStamp = 0xF710430u;
    static constexpr ::std::uintptr_t kRva_set_StartStamp = 0xF710440u;
    static constexpr ::std::uintptr_t kRva_get_TimeSpan = 0xF710450u;
    static constexpr ::std::uintptr_t kRva_set_TimeSpan = 0xF710460u;
    static constexpr ::std::uintptr_t kRva_get_IsRepeat = 0xF710470u;
    static constexpr ::std::uintptr_t kRva_set_IsRepeat = 0xF710480u;
    static constexpr ::std::uintptr_t kRva_get_IsTimeOut = 0xF710490u;
    static constexpr ::std::uintptr_t kRva_Cancel = 0xF70FFB0u;
    static constexpr ::std::uintptr_t kRva_setCallback = 0xF70F3C0u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0xF7104B0u;
    static constexpr ::std::uintptr_t kRva_m_Reset = 0xF710590u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF710240u;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0xF7105D0u;
    static constexpr int kSlot_OnRecycle = 4;
    static constexpr ::std::uintptr_t kRva_OnNew = 0xF710630u;
    static constexpr int kSlot_OnNew = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF70FDA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimerManager__Timer_TypeDefinitionIndex = 71460u;
#pragma pack(push, 1)
class TimerManager__Timer : public ::Il2CppObject {
public:
    ::System::Action* action; // 0x10
    ::RPG::Client::TimerManager* manager; // 0x18
    ::System::UInt64 StartMsTimeStamp; // 0x20
    ::System::UInt64 LastTickMsTimeStamp; // 0x28
    ::System::Int32 TimerID; // 0x30
    ::System::Boolean m_IsStoped_k_u_BackingField; // 0x34
    ::System::Boolean m_IsRepeat_k_u_BackingField; // 0x35
    ::std::uint8_t _pad_0x36[0x2];
    ::System::Single m_StartStamp_k_u_BackingField; // 0x38
    ::System::Single m_TimeSpan_k_u_BackingField; // 0x3C
    ::System::UInt64 RepeatMsTimeSpan; // 0x40
    ::System::UInt64 FinishMsTimeStamp; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7104A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMERMANAGER_TIMER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMERMANAGER_TIMER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsStoped = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStoped { static constexpr ::std::uintptr_t rva = 0xF710410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsStoped"; using Fn = Fn_get_IsStoped; };
    ::System::Boolean get_IsStoped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMERMANAGER_TIMER_GET_ISSTOPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMERMANAGER_TIMER_GET_ISSTOPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsStoped = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsStoped { static constexpr ::std::uintptr_t rva = 0xF710420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsStoped"; using Fn = Fn_set_IsStoped; };
    ::System::Void set_IsStoped(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMERMANAGER_TIMER_SET_ISSTOPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMERMANAGER_TIMER_SET_ISSTOPED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartStamp = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartStamp { static constexpr ::std::uintptr_t rva = 0xF710430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartStamp"; using Fn = Fn_get_StartStamp; };
    ::System::Single get_StartStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMERMANAGER_TIMER_GET_STARTSTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMERMANAGER_TIMER_GET_STARTSTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartStamp = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_StartStamp { static constexpr ::std::uintptr_t rva = 0xF710440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartStamp"; using Fn = Fn_set_StartStamp; };
    ::System::Void set_StartStamp(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMERMANAGER_TIMER_SET_STARTSTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMERMANAGER_TIMER_SET_STARTSTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TimeSpan = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeSpan { static constexpr ::std::uintptr_t rva = 0xF710450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeSpan"; using Fn = Fn_get_TimeSpan; };
    ::System::Single get_TimeSpan(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMERMANAGER_TIMER_GET_TIMESPAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMERMANAGER_TIMER_GET_TIMESPAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimeSpan = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TimeSpan { static constexpr ::std::uintptr_t rva = 0xF710460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimeSpan"; using Fn = Fn_set_TimeSpan; };
    ::System::Void set_TimeSpan(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMERMANAGER_TIMER_SET_TIMESPAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMERMANAGER_TIMER_SET_TIMESPAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRepeat = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRepeat { static constexpr ::std::uintptr_t rva = 0xF710470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRepeat"; using Fn = Fn_get_IsRepeat; };
    ::System::Boolean get_IsRepeat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMERMANAGER_TIMER_GET_ISREPEAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMERMANAGER_TIMER_GET_ISREPEAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRepeat = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRepeat { static constexpr ::std::uintptr_t rva = 0xF710480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRepeat"; using Fn = Fn_set_IsRepeat; };
    ::System::Void set_IsRepeat(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMERMANAGER_TIMER_SET_ISREPEAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMERMANAGER_TIMER_SET_ISREPEAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsTimeOut = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTimeOut { static constexpr ::std::uintptr_t rva = 0xF710490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTimeOut"; using Fn = Fn_get_IsTimeOut; };
    ::System::Boolean get_IsTimeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMERMANAGER_TIMER_GET_ISTIMEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMERMANAGER_TIMER_GET_ISTIMEOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Cancel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cancel { static constexpr ::std::uintptr_t rva = 0xF70FFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cancel"; using Fn = Fn_Cancel; };
    ::System::Void Cancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMERMANAGER_TIMER_CANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMERMANAGER_TIMER_CANCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_setCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_setCallback { static constexpr ::std::uintptr_t rva = 0xF70F3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "setCallback"; using Fn = Fn_setCallback; };
    ::System::Void setCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMERMANAGER_TIMER_SETCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMERMANAGER_TIMER_SETCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Invoke = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0xF7104B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Void Invoke(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMERMANAGER_TIMER_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMERMANAGER_TIMER_INVOKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Reset { static constexpr ::std::uintptr_t rva = 0xF710590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Reset"; using Fn = Fn_m_Reset; };
    ::System::Void m_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMERMANAGER_TIMER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMERMANAGER_TIMER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF710240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMERMANAGER_TIMER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMERMANAGER_TIMER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRecycle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0xF7105D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Boolean OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMERMANAGER_TIMER_ONRECYCLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMERMANAGER_TIMER_ONRECYCLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnNew = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnNew { static constexpr ::std::uintptr_t rva = 0xF710630u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnNew"; using Fn = Fn_OnNew; };
    ::System::Void OnNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMERMANAGER_TIMER_ONNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMERMANAGER_TIMER_ONNEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnNew() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF70FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMERMANAGER_TIMER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMERMANAGER_TIMER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimerManager__Timer) == 0x50, "TimerManager__Timer size mismatch");
static_assert(offsetof(TimerManager__Timer, action) == 0x10, "TimerManager__Timer.action offset mismatch");
static_assert(offsetof(TimerManager__Timer, manager) == 0x18, "TimerManager__Timer.manager offset mismatch");
static_assert(offsetof(TimerManager__Timer, StartMsTimeStamp) == 0x20, "TimerManager__Timer.StartMsTimeStamp offset mismatch");
static_assert(offsetof(TimerManager__Timer, LastTickMsTimeStamp) == 0x28, "TimerManager__Timer.LastTickMsTimeStamp offset mismatch");
static_assert(offsetof(TimerManager__Timer, TimerID) == 0x30, "TimerManager__Timer.TimerID offset mismatch");
static_assert(offsetof(TimerManager__Timer, m_IsStoped_k_u_BackingField) == 0x34, "TimerManager__Timer.m_IsStoped_k_u_BackingField offset mismatch");
static_assert(offsetof(TimerManager__Timer, m_IsRepeat_k_u_BackingField) == 0x35, "TimerManager__Timer.m_IsRepeat_k_u_BackingField offset mismatch");
static_assert(offsetof(TimerManager__Timer, m_StartStamp_k_u_BackingField) == 0x38, "TimerManager__Timer.m_StartStamp_k_u_BackingField offset mismatch");
static_assert(offsetof(TimerManager__Timer, m_TimeSpan_k_u_BackingField) == 0x3C, "TimerManager__Timer.m_TimeSpan_k_u_BackingField offset mismatch");
static_assert(offsetof(TimerManager__Timer, RepeatMsTimeSpan) == 0x40, "TimerManager__Timer.RepeatMsTimeSpan offset mismatch");
static_assert(offsetof(TimerManager__Timer, FinishMsTimeStamp) == 0x48, "TimerManager__Timer.FinishMsTimeStamp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
