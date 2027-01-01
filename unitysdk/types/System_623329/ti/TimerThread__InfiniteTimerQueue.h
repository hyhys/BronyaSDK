#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ti/TimerThread__Queue.h"

#define SYSTEM_NET_TIMERTHREAD_INFINITETIMERQUEUE_CTOR_OFFSET UNITYSDK_OFFSET(0x212374C0)

namespace System::Net {
namespace offsets {
struct TimerThread__InfiniteTimerQueue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2789u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212374C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimerThread__InfiniteTimerQueue_TypeDefinitionIndex = 2789u;
#pragma pack(push, 1)
class TimerThread__InfiniteTimerQueue : public ::System::Net::TimerThread__Queue {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212374C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_TIMERTHREAD_INFINITETIMERQUEUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_TIMERTHREAD_INFINITETIMERQUEUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimerThread__InfiniteTimerQueue) == 0x18, "TimerThread__InfiniteTimerQueue size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
