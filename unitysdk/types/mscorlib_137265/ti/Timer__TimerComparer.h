#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_TIMER_TIMERCOMPARER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1295A0)
#define SYSTEM_THREADING_TIMER_TIMERCOMPARER_COMPARE_OFFSET UNITYSDK_OFFSET(0x1E12B4E0)

namespace System::Threading {
namespace offsets {
struct Timer__TimerComparer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 880u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1295A0u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x1E12B4E0u;
    static constexpr int kSlot_Compare = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Timer__TimerComparer_TypeDefinitionIndex = 880u;
#pragma pack(push, 1)
class Timer__TimerComparer : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1295A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TIMER_TIMERCOMPARER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TIMER_TIMERCOMPARER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x1E12B4E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TIMER_TIMERCOMPARER_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TIMER_TIMERCOMPARER_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Timer__TimerComparer) == 0x10, "Timer__TimerComparer size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
