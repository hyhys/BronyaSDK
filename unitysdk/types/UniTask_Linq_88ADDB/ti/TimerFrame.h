#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/pl/PlayerLoopTiming.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_LINQ_TIMERFRAME_CTOR_OFFSET UNITYSDK_OFFSET(0x212BAE10)
#define CYSHARP_THREADING_TASKS_LINQ_TIMERFRAME_GETASYNCENUMERATOR_OFFSET UNITYSDK_OFFSET(0x212BAE30)

namespace Cysharp::Threading::Tasks::Linq {
namespace offsets {
struct TimerFrame_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47581u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dueTimeFrameCount = 0x10u;
    static constexpr ::std::size_t kField_updateTiming = 0x14u;
    static constexpr ::std::size_t kField_cancelImmediately = 0x18u;
    static constexpr ::std::size_t kField_periodFrameCount = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212BAE10u;
    static constexpr ::std::uintptr_t kRva_GetAsyncEnumerator = 0x212BAE30u;
    static constexpr int kSlot_GetAsyncEnumerator = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimerFrame_TypeDefinitionIndex = 47581u;
#pragma pack(push, 1)
class TimerFrame : public ::Il2CppObject {
public:
    using m_TimerFrame = ::Cysharp::Threading::Tasks::Linq::TimerFrame__m_TimerFrame;
    ::System::Int32 dueTimeFrameCount; // 0x10
    ::Cysharp::Threading::Tasks::PlayerLoopTiming updateTiming; // 0x14
    ::System::Boolean cancelImmediately; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::std::uint8_t periodFrameCount[0x8]; // 0x1C (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212BAE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::Il2CppObject* a2, ::Cysharp::Threading::Tasks::PlayerLoopTiming a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_TIMERFRAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_TIMERFRAME_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetAsyncEnumerator = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetAsyncEnumerator { static constexpr ::std::uintptr_t rva = 0x212BAE30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetAsyncEnumerator"; using Fn = Fn_GetAsyncEnumerator; };
    ::Il2CppObject* GetAsyncEnumerator(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_TIMERFRAME_GETASYNCENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_TIMERFRAME_GETASYNCENUMERATOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetAsyncEnumerator(::System::Threading::CancellationToken a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimerFrame) == 0x28, "TimerFrame size mismatch");
static_assert(offsetof(TimerFrame, dueTimeFrameCount) == 0x10, "TimerFrame.dueTimeFrameCount offset mismatch");
static_assert(offsetof(TimerFrame, updateTiming) == 0x14, "TimerFrame.updateTiming offset mismatch");
static_assert(offsetof(TimerFrame, cancelImmediately) == 0x18, "TimerFrame.cancelImmediately offset mismatch");
static_assert(offsetof(TimerFrame, periodFrameCount) == 0x1C, "TimerFrame.periodFrameCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Linq
