#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_TIMERTHREAD_TIMER_CTOR_OFFSET UNITYSDK_OFFSET(0x21237830)
#define SYSTEM_NET_TIMERTHREAD_TIMER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21237880)

namespace System::Net {
namespace offsets {
struct TimerThread__Timer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2786u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DurationMilliseconds = 0x10u;
    static constexpr ::std::size_t kField_m_StartTimeMilliseconds = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21237830u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21237880u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimerThread__Timer_TypeDefinitionIndex = 2786u;
#pragma pack(push, 1)
class TimerThread__Timer : public ::Il2CppObject {
public:
    ::System::Int32 m_DurationMilliseconds; // 0x10
    ::System::Int32 m_StartTimeMilliseconds; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21237830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_TIMERTHREAD_TIMER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_TIMERTHREAD_TIMER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21237880u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_TIMERTHREAD_TIMER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_TIMERTHREAD_TIMER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimerThread__Timer) == 0x18, "TimerThread__Timer size mismatch");
static_assert(offsetof(TimerThread__Timer, m_DurationMilliseconds) == 0x10, "TimerThread__Timer.m_DurationMilliseconds offset mismatch");
static_assert(offsetof(TimerThread__Timer, m_StartTimeMilliseconds) == 0x14, "TimerThread__Timer.m_StartTimeMilliseconds offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
