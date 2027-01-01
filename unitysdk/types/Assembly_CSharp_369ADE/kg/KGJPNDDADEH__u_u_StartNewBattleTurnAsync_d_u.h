#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define KGJPNDDADEH_U_U_STARTNEWBATTLETURNASYNC_D_U_11_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1B570)
#define KGJPNDDADEH_U_U_STARTNEWBATTLETURNASYNC_D_U_11_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct KGJPNDDADEH__u_u_StartNewBattleTurnAsync_d_u_11_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81076u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_battle = 0x0u;
    static constexpr ::std::size_t kField_cancellationToken = 0x8u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x28u;
    static constexpr ::std::size_t kField__isFirstPlayerTurn_5_u_2 = 0x38u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x3Cu;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1B570u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGJPNDDADEH__u_u_StartNewBattleTurnAsync_d_u_11_TypeDefinitionIndex = 81076u;
#pragma pack(push, 1)
struct KGJPNDDADEH__u_u_StartNewBattleTurnAsync_d_u_11 {
    ::LMOMCJICPKP* battle; // 0x0
    ::System::Threading::CancellationToken cancellationToken; // 0x8
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x10
    ::KGJPNDDADEH* u_u_4_u_this; // 0x20
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x28
    ::System::Boolean _isFirstPlayerTurn_5_u_2; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Int32 u_u_1_u_state; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1B570u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGJPNDDADEH_U_U_STARTNEWBATTLETURNASYNC_D_U_11_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGJPNDDADEH_U_U_STARTNEWBATTLETURNASYNC_D_U_11_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGJPNDDADEH_U_U_STARTNEWBATTLETURNASYNC_D_U_11_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGJPNDDADEH_U_U_STARTNEWBATTLETURNASYNC_D_U_11_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGJPNDDADEH__u_u_StartNewBattleTurnAsync_d_u_11) == 0x40, "KGJPNDDADEH__u_u_StartNewBattleTurnAsync_d_u_11 size mismatch");
static_assert(offsetof(KGJPNDDADEH__u_u_StartNewBattleTurnAsync_d_u_11, battle) == 0x0, "KGJPNDDADEH__u_u_StartNewBattleTurnAsync_d_u_11.battle offset mismatch");
static_assert(offsetof(KGJPNDDADEH__u_u_StartNewBattleTurnAsync_d_u_11, cancellationToken) == 0x8, "KGJPNDDADEH__u_u_StartNewBattleTurnAsync_d_u_11.cancellationToken offset mismatch");
static_assert(offsetof(KGJPNDDADEH__u_u_StartNewBattleTurnAsync_d_u_11, u_u_u_u_1) == 0x10, "KGJPNDDADEH__u_u_StartNewBattleTurnAsync_d_u_11.u_u_u_u_1 offset mismatch");
static_assert(offsetof(KGJPNDDADEH__u_u_StartNewBattleTurnAsync_d_u_11, u_u_4_u_this) == 0x20, "KGJPNDDADEH__u_u_StartNewBattleTurnAsync_d_u_11.u_u_4_u_this offset mismatch");
static_assert(offsetof(KGJPNDDADEH__u_u_StartNewBattleTurnAsync_d_u_11, u_u_t_u_builder) == 0x28, "KGJPNDDADEH__u_u_StartNewBattleTurnAsync_d_u_11.u_u_t_u_builder offset mismatch");
static_assert(offsetof(KGJPNDDADEH__u_u_StartNewBattleTurnAsync_d_u_11, _isFirstPlayerTurn_5_u_2) == 0x38, "KGJPNDDADEH__u_u_StartNewBattleTurnAsync_d_u_11._isFirstPlayerTurn_5_u_2 offset mismatch");
static_assert(offsetof(KGJPNDDADEH__u_u_StartNewBattleTurnAsync_d_u_11, u_u_1_u_state) == 0x3C, "KGJPNDDADEH__u_u_StartNewBattleTurnAsync_d_u_11.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
