#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_U_U_FINISHTIMEDPLAYASYNC_D_U_14_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5D70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_U_U_FINISHTIMEDPLAYASYNC_D_U_14_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonBuffItem__u_u_FinishTimedPlayAsync_d_u_14_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86255u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x0u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x10u;
    static constexpr ::std::size_t kField_play = 0x18u;
    static constexpr ::std::size_t kField_ownedCancellation = 0x20u;
    static constexpr ::std::size_t kField_length = 0x28u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x2Cu;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xF5D70u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonBuffItem__u_u_FinishTimedPlayAsync_d_u_14_TypeDefinitionIndex = 86255u;
#pragma pack(push, 1)
struct MonoDiceyDungeonBuffItem__u_u_FinishTimedPlayAsync_d_u_14 {
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x0
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder u_u_t_u_builder; // 0x10
    ::DCHMIMANDOP* play; // 0x18
    ::System::Threading::CancellationTokenSource* ownedCancellation; // 0x20
    ::System::Single length; // 0x28
    ::System::Int32 u_u_1_u_state; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xF5D70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_U_U_FINISHTIMEDPLAYASYNC_D_U_14_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_U_U_FINISHTIMEDPLAYASYNC_D_U_14_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_U_U_FINISHTIMEDPLAYASYNC_D_U_14_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_U_U_FINISHTIMEDPLAYASYNC_D_U_14_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonBuffItem__u_u_FinishTimedPlayAsync_d_u_14) == 0x30, "MonoDiceyDungeonBuffItem__u_u_FinishTimedPlayAsync_d_u_14 size mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffItem__u_u_FinishTimedPlayAsync_d_u_14, u_u_u_u_1) == 0x0, "MonoDiceyDungeonBuffItem__u_u_FinishTimedPlayAsync_d_u_14.u_u_u_u_1 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffItem__u_u_FinishTimedPlayAsync_d_u_14, u_u_t_u_builder) == 0x10, "MonoDiceyDungeonBuffItem__u_u_FinishTimedPlayAsync_d_u_14.u_u_t_u_builder offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffItem__u_u_FinishTimedPlayAsync_d_u_14, play) == 0x18, "MonoDiceyDungeonBuffItem__u_u_FinishTimedPlayAsync_d_u_14.play offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffItem__u_u_FinishTimedPlayAsync_d_u_14, ownedCancellation) == 0x20, "MonoDiceyDungeonBuffItem__u_u_FinishTimedPlayAsync_d_u_14.ownedCancellation offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffItem__u_u_FinishTimedPlayAsync_d_u_14, length) == 0x28, "MonoDiceyDungeonBuffItem__u_u_FinishTimedPlayAsync_d_u_14.length offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffItem__u_u_FinishTimedPlayAsync_d_u_14, u_u_1_u_state) == 0x2C, "MonoDiceyDungeonBuffItem__u_u_FinishTimedPlayAsync_d_u_14.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
