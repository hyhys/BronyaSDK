#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/ev/EventArgs.h"

#define SYSTEM_TIMERS_ELAPSEDEVENTARGS_CTOR_OFFSET UNITYSDK_OFFSET(0x21284820)

namespace System::Timers {
namespace offsets {
struct ElapsedEventArgs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2496u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_time_ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21284820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElapsedEventArgs_TypeDefinitionIndex = 2496u;
#pragma pack(push, 1)
class ElapsedEventArgs : public ::System::EventArgs {
public:
    ::System::DateTime time_; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21284820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMERS_ELAPSEDEVENTARGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMERS_ELAPSEDEVENTARGS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElapsedEventArgs) == 0x18, "ElapsedEventArgs size mismatch");
static_assert(offsetof(ElapsedEventArgs, time_) == 0x10, "ElapsedEventArgs.time_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Timers
