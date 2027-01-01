#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/pl/PlayerLoopTimer.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define CYSHARP_THREADING_TASKS_IGNORETIMESCALEPLAYERLOOPTIMER_CTOR_OFFSET UNITYSDK_OFFSET(0x212C38D0)
#define CYSHARP_THREADING_TASKS_IGNORETIMESCALEPLAYERLOOPTIMER_MOVENEXTCORE_OFFSET UNITYSDK_OFFSET(0x212C3AB0)
#define CYSHARP_THREADING_TASKS_IGNORETIMESCALEPLAYERLOOPTIMER_RESETCORE_OFFSET UNITYSDK_OFFSET(0x212C3930)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct IgnoreTimeScalePlayerLoopTimer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39801u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_initialFrame = 0x30u;
    static constexpr ::std::size_t kField_elapsed = 0x34u;
    static constexpr ::std::size_t kField_interval = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212C38D0u;
    static constexpr ::std::uintptr_t kRva_MoveNextCore = 0x212C3AB0u;
    static constexpr int kSlot_MoveNextCore = 7;
    static constexpr ::std::uintptr_t kRva_ResetCore = 0x212C3930u;
    static constexpr int kSlot_ResetCore = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IgnoreTimeScalePlayerLoopTimer_TypeDefinitionIndex = 39801u;
#pragma pack(push, 1)
class IgnoreTimeScalePlayerLoopTimer : public ::Cysharp::Threading::Tasks::PlayerLoopTimer {
public:
    ::System::Int32 initialFrame; // 0x30
    ::System::Single elapsed; // 0x34
    ::System::Single interval; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::TimeSpan, ::System::Boolean, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212C38D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::TimeSpan a1, ::System::Boolean a2, ::Cysharp::Threading::Tasks::PlayerLoopTiming a3, ::System::Threading::CancellationToken a4, ::Il2CppObject* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_IGNORETIMESCALEPLAYERLOOPTIMER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::TimeSpan, ::System::Boolean, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_IGNORETIMESCALEPLAYERLOOPTIMER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_MoveNextCore = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNextCore { static constexpr ::std::uintptr_t rva = 0x212C3AB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MoveNextCore"; using Fn = Fn_MoveNextCore; };
    ::System::Boolean MoveNextCore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_IGNORETIMESCALEPLAYERLOOPTIMER_MOVENEXTCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_IGNORETIMESCALEPLAYERLOOPTIMER_MOVENEXTCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNextCore() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ResetCore = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ResetCore { static constexpr ::std::uintptr_t rva = 0x212C3930u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ResetCore"; using Fn = Fn_ResetCore; };
    ::System::Void ResetCore(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_IGNORETIMESCALEPLAYERLOOPTIMER_RESETCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_IGNORETIMESCALEPLAYERLOOPTIMER_RESETCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetCore(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IgnoreTimeScalePlayerLoopTimer) == 0x40, "IgnoreTimeScalePlayerLoopTimer size mismatch");
static_assert(offsetof(IgnoreTimeScalePlayerLoopTimer, initialFrame) == 0x30, "IgnoreTimeScalePlayerLoopTimer.initialFrame offset mismatch");
static_assert(offsetof(IgnoreTimeScalePlayerLoopTimer, elapsed) == 0x34, "IgnoreTimeScalePlayerLoopTimer.elapsed offset mismatch");
static_assert(offsetof(IgnoreTimeScalePlayerLoopTimer, interval) == 0x38, "IgnoreTimeScalePlayerLoopTimer.interval offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
