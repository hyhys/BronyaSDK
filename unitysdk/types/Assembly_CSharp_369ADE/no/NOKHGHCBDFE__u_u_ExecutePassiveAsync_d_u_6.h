#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define NOKHGHCBDFE_U_U_EXECUTEPASSIVEASYNC_D_U_6_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x2B8C0)
#define NOKHGHCBDFE_U_U_EXECUTEPASSIVEASYNC_D_U_6_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct NOKHGHCBDFE__u_u_ExecutePassiveAsync_d_u_6_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81088u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_skill = 0x0u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x8u;
    static constexpr ::std::size_t kField_cancellationToken = 0x18u;
    static constexpr ::std::size_t kField__skillEffect_5_u_3 = 0x20u;
    static constexpr ::std::size_t kField__skillComponent_5_u_2 = 0x28u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x30u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x38u;
    static constexpr ::std::size_t kField_battleEvent = 0x48u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x50u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x2B8C0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOKHGHCBDFE__u_u_ExecutePassiveAsync_d_u_6_TypeDefinitionIndex = 81088u;
#pragma pack(push, 1)
struct NOKHGHCBDFE__u_u_ExecutePassiveAsync_d_u_6 {
    ::OKIBCDEFAAM* skill; // 0x0
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x8 (opaque: Cysharp.Threading.Tasks.UniTask<RPG.Client.LittleGame.DiceyDungeon.DiceyDungeonCastOutcome>)
    ::System::Threading::CancellationToken cancellationToken; // 0x18
    ::NAPMNOHFIME* _skillEffect_5_u_3; // 0x20
    ::JJIAHNJHADI* _skillComponent_5_u_2; // 0x28
    ::NOKHGHCBDFE* u_u_4_u_this; // 0x30
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x38
    ::CDMAOFKFDEE* battleEvent; // 0x48
    ::System::Int32 u_u_1_u_state; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x2B8C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOKHGHCBDFE_U_U_EXECUTEPASSIVEASYNC_D_U_6_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOKHGHCBDFE_U_U_EXECUTEPASSIVEASYNC_D_U_6_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOKHGHCBDFE_U_U_EXECUTEPASSIVEASYNC_D_U_6_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOKHGHCBDFE_U_U_EXECUTEPASSIVEASYNC_D_U_6_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOKHGHCBDFE__u_u_ExecutePassiveAsync_d_u_6) == 0x58, "NOKHGHCBDFE__u_u_ExecutePassiveAsync_d_u_6 size mismatch");
static_assert(offsetof(NOKHGHCBDFE__u_u_ExecutePassiveAsync_d_u_6, skill) == 0x0, "NOKHGHCBDFE__u_u_ExecutePassiveAsync_d_u_6.skill offset mismatch");
static_assert(offsetof(NOKHGHCBDFE__u_u_ExecutePassiveAsync_d_u_6, u_u_u_u_1) == 0x8, "NOKHGHCBDFE__u_u_ExecutePassiveAsync_d_u_6.u_u_u_u_1 offset mismatch");
static_assert(offsetof(NOKHGHCBDFE__u_u_ExecutePassiveAsync_d_u_6, cancellationToken) == 0x18, "NOKHGHCBDFE__u_u_ExecutePassiveAsync_d_u_6.cancellationToken offset mismatch");
static_assert(offsetof(NOKHGHCBDFE__u_u_ExecutePassiveAsync_d_u_6, _skillEffect_5_u_3) == 0x20, "NOKHGHCBDFE__u_u_ExecutePassiveAsync_d_u_6._skillEffect_5_u_3 offset mismatch");
static_assert(offsetof(NOKHGHCBDFE__u_u_ExecutePassiveAsync_d_u_6, _skillComponent_5_u_2) == 0x28, "NOKHGHCBDFE__u_u_ExecutePassiveAsync_d_u_6._skillComponent_5_u_2 offset mismatch");
static_assert(offsetof(NOKHGHCBDFE__u_u_ExecutePassiveAsync_d_u_6, u_u_4_u_this) == 0x30, "NOKHGHCBDFE__u_u_ExecutePassiveAsync_d_u_6.u_u_4_u_this offset mismatch");
static_assert(offsetof(NOKHGHCBDFE__u_u_ExecutePassiveAsync_d_u_6, u_u_t_u_builder) == 0x38, "NOKHGHCBDFE__u_u_ExecutePassiveAsync_d_u_6.u_u_t_u_builder offset mismatch");
static_assert(offsetof(NOKHGHCBDFE__u_u_ExecutePassiveAsync_d_u_6, battleEvent) == 0x48, "NOKHGHCBDFE__u_u_ExecutePassiveAsync_d_u_6.battleEvent offset mismatch");
static_assert(offsetof(NOKHGHCBDFE__u_u_ExecutePassiveAsync_d_u_6, u_u_1_u_state) == 0x50, "NOKHGHCBDFE__u_u_ExecutePassiveAsync_d_u_6.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
