#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define GOOHEACGPEE_U_U_TRYFINISHBATTLEASYNC_D_U_12_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x307BF10)
#define GOOHEACGPEE_U_U_TRYFINISHBATTLEASYNC_D_U_12_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct GOOHEACGPEE__u_u_TryFinishBattleAsync_d_u_12_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81069u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x0u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x20u;
    static constexpr ::std::size_t kField_cancellationToken = 0x30u;
    static constexpr ::std::size_t kField_publishDefeated = 0x38u;
    static constexpr ::std::size_t kField__defeatedCharacterRuntimeID_5_u_2 = 0x3Cu;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x40u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x307BF10u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOOHEACGPEE__u_u_TryFinishBattleAsync_d_u_12_TypeDefinitionIndex = 81069u;
#pragma pack(push, 1)
struct GOOHEACGPEE__u_u_TryFinishBattleAsync_d_u_12 {
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x0 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<System.Boolean>)
    ::GOOHEACGPEE* u_u_4_u_this; // 0x18
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x20
    ::System::Threading::CancellationToken cancellationToken; // 0x30
    ::System::Boolean publishDefeated; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Int32 _defeatedCharacterRuntimeID_5_u_2; // 0x3C
    ::System::Int32 u_u_1_u_state; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x307BF10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOHEACGPEE_U_U_TRYFINISHBATTLEASYNC_D_U_12_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOHEACGPEE_U_U_TRYFINISHBATTLEASYNC_D_U_12_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOHEACGPEE_U_U_TRYFINISHBATTLEASYNC_D_U_12_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOHEACGPEE_U_U_TRYFINISHBATTLEASYNC_D_U_12_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOOHEACGPEE__u_u_TryFinishBattleAsync_d_u_12) == 0x48, "GOOHEACGPEE__u_u_TryFinishBattleAsync_d_u_12 size mismatch");
static_assert(offsetof(GOOHEACGPEE__u_u_TryFinishBattleAsync_d_u_12, u_u_t_u_builder) == 0x0, "GOOHEACGPEE__u_u_TryFinishBattleAsync_d_u_12.u_u_t_u_builder offset mismatch");
static_assert(offsetof(GOOHEACGPEE__u_u_TryFinishBattleAsync_d_u_12, u_u_4_u_this) == 0x18, "GOOHEACGPEE__u_u_TryFinishBattleAsync_d_u_12.u_u_4_u_this offset mismatch");
static_assert(offsetof(GOOHEACGPEE__u_u_TryFinishBattleAsync_d_u_12, u_u_u_u_1) == 0x20, "GOOHEACGPEE__u_u_TryFinishBattleAsync_d_u_12.u_u_u_u_1 offset mismatch");
static_assert(offsetof(GOOHEACGPEE__u_u_TryFinishBattleAsync_d_u_12, cancellationToken) == 0x30, "GOOHEACGPEE__u_u_TryFinishBattleAsync_d_u_12.cancellationToken offset mismatch");
static_assert(offsetof(GOOHEACGPEE__u_u_TryFinishBattleAsync_d_u_12, publishDefeated) == 0x38, "GOOHEACGPEE__u_u_TryFinishBattleAsync_d_u_12.publishDefeated offset mismatch");
static_assert(offsetof(GOOHEACGPEE__u_u_TryFinishBattleAsync_d_u_12, _defeatedCharacterRuntimeID_5_u_2) == 0x3C, "GOOHEACGPEE__u_u_TryFinishBattleAsync_d_u_12._defeatedCharacterRuntimeID_5_u_2 offset mismatch");
static_assert(offsetof(GOOHEACGPEE__u_u_TryFinishBattleAsync_d_u_12, u_u_1_u_state) == 0x40, "GOOHEACGPEE__u_u_TryFinishBattleAsync_d_u_12.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
