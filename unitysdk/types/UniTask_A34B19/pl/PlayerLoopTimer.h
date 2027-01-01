#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/pl/PlayerLoopTiming.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define CYSHARP_THREADING_TASKS_PLAYERLOOPTIMER_CTOR_OFFSET UNITYSDK_OFFSET(0x212C1730)
#define CYSHARP_THREADING_TASKS_PLAYERLOOPTIMER_CREATE_OFFSET UNITYSDK_OFFSET(0x212CD760)
#define CYSHARP_THREADING_TASKS_PLAYERLOOPTIMER_STARTNEW_OFFSET UNITYSDK_OFFSET(0x212C05B0)
#define CYSHARP_THREADING_TASKS_PLAYERLOOPTIMER_RESTART_OFFSET UNITYSDK_OFFSET(0x212CD9A0)
#define CYSHARP_THREADING_TASKS_PLAYERLOOPTIMER_RESTART_OFFSET_2 UNITYSDK_OFFSET(0x212CDAB0)
#define CYSHARP_THREADING_TASKS_PLAYERLOOPTIMER_STOP_OFFSET UNITYSDK_OFFSET(0x212CDBE0)
#define CYSHARP_THREADING_TASKS_PLAYERLOOPTIMER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x212CDBF0)
#define CYSHARP_THREADING_TASKS_PLAYERLOOPTIMER_CYSHARP_THREADING_TASKS_IPLAYERLOOPITEM_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x212CDC00)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct PlayerLoopTimer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39799u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_state = 0x10u;
    static constexpr ::std::size_t kField_timerCallback = 0x18u;
    static constexpr ::std::size_t kField_cancellationToken = 0x20u;
    static constexpr ::std::size_t kField_tryStop = 0x28u;
    static constexpr ::std::size_t kField_isRunning = 0x29u;
    static constexpr ::std::size_t kField_isDisposed = 0x2Au;
    static constexpr ::std::size_t kField_periodic = 0x2Bu;
    static constexpr ::std::size_t kField_playerLoopTiming = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212C1730u;
    static constexpr ::std::uintptr_t kRva_Create = 0x212CD760u;
    static constexpr ::std::uintptr_t kRva_StartNew = 0x212C05B0u;
    static constexpr ::std::uintptr_t kRva_Restart = 0x212CD9A0u;
    static constexpr ::std::uintptr_t kRva_Restart_2 = 0x212CDAB0u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x212CDBE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x212CDBF0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Cysharp_Threading_Tasks_IPlayerLoopItem_MoveNext = 0x212CDC00u;
    static constexpr int kSlot_Cysharp_Threading_Tasks_IPlayerLoopItem_MoveNext = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerLoopTimer_TypeDefinitionIndex = 39799u;
#pragma pack(push, 1)
class PlayerLoopTimer : public ::Il2CppObject {
public:
    ::Il2CppObject* state; // 0x10
    ::Il2CppObject* timerCallback; // 0x18
    ::System::Threading::CancellationToken cancellationToken; // 0x20
    ::System::Boolean tryStop; // 0x28
    ::System::Boolean isRunning; // 0x29
    ::System::Boolean isDisposed; // 0x2A
    ::System::Boolean periodic; // 0x2B
    ::Cysharp::Threading::Tasks::PlayerLoopTiming playerLoopTiming; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212C1730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::Cysharp::Threading::Tasks::PlayerLoopTiming a2, ::System::Threading::CancellationToken a3, ::Il2CppObject* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_PLAYERLOOPTIMER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_PLAYERLOOPTIMER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Create = ::Cysharp::Threading::Tasks::PlayerLoopTimer* (*)(::System::TimeSpan, ::System::Boolean, ::Cysharp::Threading::Tasks::DelayType, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x212CD760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::Cysharp::Threading::Tasks::PlayerLoopTimer* Create(::System::TimeSpan a1, ::System::Boolean a2, ::Cysharp::Threading::Tasks::DelayType a3, ::Cysharp::Threading::Tasks::PlayerLoopTiming a4, ::System::Threading::CancellationToken a5, ::Il2CppObject* a6, ::Il2CppObject* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_PLAYERLOOPTIMER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::PlayerLoopTimer* (*)(::System::TimeSpan, ::System::Boolean, ::Cysharp::Threading::Tasks::DelayType, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_PLAYERLOOPTIMER_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_StartNew = ::Cysharp::Threading::Tasks::PlayerLoopTimer* (*)(::System::TimeSpan, ::System::Boolean, ::Cysharp::Threading::Tasks::DelayType, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_StartNew { static constexpr ::std::uintptr_t rva = 0x212C05B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartNew"; using Fn = Fn_StartNew; };
    static ::Cysharp::Threading::Tasks::PlayerLoopTimer* StartNew(::System::TimeSpan a1, ::System::Boolean a2, ::Cysharp::Threading::Tasks::DelayType a3, ::Cysharp::Threading::Tasks::PlayerLoopTiming a4, ::System::Threading::CancellationToken a5, ::Il2CppObject* a6, ::Il2CppObject* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_PLAYERLOOPTIMER_STARTNEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::PlayerLoopTimer* (*)(::System::TimeSpan, ::System::Boolean, ::Cysharp::Threading::Tasks::DelayType, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_PLAYERLOOPTIMER_STARTNEW_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Restart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Restart { static constexpr ::std::uintptr_t rva = 0x212CD9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Restart"; using Fn = Fn_Restart; };
    ::System::Void Restart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_PLAYERLOOPTIMER_RESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_PLAYERLOOPTIMER_RESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Restart_2 = ::System::Void (*)(void*, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_Restart_2 { static constexpr ::std::uintptr_t rva = 0x212CDAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Restart"; using Fn = Fn_Restart_2; };
    ::System::Void Restart_2(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_PLAYERLOOPTIMER_RESTART_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_PLAYERLOOPTIMER_RESTART_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x212CDBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_PLAYERLOOPTIMER_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_PLAYERLOOPTIMER_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x212CDBF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_PLAYERLOOPTIMER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_PLAYERLOOPTIMER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Cysharp_Threading_Tasks_IPlayerLoopItem_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Cysharp_Threading_Tasks_IPlayerLoopItem_MoveNext { static constexpr ::std::uintptr_t rva = 0x212CDC00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Cysharp.Threading.Tasks.IPlayerLoopItem.MoveNext"; using Fn = Fn_Cysharp_Threading_Tasks_IPlayerLoopItem_MoveNext; };
    ::System::Boolean Cysharp_Threading_Tasks_IPlayerLoopItem_MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_PLAYERLOOPTIMER_CYSHARP_THREADING_TASKS_IPLAYERLOOPITEM_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_PLAYERLOOPTIMER_CYSHARP_THREADING_TASKS_IPLAYERLOOPITEM_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Cysharp_Threading_Tasks_IPlayerLoopItem_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerLoopTimer) == 0x30, "PlayerLoopTimer size mismatch");
static_assert(offsetof(PlayerLoopTimer, state) == 0x10, "PlayerLoopTimer.state offset mismatch");
static_assert(offsetof(PlayerLoopTimer, timerCallback) == 0x18, "PlayerLoopTimer.timerCallback offset mismatch");
static_assert(offsetof(PlayerLoopTimer, cancellationToken) == 0x20, "PlayerLoopTimer.cancellationToken offset mismatch");
static_assert(offsetof(PlayerLoopTimer, tryStop) == 0x28, "PlayerLoopTimer.tryStop offset mismatch");
static_assert(offsetof(PlayerLoopTimer, isRunning) == 0x29, "PlayerLoopTimer.isRunning offset mismatch");
static_assert(offsetof(PlayerLoopTimer, isDisposed) == 0x2A, "PlayerLoopTimer.isDisposed offset mismatch");
static_assert(offsetof(PlayerLoopTimer, periodic) == 0x2B, "PlayerLoopTimer.periodic offset mismatch");
static_assert(offsetof(PlayerLoopTimer, playerLoopTiming) == 0x2C, "PlayerLoopTimer.playerLoopTiming offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
