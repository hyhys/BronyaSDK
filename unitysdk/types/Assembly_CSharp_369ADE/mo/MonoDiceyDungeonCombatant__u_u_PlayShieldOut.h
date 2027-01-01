#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_U_U_PLAYSHIELDOUTASYNC_D_U_31_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5DF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_U_U_PLAYSHIELDOUTASYNC_D_U_31_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonCombatant__u_u_PlayShieldOutAsync_d_u_31_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86244u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x0u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x8u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x10u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x20u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xF5DF0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonCombatant__u_u_PlayShieldOutAsync_d_u_31_TypeDefinitionIndex = 86244u;
#pragma pack(push, 1)
struct MonoDiceyDungeonCombatant__u_u_PlayShieldOutAsync_d_u_31 {
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCombatant* u_u_4_u_this; // 0x0
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder u_u_t_u_builder; // 0x8
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x10
    ::System::Int32 u_u_1_u_state; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xF5DF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_U_U_PLAYSHIELDOUTASYNC_D_U_31_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_U_U_PLAYSHIELDOUTASYNC_D_U_31_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_U_U_PLAYSHIELDOUTASYNC_D_U_31_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCOMBATANT_U_U_PLAYSHIELDOUTASYNC_D_U_31_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonCombatant__u_u_PlayShieldOutAsync_d_u_31) == 0x28, "MonoDiceyDungeonCombatant__u_u_PlayShieldOutAsync_d_u_31 size mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant__u_u_PlayShieldOutAsync_d_u_31, u_u_4_u_this) == 0x0, "MonoDiceyDungeonCombatant__u_u_PlayShieldOutAsync_d_u_31.u_u_4_u_this offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant__u_u_PlayShieldOutAsync_d_u_31, u_u_t_u_builder) == 0x8, "MonoDiceyDungeonCombatant__u_u_PlayShieldOutAsync_d_u_31.u_u_t_u_builder offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant__u_u_PlayShieldOutAsync_d_u_31, u_u_u_u_1) == 0x10, "MonoDiceyDungeonCombatant__u_u_PlayShieldOutAsync_d_u_31.u_u_u_u_1 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCombatant__u_u_PlayShieldOutAsync_d_u_31, u_u_1_u_state) == 0x20, "MonoDiceyDungeonCombatant__u_u_PlayShieldOutAsync_d_u_31.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
