#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define KNPIIHHAADL_U_U_GIVEUPASYNC_B_U_64_0_D_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1D850)
#define KNPIIHHAADL_U_U_GIVEUPASYNC_B_U_64_0_D_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct KNPIIHHAADL__u_u_GiveUpAsync_b_u_64_0_d_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86647u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x0u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x8u;
    static constexpr ::std::size_t kField_cancellationToken = 0x18u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x20u;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x38u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x48u;
    static constexpr ::std::size_t kField__fromHP_5_u_2 = 0x4Cu;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1D850u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNPIIHHAADL__u_u_GiveUpAsync_b_u_64_0_d_TypeDefinitionIndex = 86647u;
#pragma pack(push, 1)
struct KNPIIHHAADL__u_u_GiveUpAsync_b_u_64_0_d {
    ::KNPIIHHAADL* u_u_4_u_this; // 0x0
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x8 (opaque: Cysharp.Threading.Tasks.UniTask<System.Boolean>)
    ::System::Threading::CancellationToken cancellationToken; // 0x18
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x20 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<System.Boolean>)
    ::std::uint8_t u_u_u_u_2[0x10]; // 0x38 (opaque: Cysharp.Threading.Tasks.UniTask<RPG.Client.DiceyDungeon.DiceyDungeonRewardServiceResult>)
    ::System::Int32 u_u_1_u_state; // 0x48
    ::System::UInt32 _fromHP_5_u_2; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1D850u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNPIIHHAADL_U_U_GIVEUPASYNC_B_U_64_0_D_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNPIIHHAADL_U_U_GIVEUPASYNC_B_U_64_0_D_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNPIIHHAADL_U_U_GIVEUPASYNC_B_U_64_0_D_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNPIIHHAADL_U_U_GIVEUPASYNC_B_U_64_0_D_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNPIIHHAADL__u_u_GiveUpAsync_b_u_64_0_d) == 0x50, "KNPIIHHAADL__u_u_GiveUpAsync_b_u_64_0_d size mismatch");
static_assert(offsetof(KNPIIHHAADL__u_u_GiveUpAsync_b_u_64_0_d, u_u_4_u_this) == 0x0, "KNPIIHHAADL__u_u_GiveUpAsync_b_u_64_0_d.u_u_4_u_this offset mismatch");
static_assert(offsetof(KNPIIHHAADL__u_u_GiveUpAsync_b_u_64_0_d, u_u_u_u_1) == 0x8, "KNPIIHHAADL__u_u_GiveUpAsync_b_u_64_0_d.u_u_u_u_1 offset mismatch");
static_assert(offsetof(KNPIIHHAADL__u_u_GiveUpAsync_b_u_64_0_d, cancellationToken) == 0x18, "KNPIIHHAADL__u_u_GiveUpAsync_b_u_64_0_d.cancellationToken offset mismatch");
static_assert(offsetof(KNPIIHHAADL__u_u_GiveUpAsync_b_u_64_0_d, u_u_t_u_builder) == 0x20, "KNPIIHHAADL__u_u_GiveUpAsync_b_u_64_0_d.u_u_t_u_builder offset mismatch");
static_assert(offsetof(KNPIIHHAADL__u_u_GiveUpAsync_b_u_64_0_d, u_u_u_u_2) == 0x38, "KNPIIHHAADL__u_u_GiveUpAsync_b_u_64_0_d.u_u_u_u_2 offset mismatch");
static_assert(offsetof(KNPIIHHAADL__u_u_GiveUpAsync_b_u_64_0_d, u_u_1_u_state) == 0x48, "KNPIIHHAADL__u_u_GiveUpAsync_b_u_64_0_d.u_u_1_u_state offset mismatch");
static_assert(offsetof(KNPIIHHAADL__u_u_GiveUpAsync_b_u_64_0_d, _fromHP_5_u_2) == 0x4C, "KNPIIHHAADL__u_u_GiveUpAsync_b_u_64_0_d._fromHP_5_u_2 offset mismatch");
UNITYSDK_DIAG_POP
