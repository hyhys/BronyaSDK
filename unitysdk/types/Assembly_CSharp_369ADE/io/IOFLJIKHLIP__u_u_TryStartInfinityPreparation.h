#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskVoidMethodBuilder.h"

#define IOFLJIKHLIP_U_U_TRYSTARTINFINITYPREPARATION_D_U_41_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x12B40)
#define IOFLJIKHLIP_U_U_TRYSTARTINFINITYPREPARATION_D_U_41_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct IOFLJIKHLIP__u_u_TryStartInfinityPreparation_d_u_41_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87977u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_hole = 0x0u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x8u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x28u;
    static constexpr ::std::size_t kField__levelID_5_u_2 = 0x2Cu;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x12B40u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOFLJIKHLIP__u_u_TryStartInfinityPreparation_d_u_41_TypeDefinitionIndex = 87977u;
#pragma pack(push, 1)
struct IOFLJIKHLIP__u_u_TryStartInfinityPreparation_d_u_41 {
    ::MPDCILLJHAG* hole; // 0x0
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder u_u_t_u_builder; // 0x8
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x10 (opaque: Cysharp.Threading.Tasks.UniTask<RPG.Client.ActivityBangboo.BangbooGameStartResult>)
    ::IOFLJIKHLIP* u_u_4_u_this; // 0x20
    ::System::Int32 u_u_1_u_state; // 0x28
    ::System::UInt32 _levelID_5_u_2; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x12B40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOFLJIKHLIP_U_U_TRYSTARTINFINITYPREPARATION_D_U_41_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOFLJIKHLIP_U_U_TRYSTARTINFINITYPREPARATION_D_U_41_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOFLJIKHLIP_U_U_TRYSTARTINFINITYPREPARATION_D_U_41_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOFLJIKHLIP_U_U_TRYSTARTINFINITYPREPARATION_D_U_41_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOFLJIKHLIP__u_u_TryStartInfinityPreparation_d_u_41) == 0x30, "IOFLJIKHLIP__u_u_TryStartInfinityPreparation_d_u_41 size mismatch");
static_assert(offsetof(IOFLJIKHLIP__u_u_TryStartInfinityPreparation_d_u_41, hole) == 0x0, "IOFLJIKHLIP__u_u_TryStartInfinityPreparation_d_u_41.hole offset mismatch");
static_assert(offsetof(IOFLJIKHLIP__u_u_TryStartInfinityPreparation_d_u_41, u_u_t_u_builder) == 0x8, "IOFLJIKHLIP__u_u_TryStartInfinityPreparation_d_u_41.u_u_t_u_builder offset mismatch");
static_assert(offsetof(IOFLJIKHLIP__u_u_TryStartInfinityPreparation_d_u_41, u_u_u_u_1) == 0x10, "IOFLJIKHLIP__u_u_TryStartInfinityPreparation_d_u_41.u_u_u_u_1 offset mismatch");
static_assert(offsetof(IOFLJIKHLIP__u_u_TryStartInfinityPreparation_d_u_41, u_u_4_u_this) == 0x20, "IOFLJIKHLIP__u_u_TryStartInfinityPreparation_d_u_41.u_u_4_u_this offset mismatch");
static_assert(offsetof(IOFLJIKHLIP__u_u_TryStartInfinityPreparation_d_u_41, u_u_1_u_state) == 0x28, "IOFLJIKHLIP__u_u_TryStartInfinityPreparation_d_u_41.u_u_1_u_state offset mismatch");
static_assert(offsetof(IOFLJIKHLIP__u_u_TryStartInfinityPreparation_d_u_41, _levelID_5_u_2) == 0x2C, "IOFLJIKHLIP__u_u_TryStartInfinityPreparation_d_u_41._levelID_5_u_2 offset mismatch");
UNITYSDK_DIAG_POP
