#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_TIMERTHREAD_QUEUE_CTOR_OFFSET UNITYSDK_OFFSET(0x21237820)

namespace System::Net {
namespace offsets {
struct TimerThread__Queue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2785u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DurationMilliseconds = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21237820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimerThread__Queue_TypeDefinitionIndex = 2785u;
#pragma pack(push, 1)
class TimerThread__Queue : public ::Il2CppObject {
public:
    ::System::Int32 m_DurationMilliseconds; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21237820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_TIMERTHREAD_QUEUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_TIMERTHREAD_QUEUE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimerThread__Queue) == 0x18, "TimerThread__Queue size mismatch");
static_assert(offsetof(TimerThread__Queue, m_DurationMilliseconds) == 0x10, "TimerThread__Queue.m_DurationMilliseconds offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
