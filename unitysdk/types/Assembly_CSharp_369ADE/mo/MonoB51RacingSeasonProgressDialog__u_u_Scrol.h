#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"

#define RPG_CLIENT_B51RACING_MONOB51RACINGSEASONPROGRESSDIALOG_U_U_SCROLLCALENDARTOSELECTEDITEMEASEOUTASYNC_D_U_50_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF31C0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGSEASONPROGRESSDIALOG_U_U_SCROLLCALENDARTOSELECTEDITEMEASEOUTASYNC_D_U_50_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct MonoB51RacingSeasonProgressDialog__u_u_ScrollCalendarToSelectedItemEaseOutAsync_d_u_50_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87434u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x0u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x10u;
    static constexpr ::std::size_t kField_cts = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::size_t kField__elapsedSeconds_5_u_3 = 0x30u;
    static constexpr ::std::size_t kField__startX_5_u_2 = 0x34u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x38u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xF31C0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoB51RacingSeasonProgressDialog__u_u_ScrollCalendarToSelectedItemEaseOutAsync_d_u_50_TypeDefinitionIndex = 87434u;
#pragma pack(push, 1)
struct MonoB51RacingSeasonProgressDialog__u_u_ScrollCalendarToSelectedItemEaseOutAsync_d_u_50 {
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x0
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x10
    ::System::Threading::CancellationTokenSource* cts; // 0x20
    ::RPG::Client::B51Racing::MonoB51RacingSeasonProgressDialog* u_u_4_u_this; // 0x28
    ::System::Single _elapsedSeconds_5_u_3; // 0x30
    ::System::Single _startX_5_u_2; // 0x34
    ::System::Int32 u_u_1_u_state; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xF31C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGSEASONPROGRESSDIALOG_U_U_SCROLLCALENDARTOSELECTEDITEMEASEOUTASYNC_D_U_50_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGSEASONPROGRESSDIALOG_U_U_SCROLLCALENDARTOSELECTEDITEMEASEOUTASYNC_D_U_50_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGSEASONPROGRESSDIALOG_U_U_SCROLLCALENDARTOSELECTEDITEMEASEOUTASYNC_D_U_50_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGSEASONPROGRESSDIALOG_U_U_SCROLLCALENDARTOSELECTEDITEMEASEOUTASYNC_D_U_50_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoB51RacingSeasonProgressDialog__u_u_ScrollCalendarToSelectedItemEaseOutAsync_d_u_50) == 0x40, "MonoB51RacingSeasonProgressDialog__u_u_ScrollCalendarToSelectedItemEaseOutAsync_d_u_50 size mismatch");
static_assert(offsetof(MonoB51RacingSeasonProgressDialog__u_u_ScrollCalendarToSelectedItemEaseOutAsync_d_u_50, u_u_u_u_1) == 0x0, "MonoB51RacingSeasonProgressDialog__u_u_ScrollCalendarToSelectedItemEaseOutAsync_d_u_50.u_u_u_u_1 offset mismatch");
static_assert(offsetof(MonoB51RacingSeasonProgressDialog__u_u_ScrollCalendarToSelectedItemEaseOutAsync_d_u_50, u_u_t_u_builder) == 0x10, "MonoB51RacingSeasonProgressDialog__u_u_ScrollCalendarToSelectedItemEaseOutAsync_d_u_50.u_u_t_u_builder offset mismatch");
static_assert(offsetof(MonoB51RacingSeasonProgressDialog__u_u_ScrollCalendarToSelectedItemEaseOutAsync_d_u_50, cts) == 0x20, "MonoB51RacingSeasonProgressDialog__u_u_ScrollCalendarToSelectedItemEaseOutAsync_d_u_50.cts offset mismatch");
static_assert(offsetof(MonoB51RacingSeasonProgressDialog__u_u_ScrollCalendarToSelectedItemEaseOutAsync_d_u_50, u_u_4_u_this) == 0x28, "MonoB51RacingSeasonProgressDialog__u_u_ScrollCalendarToSelectedItemEaseOutAsync_d_u_50.u_u_4_u_this offset mismatch");
static_assert(offsetof(MonoB51RacingSeasonProgressDialog__u_u_ScrollCalendarToSelectedItemEaseOutAsync_d_u_50, _elapsedSeconds_5_u_3) == 0x30, "MonoB51RacingSeasonProgressDialog__u_u_ScrollCalendarToSelectedItemEaseOutAsync_d_u_50._elapsedSeconds_5_u_3 offset mismatch");
static_assert(offsetof(MonoB51RacingSeasonProgressDialog__u_u_ScrollCalendarToSelectedItemEaseOutAsync_d_u_50, _startX_5_u_2) == 0x34, "MonoB51RacingSeasonProgressDialog__u_u_ScrollCalendarToSelectedItemEaseOutAsync_d_u_50._startX_5_u_2 offset mismatch");
static_assert(offsetof(MonoB51RacingSeasonProgressDialog__u_u_ScrollCalendarToSelectedItemEaseOutAsync_d_u_50, u_u_1_u_state) == 0x38, "MonoB51RacingSeasonProgressDialog__u_u_ScrollCalendarToSelectedItemEaseOutAsync_d_u_50.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
