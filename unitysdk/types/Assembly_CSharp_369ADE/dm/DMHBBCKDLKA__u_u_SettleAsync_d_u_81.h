#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/fd/FDHNDGJCOAC.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"

#define DMHBBCKDLKA_U_U_SETTLEASYNC_D_U_81_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1065E70)
#define DMHBBCKDLKA_U_U_SETTLEASYNC_D_U_81_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct DMHBBCKDLKA__u_u_SettleAsync_d_u_81_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87756u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_finalStatistics = 0x0u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x8u;
    static constexpr ::std::size_t kField_settlementStatistics = 0x18u;
    static constexpr ::std::size_t kField_statistics = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x30u;
    static constexpr ::std::size_t kField_gameTransNo = 0x48u;
    static constexpr ::std::size_t kField_isInfinity = 0x50u;
    static constexpr ::std::size_t kField_skipSettlementPresentation = 0x51u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x54u;
    static constexpr ::std::size_t kField_levelID = 0x58u;
    static constexpr ::std::size_t kField_generation = 0x5Cu;
    static constexpr ::std::size_t kField_currentWave = 0x60u;
    static constexpr ::std::size_t kField_reason = 0x64u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1065E70u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMHBBCKDLKA__u_u_SettleAsync_d_u_81_TypeDefinitionIndex = 87756u;
#pragma pack(push, 1)
struct DMHBBCKDLKA__u_u_SettleAsync_d_u_81 {
    ::ECJCDMMAKAK* finalStatistics; // 0x0
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x8
    ::Il2CppObject* settlementStatistics; // 0x18
    ::MPAJNPPLKMP* statistics; // 0x20
    ::DMHBBCKDLKA* u_u_4_u_this; // 0x28
    ::std::uint8_t u_u_u_u_1[0x18]; // 0x30 (opaque: Cysharp.Threading.Tasks.UniTask<EBHKOMEILOJ>)
    ::System::String* gameTransNo; // 0x48
    ::System::Boolean isInfinity; // 0x50
    ::System::Boolean skipSettlementPresentation; // 0x51
    ::std::uint8_t _pad_0x52[0x2];
    ::System::Int32 u_u_1_u_state; // 0x54
    ::System::UInt32 levelID; // 0x58
    ::System::UInt32 generation; // 0x5C
    ::System::UInt32 currentWave; // 0x60
    ::FDHNDGJCOAC reason; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1065E70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHBBCKDLKA_U_U_SETTLEASYNC_D_U_81_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHBBCKDLKA_U_U_SETTLEASYNC_D_U_81_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHBBCKDLKA_U_U_SETTLEASYNC_D_U_81_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHBBCKDLKA_U_U_SETTLEASYNC_D_U_81_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMHBBCKDLKA__u_u_SettleAsync_d_u_81) == 0x68, "DMHBBCKDLKA__u_u_SettleAsync_d_u_81 size mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_SettleAsync_d_u_81, finalStatistics) == 0x0, "DMHBBCKDLKA__u_u_SettleAsync_d_u_81.finalStatistics offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_SettleAsync_d_u_81, u_u_t_u_builder) == 0x8, "DMHBBCKDLKA__u_u_SettleAsync_d_u_81.u_u_t_u_builder offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_SettleAsync_d_u_81, settlementStatistics) == 0x18, "DMHBBCKDLKA__u_u_SettleAsync_d_u_81.settlementStatistics offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_SettleAsync_d_u_81, statistics) == 0x20, "DMHBBCKDLKA__u_u_SettleAsync_d_u_81.statistics offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_SettleAsync_d_u_81, u_u_4_u_this) == 0x28, "DMHBBCKDLKA__u_u_SettleAsync_d_u_81.u_u_4_u_this offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_SettleAsync_d_u_81, u_u_u_u_1) == 0x30, "DMHBBCKDLKA__u_u_SettleAsync_d_u_81.u_u_u_u_1 offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_SettleAsync_d_u_81, gameTransNo) == 0x48, "DMHBBCKDLKA__u_u_SettleAsync_d_u_81.gameTransNo offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_SettleAsync_d_u_81, isInfinity) == 0x50, "DMHBBCKDLKA__u_u_SettleAsync_d_u_81.isInfinity offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_SettleAsync_d_u_81, skipSettlementPresentation) == 0x51, "DMHBBCKDLKA__u_u_SettleAsync_d_u_81.skipSettlementPresentation offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_SettleAsync_d_u_81, u_u_1_u_state) == 0x54, "DMHBBCKDLKA__u_u_SettleAsync_d_u_81.u_u_1_u_state offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_SettleAsync_d_u_81, levelID) == 0x58, "DMHBBCKDLKA__u_u_SettleAsync_d_u_81.levelID offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_SettleAsync_d_u_81, generation) == 0x5C, "DMHBBCKDLKA__u_u_SettleAsync_d_u_81.generation offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_SettleAsync_d_u_81, currentWave) == 0x60, "DMHBBCKDLKA__u_u_SettleAsync_d_u_81.currentWave offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_SettleAsync_d_u_81, reason) == 0x64, "DMHBBCKDLKA__u_u_SettleAsync_d_u_81.reason offset mismatch");
UNITYSDK_DIAG_POP
