#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define BMPCCCBOKBE_U_U_PREPARERETAINEDDICEASYNC_D_U_7_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x2C7D0)
#define BMPCCCBOKBE_U_U_PREPARERETAINEDDICEASYNC_D_U_7_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct BMPCCCBOKBE__u_u_PrepareRetainedDiceAsync_d_u_7_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81047u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__dice_5_u_2 = 0x0u;
    static constexpr ::std::size_t kField__snapshotContext_5_u_3 = 0x8u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x10u;
    static constexpr ::std::size_t kField_cancellationToken = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x30u;
    static constexpr ::std::size_t kField__diceRuntimeID_5_u_6 = 0x48u;
    static constexpr ::std::size_t kField__index_5_u_5 = 0x4Cu;
    static constexpr ::std::size_t kField__retainedCount_5_u_4 = 0x50u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x54u;
    static constexpr ::std::size_t kField_ownerRuntimeID = 0x58u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x2C7D0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMPCCCBOKBE__u_u_PrepareRetainedDiceAsync_d_u_7_TypeDefinitionIndex = 81047u;
#pragma pack(push, 1)
struct BMPCCCBOKBE__u_u_PrepareRetainedDiceAsync_d_u_7 {
    ::Il2CppObject* _dice_5_u_2; // 0x0
    ::IDIOHPHCEGC* _snapshotContext_5_u_3; // 0x8
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x10
    ::System::Threading::CancellationToken cancellationToken; // 0x20
    ::BMPCCCBOKBE* u_u_4_u_this; // 0x28
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x30 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<System.Int32>)
    ::System::Int32 _diceRuntimeID_5_u_6; // 0x48
    ::System::Int32 _index_5_u_5; // 0x4C
    ::System::Int32 _retainedCount_5_u_4; // 0x50
    ::System::Int32 u_u_1_u_state; // 0x54
    ::System::Int32 ownerRuntimeID; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x2C7D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMPCCCBOKBE_U_U_PREPARERETAINEDDICEASYNC_D_U_7_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMPCCCBOKBE_U_U_PREPARERETAINEDDICEASYNC_D_U_7_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMPCCCBOKBE_U_U_PREPARERETAINEDDICEASYNC_D_U_7_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMPCCCBOKBE_U_U_PREPARERETAINEDDICEASYNC_D_U_7_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMPCCCBOKBE__u_u_PrepareRetainedDiceAsync_d_u_7) == 0x60, "BMPCCCBOKBE__u_u_PrepareRetainedDiceAsync_d_u_7 size mismatch");
static_assert(offsetof(BMPCCCBOKBE__u_u_PrepareRetainedDiceAsync_d_u_7, _dice_5_u_2) == 0x0, "BMPCCCBOKBE__u_u_PrepareRetainedDiceAsync_d_u_7._dice_5_u_2 offset mismatch");
static_assert(offsetof(BMPCCCBOKBE__u_u_PrepareRetainedDiceAsync_d_u_7, _snapshotContext_5_u_3) == 0x8, "BMPCCCBOKBE__u_u_PrepareRetainedDiceAsync_d_u_7._snapshotContext_5_u_3 offset mismatch");
static_assert(offsetof(BMPCCCBOKBE__u_u_PrepareRetainedDiceAsync_d_u_7, u_u_u_u_1) == 0x10, "BMPCCCBOKBE__u_u_PrepareRetainedDiceAsync_d_u_7.u_u_u_u_1 offset mismatch");
static_assert(offsetof(BMPCCCBOKBE__u_u_PrepareRetainedDiceAsync_d_u_7, cancellationToken) == 0x20, "BMPCCCBOKBE__u_u_PrepareRetainedDiceAsync_d_u_7.cancellationToken offset mismatch");
static_assert(offsetof(BMPCCCBOKBE__u_u_PrepareRetainedDiceAsync_d_u_7, u_u_4_u_this) == 0x28, "BMPCCCBOKBE__u_u_PrepareRetainedDiceAsync_d_u_7.u_u_4_u_this offset mismatch");
static_assert(offsetof(BMPCCCBOKBE__u_u_PrepareRetainedDiceAsync_d_u_7, u_u_t_u_builder) == 0x30, "BMPCCCBOKBE__u_u_PrepareRetainedDiceAsync_d_u_7.u_u_t_u_builder offset mismatch");
static_assert(offsetof(BMPCCCBOKBE__u_u_PrepareRetainedDiceAsync_d_u_7, _diceRuntimeID_5_u_6) == 0x48, "BMPCCCBOKBE__u_u_PrepareRetainedDiceAsync_d_u_7._diceRuntimeID_5_u_6 offset mismatch");
static_assert(offsetof(BMPCCCBOKBE__u_u_PrepareRetainedDiceAsync_d_u_7, _index_5_u_5) == 0x4C, "BMPCCCBOKBE__u_u_PrepareRetainedDiceAsync_d_u_7._index_5_u_5 offset mismatch");
static_assert(offsetof(BMPCCCBOKBE__u_u_PrepareRetainedDiceAsync_d_u_7, _retainedCount_5_u_4) == 0x50, "BMPCCCBOKBE__u_u_PrepareRetainedDiceAsync_d_u_7._retainedCount_5_u_4 offset mismatch");
static_assert(offsetof(BMPCCCBOKBE__u_u_PrepareRetainedDiceAsync_d_u_7, u_u_1_u_state) == 0x54, "BMPCCCBOKBE__u_u_PrepareRetainedDiceAsync_d_u_7.u_u_1_u_state offset mismatch");
static_assert(offsetof(BMPCCCBOKBE__u_u_PrepareRetainedDiceAsync_d_u_7, ownerRuntimeID) == 0x58, "BMPCCCBOKBE__u_u_PrepareRetainedDiceAsync_d_u_7.ownerRuntimeID offset mismatch");
UNITYSDK_DIAG_POP
