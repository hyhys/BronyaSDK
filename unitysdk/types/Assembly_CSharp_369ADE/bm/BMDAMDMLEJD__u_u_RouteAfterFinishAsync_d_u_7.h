#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define BMDAMDMLEJD_U_U_ROUTEAFTERFINISHASYNC_D_U_7_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x279A0)
#define BMDAMDMLEJD_U_U_ROUTEAFTERFINISHASYNC_D_U_7_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct BMDAMDMLEJD__u_u_RouteAfterFinishAsync_d_u_7_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86054u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_finishBattle = 0x0u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x8u;
    static constexpr ::std::size_t kField_cancellationToken = 0x10u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x18u;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x30u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x40u;
    static constexpr ::std::size_t kField_settlement = 0x50u;
    static constexpr ::std::size_t kField__opened_5_u_2 = 0x58u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x5Cu;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x279A0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMDAMDMLEJD__u_u_RouteAfterFinishAsync_d_u_7_TypeDefinitionIndex = 86054u;
#pragma pack(push, 1)
struct BMDAMDMLEJD__u_u_RouteAfterFinishAsync_d_u_7 {
    ::System::Action* finishBattle; // 0x0
    ::BMDAMDMLEJD* u_u_4_u_this; // 0x8
    ::System::Threading::CancellationToken cancellationToken; // 0x10
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x18 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<RPG.Client.DiceyDungeon.DiceyDungeonFlowOperationResult>)
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_2; // 0x30
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x40 (opaque: Cysharp.Threading.Tasks.UniTask<RPG.Client.DiceyDungeon.DiceyDungeonFlowOperationResult>)
    ::KLGHLPLDDCD* settlement; // 0x50
    ::System::Boolean _opened_5_u_2; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::Int32 u_u_1_u_state; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x279A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDAMDMLEJD_U_U_ROUTEAFTERFINISHASYNC_D_U_7_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDAMDMLEJD_U_U_ROUTEAFTERFINISHASYNC_D_U_7_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMDAMDMLEJD_U_U_ROUTEAFTERFINISHASYNC_D_U_7_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMDAMDMLEJD_U_U_ROUTEAFTERFINISHASYNC_D_U_7_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMDAMDMLEJD__u_u_RouteAfterFinishAsync_d_u_7) == 0x60, "BMDAMDMLEJD__u_u_RouteAfterFinishAsync_d_u_7 size mismatch");
static_assert(offsetof(BMDAMDMLEJD__u_u_RouteAfterFinishAsync_d_u_7, finishBattle) == 0x0, "BMDAMDMLEJD__u_u_RouteAfterFinishAsync_d_u_7.finishBattle offset mismatch");
static_assert(offsetof(BMDAMDMLEJD__u_u_RouteAfterFinishAsync_d_u_7, u_u_4_u_this) == 0x8, "BMDAMDMLEJD__u_u_RouteAfterFinishAsync_d_u_7.u_u_4_u_this offset mismatch");
static_assert(offsetof(BMDAMDMLEJD__u_u_RouteAfterFinishAsync_d_u_7, cancellationToken) == 0x10, "BMDAMDMLEJD__u_u_RouteAfterFinishAsync_d_u_7.cancellationToken offset mismatch");
static_assert(offsetof(BMDAMDMLEJD__u_u_RouteAfterFinishAsync_d_u_7, u_u_t_u_builder) == 0x18, "BMDAMDMLEJD__u_u_RouteAfterFinishAsync_d_u_7.u_u_t_u_builder offset mismatch");
static_assert(offsetof(BMDAMDMLEJD__u_u_RouteAfterFinishAsync_d_u_7, u_u_u_u_2) == 0x30, "BMDAMDMLEJD__u_u_RouteAfterFinishAsync_d_u_7.u_u_u_u_2 offset mismatch");
static_assert(offsetof(BMDAMDMLEJD__u_u_RouteAfterFinishAsync_d_u_7, u_u_u_u_1) == 0x40, "BMDAMDMLEJD__u_u_RouteAfterFinishAsync_d_u_7.u_u_u_u_1 offset mismatch");
static_assert(offsetof(BMDAMDMLEJD__u_u_RouteAfterFinishAsync_d_u_7, settlement) == 0x50, "BMDAMDMLEJD__u_u_RouteAfterFinishAsync_d_u_7.settlement offset mismatch");
static_assert(offsetof(BMDAMDMLEJD__u_u_RouteAfterFinishAsync_d_u_7, _opened_5_u_2) == 0x58, "BMDAMDMLEJD__u_u_RouteAfterFinishAsync_d_u_7._opened_5_u_2 offset mismatch");
static_assert(offsetof(BMDAMDMLEJD__u_u_RouteAfterFinishAsync_d_u_7, u_u_1_u_state) == 0x5C, "BMDAMDMLEJD__u_u_RouteAfterFinishAsync_d_u_7.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
