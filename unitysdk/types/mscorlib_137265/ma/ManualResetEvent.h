#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventWaitHandle.h"

#define SYSTEM_THREADING_MANUALRESETEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E10CDF0)

namespace System::Threading {
namespace offsets {
struct ManualResetEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 836u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E10CDF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ManualResetEvent_TypeDefinitionIndex = 836u;
#pragma pack(push, 1)
class ManualResetEvent : public ::System::Threading::EventWaitHandle {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E10CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MANUALRESETEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MANUALRESETEVENT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ManualResetEvent) == 0x30, "ManualResetEvent size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
