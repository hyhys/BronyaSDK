#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dm/DMHBBCKDLKA__FlowState.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"

#define DMHBBCKDLKA_U_U_ENSUREENDLESSRUNCLEAREDASYNC_D_U_98_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1065E00)
#define DMHBBCKDLKA_U_U_ENSUREENDLESSRUNCLEAREDASYNC_D_U_98_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct DMHBBCKDLKA__u_u_EnsureEndlessRunClearedAsync_d_u_98_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87749u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x0u;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x10u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x28u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x40u;
    static constexpr ::std::size_t kField__holeID_5_u_2 = 0x48u;
    static constexpr ::std::size_t kField_levelID = 0x4Cu;
    static constexpr ::std::size_t kField__currentWave_5_u_3 = 0x50u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x54u;
    static constexpr ::std::size_t kField_generation = 0x58u;
    static constexpr ::std::size_t kField_expectedState = 0x5Cu;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1065E00u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMHBBCKDLKA__u_u_EnsureEndlessRunClearedAsync_d_u_98_TypeDefinitionIndex = 87749u;
#pragma pack(push, 1)
struct DMHBBCKDLKA__u_u_EnsureEndlessRunClearedAsync_d_u_98 {
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x0
    ::std::uint8_t u_u_u_u_2[0x18]; // 0x10 (opaque: Cysharp.Threading.Tasks.UniTask<EEJOPBDAHNJ>)
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x28 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<System.Boolean>)
    ::DMHBBCKDLKA* u_u_4_u_this; // 0x40
    ::System::UInt32 _holeID_5_u_2; // 0x48
    ::System::UInt32 levelID; // 0x4C
    ::System::UInt32 _currentWave_5_u_3; // 0x50
    ::System::Int32 u_u_1_u_state; // 0x54
    ::System::UInt32 generation; // 0x58
    ::DMHBBCKDLKA__FlowState expectedState; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1065E00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHBBCKDLKA_U_U_ENSUREENDLESSRUNCLEAREDASYNC_D_U_98_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHBBCKDLKA_U_U_ENSUREENDLESSRUNCLEAREDASYNC_D_U_98_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHBBCKDLKA_U_U_ENSUREENDLESSRUNCLEAREDASYNC_D_U_98_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHBBCKDLKA_U_U_ENSUREENDLESSRUNCLEAREDASYNC_D_U_98_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMHBBCKDLKA__u_u_EnsureEndlessRunClearedAsync_d_u_98) == 0x60, "DMHBBCKDLKA__u_u_EnsureEndlessRunClearedAsync_d_u_98 size mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_EnsureEndlessRunClearedAsync_d_u_98, u_u_u_u_1) == 0x0, "DMHBBCKDLKA__u_u_EnsureEndlessRunClearedAsync_d_u_98.u_u_u_u_1 offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_EnsureEndlessRunClearedAsync_d_u_98, u_u_u_u_2) == 0x10, "DMHBBCKDLKA__u_u_EnsureEndlessRunClearedAsync_d_u_98.u_u_u_u_2 offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_EnsureEndlessRunClearedAsync_d_u_98, u_u_t_u_builder) == 0x28, "DMHBBCKDLKA__u_u_EnsureEndlessRunClearedAsync_d_u_98.u_u_t_u_builder offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_EnsureEndlessRunClearedAsync_d_u_98, u_u_4_u_this) == 0x40, "DMHBBCKDLKA__u_u_EnsureEndlessRunClearedAsync_d_u_98.u_u_4_u_this offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_EnsureEndlessRunClearedAsync_d_u_98, _holeID_5_u_2) == 0x48, "DMHBBCKDLKA__u_u_EnsureEndlessRunClearedAsync_d_u_98._holeID_5_u_2 offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_EnsureEndlessRunClearedAsync_d_u_98, levelID) == 0x4C, "DMHBBCKDLKA__u_u_EnsureEndlessRunClearedAsync_d_u_98.levelID offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_EnsureEndlessRunClearedAsync_d_u_98, _currentWave_5_u_3) == 0x50, "DMHBBCKDLKA__u_u_EnsureEndlessRunClearedAsync_d_u_98._currentWave_5_u_3 offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_EnsureEndlessRunClearedAsync_d_u_98, u_u_1_u_state) == 0x54, "DMHBBCKDLKA__u_u_EnsureEndlessRunClearedAsync_d_u_98.u_u_1_u_state offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_EnsureEndlessRunClearedAsync_d_u_98, generation) == 0x58, "DMHBBCKDLKA__u_u_EnsureEndlessRunClearedAsync_d_u_98.generation offset mismatch");
static_assert(offsetof(DMHBBCKDLKA__u_u_EnsureEndlessRunClearedAsync_d_u_98, expectedState) == 0x5C, "DMHBBCKDLKA__u_u_EnsureEndlessRunClearedAsync_d_u_98.expectedState offset mismatch");
UNITYSDK_DIAG_POP
