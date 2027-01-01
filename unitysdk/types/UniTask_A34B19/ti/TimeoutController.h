#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/de/DelayType.h"
#include "unitysdk/types/UniTask_A34B19/pl/PlayerLoopTiming.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define CYSHARP_THREADING_TASKS_TIMEOUTCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0x212D0430)
#define CYSHARP_THREADING_TASKS_TIMEOUTCONTROLLER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x212D0480)
#define CYSHARP_THREADING_TASKS_TIMEOUTCONTROLLER_CCTOR_OFFSET UNITYSDK_OFFSET(0x212D0B60)
#define CYSHARP_THREADING_TASKS_TIMEOUTCONTROLLER_CANCELCANCELLATIONTOKENSOURCESTATE_OFFSET UNITYSDK_OFFSET(0x212D03E0)
#define CYSHARP_THREADING_TASKS_TIMEOUTCONTROLLER_TIMEOUT_OFFSET UNITYSDK_OFFSET(0x212D05E0)
#define CYSHARP_THREADING_TASKS_TIMEOUTCONTROLLER_TIMEOUT_OFFSET_2 UNITYSDK_OFFSET(0x212D0610)
#define CYSHARP_THREADING_TASKS_TIMEOUTCONTROLLER_ISTIMEOUT_OFFSET UNITYSDK_OFFSET(0x212D0A40)
#define CYSHARP_THREADING_TASKS_TIMEOUTCONTROLLER_RESET_OFFSET UNITYSDK_OFFSET(0x212D0A70)
#define CYSHARP_THREADING_TASKS_TIMEOUTCONTROLLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x212D0A80)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct TimeoutController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39811u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_timeoutSource = 0x10u;
    static constexpr ::std::size_t kField_linkedSource = 0x18u;
    static constexpr ::std::size_t kField_originalLinkCancellationTokenSource = 0x20u;
    static constexpr ::std::size_t kField_timer = 0x28u;
    static constexpr ::std::size_t kField_isDisposed = 0x30u;
    static constexpr ::std::size_t kField_delayTiming = 0x34u;
    static constexpr ::std::size_t kField_delayType = 0x38u;
    static constexpr ::std::uint32_t kStatic_CancelCancellationTokenSourceStateDelegate = 0xDBC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212D0430u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x212D0480u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x212D0B60u;
    static constexpr ::std::uintptr_t kRva_CancelCancellationTokenSourceState = 0x212D03E0u;
    static constexpr ::std::uintptr_t kRva_Timeout = 0x212D05E0u;
    static constexpr ::std::uintptr_t kRva_Timeout_2 = 0x212D0610u;
    static constexpr ::std::uintptr_t kRva_IsTimeout = 0x212D0A40u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x212D0A70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x212D0A80u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeoutController_TypeDefinitionIndex = 39811u;
#pragma pack(push, 1)
class TimeoutController : public ::Il2CppObject {
public:
    ::System::Threading::CancellationTokenSource* timeoutSource; // 0x10
    ::System::Threading::CancellationTokenSource* linkedSource; // 0x18
    ::System::Threading::CancellationTokenSource* originalLinkCancellationTokenSource; // 0x20
    ::Cysharp::Threading::Tasks::PlayerLoopTimer* timer; // 0x28
    ::System::Boolean isDisposed; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::Cysharp::Threading::Tasks::PlayerLoopTiming delayTiming; // 0x34
    ::Cysharp::Threading::Tasks::DelayType delayType; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CancelCancellationTokenSourceStateDelegate() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TimeoutController_TypeDefinitionIndex, 0xDBC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Cysharp::Threading::Tasks::DelayType, ::Cysharp::Threading::Tasks::PlayerLoopTiming, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212D0430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Cysharp::Threading::Tasks::DelayType a1, ::Cysharp::Threading::Tasks::PlayerLoopTiming a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TIMEOUTCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cysharp::Threading::Tasks::DelayType, ::Cysharp::Threading::Tasks::PlayerLoopTiming, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TIMEOUTCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Threading::CancellationTokenSource*, ::Cysharp::Threading::Tasks::DelayType, ::Cysharp::Threading::Tasks::PlayerLoopTiming, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x212D0480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Threading::CancellationTokenSource* a1, ::Cysharp::Threading::Tasks::DelayType a2, ::Cysharp::Threading::Tasks::PlayerLoopTiming a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TIMEOUTCONTROLLER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::CancellationTokenSource*, ::Cysharp::Threading::Tasks::DelayType, ::Cysharp::Threading::Tasks::PlayerLoopTiming, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TIMEOUTCONTROLLER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x212D0B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TIMEOUTCONTROLLER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TIMEOUTCONTROLLER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CancelCancellationTokenSourceState = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CancelCancellationTokenSourceState { static constexpr ::std::uintptr_t rva = 0x212D03E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelCancellationTokenSourceState"; using Fn = Fn_CancelCancellationTokenSourceState; };
    static ::System::Void CancelCancellationTokenSourceState(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TIMEOUTCONTROLLER_CANCELCANCELLATIONTOKENSOURCESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TIMEOUTCONTROLLER_CANCELCANCELLATIONTOKENSOURCESTATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Timeout = ::System::Threading::CancellationToken (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Timeout { static constexpr ::std::uintptr_t rva = 0x212D05E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Timeout"; using Fn = Fn_Timeout; };
    ::System::Threading::CancellationToken Timeout(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TIMEOUTCONTROLLER_TIMEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::CancellationToken (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TIMEOUTCONTROLLER_TIMEOUT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Timeout_2 = ::System::Threading::CancellationToken (*)(void*, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_Timeout_2 { static constexpr ::std::uintptr_t rva = 0x212D0610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Timeout"; using Fn = Fn_Timeout_2; };
    ::System::Threading::CancellationToken Timeout_2(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TIMEOUTCONTROLLER_TIMEOUT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::CancellationToken (*)(void*, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TIMEOUTCONTROLLER_TIMEOUT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsTimeout = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTimeout { static constexpr ::std::uintptr_t rva = 0x212D0A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTimeout"; using Fn = Fn_IsTimeout; };
    ::System::Boolean IsTimeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TIMEOUTCONTROLLER_ISTIMEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TIMEOUTCONTROLLER_ISTIMEOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x212D0A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TIMEOUTCONTROLLER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TIMEOUTCONTROLLER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x212D0A80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TIMEOUTCONTROLLER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TIMEOUTCONTROLLER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeoutController) == 0x40, "TimeoutController size mismatch");
static_assert(offsetof(TimeoutController, timeoutSource) == 0x10, "TimeoutController.timeoutSource offset mismatch");
static_assert(offsetof(TimeoutController, linkedSource) == 0x18, "TimeoutController.linkedSource offset mismatch");
static_assert(offsetof(TimeoutController, originalLinkCancellationTokenSource) == 0x20, "TimeoutController.originalLinkCancellationTokenSource offset mismatch");
static_assert(offsetof(TimeoutController, timer) == 0x28, "TimeoutController.timer offset mismatch");
static_assert(offsetof(TimeoutController, isDisposed) == 0x30, "TimeoutController.isDisposed offset mismatch");
static_assert(offsetof(TimeoutController, delayTiming) == 0x34, "TimeoutController.delayTiming offset mismatch");
static_assert(offsetof(TimeoutController, delayType) == 0x38, "TimeoutController.delayType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
