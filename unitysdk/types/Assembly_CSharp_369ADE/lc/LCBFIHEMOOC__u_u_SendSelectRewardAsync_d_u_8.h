#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DiceyDungeonRewardType.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define LCBFIHEMOOC_U_U_SENDSELECTREWARDASYNC_D_U_8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1F230)
#define LCBFIHEMOOC_U_U_SENDSELECTREWARDASYNC_D_U_8_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct LCBFIHEMOOC__u_u_SendSelectRewardAsync_d_u_8_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86679u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_request = 0x0u;
    static constexpr ::std::size_t kField_cancellationToken = 0x8u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x18u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x30u;
    static constexpr ::std::size_t kField_rewardType = 0x48u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x4Cu;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1F230u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCBFIHEMOOC__u_u_SendSelectRewardAsync_d_u_8_TypeDefinitionIndex = 86679u;
#pragma pack(push, 1)
struct LCBFIHEMOOC__u_u_SendSelectRewardAsync_d_u_8 {
    ::KPNDLNCAECC* request; // 0x0
    ::System::Threading::CancellationToken cancellationToken; // 0x8
    ::LCBFIHEMOOC* u_u_4_u_this; // 0x10
    ::std::uint8_t u_u_u_u_1[0x18]; // 0x18 (opaque: Cysharp.Threading.Tasks.UniTask<GOPAMMODIJI>)
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x30 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<RPG.Client.DiceyDungeon.Network.DiceyDungeonRewardApplyResult>)
    ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType rewardType; // 0x48
    ::System::Int32 u_u_1_u_state; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1F230u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCBFIHEMOOC_U_U_SENDSELECTREWARDASYNC_D_U_8_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCBFIHEMOOC_U_U_SENDSELECTREWARDASYNC_D_U_8_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCBFIHEMOOC_U_U_SENDSELECTREWARDASYNC_D_U_8_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCBFIHEMOOC_U_U_SENDSELECTREWARDASYNC_D_U_8_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCBFIHEMOOC__u_u_SendSelectRewardAsync_d_u_8) == 0x50, "LCBFIHEMOOC__u_u_SendSelectRewardAsync_d_u_8 size mismatch");
static_assert(offsetof(LCBFIHEMOOC__u_u_SendSelectRewardAsync_d_u_8, request) == 0x0, "LCBFIHEMOOC__u_u_SendSelectRewardAsync_d_u_8.request offset mismatch");
static_assert(offsetof(LCBFIHEMOOC__u_u_SendSelectRewardAsync_d_u_8, cancellationToken) == 0x8, "LCBFIHEMOOC__u_u_SendSelectRewardAsync_d_u_8.cancellationToken offset mismatch");
static_assert(offsetof(LCBFIHEMOOC__u_u_SendSelectRewardAsync_d_u_8, u_u_4_u_this) == 0x10, "LCBFIHEMOOC__u_u_SendSelectRewardAsync_d_u_8.u_u_4_u_this offset mismatch");
static_assert(offsetof(LCBFIHEMOOC__u_u_SendSelectRewardAsync_d_u_8, u_u_u_u_1) == 0x18, "LCBFIHEMOOC__u_u_SendSelectRewardAsync_d_u_8.u_u_u_u_1 offset mismatch");
static_assert(offsetof(LCBFIHEMOOC__u_u_SendSelectRewardAsync_d_u_8, u_u_t_u_builder) == 0x30, "LCBFIHEMOOC__u_u_SendSelectRewardAsync_d_u_8.u_u_t_u_builder offset mismatch");
static_assert(offsetof(LCBFIHEMOOC__u_u_SendSelectRewardAsync_d_u_8, rewardType) == 0x48, "LCBFIHEMOOC__u_u_SendSelectRewardAsync_d_u_8.rewardType offset mismatch");
static_assert(offsetof(LCBFIHEMOOC__u_u_SendSelectRewardAsync_d_u_8, u_u_1_u_state) == 0x4C, "LCBFIHEMOOC__u_u_SendSelectRewardAsync_d_u_8.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
