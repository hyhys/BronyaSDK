#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_U_U_COMPLETEPREPAREPAGEASYNC_D_U_98_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5CA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_U_U_COMPLETEPREPAREPAGEASYNC_D_U_98_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonBattlePage__u_u_CompletePreparePageAsync_d_u_98_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86295u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lifetime = 0x0u;
    static constexpr ::std::size_t kField__token_5_u_2 = 0x8u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x10u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::size_t kField_length = 0x30u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x34u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xF5CA0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonBattlePage__u_u_CompletePreparePageAsync_d_u_98_TypeDefinitionIndex = 86295u;
#pragma pack(push, 1)
struct MonoDiceyDungeonBattlePage__u_u_CompletePreparePageAsync_d_u_98 {
    ::System::Threading::CancellationTokenSource* lifetime; // 0x0
    ::System::Threading::CancellationToken _token_5_u_2; // 0x8
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder u_u_t_u_builder; // 0x10
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x18
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattlePage* u_u_4_u_this; // 0x28
    ::System::Single length; // 0x30
    ::System::Int32 u_u_1_u_state; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xF5CA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_U_U_COMPLETEPREPAREPAGEASYNC_D_U_98_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_U_U_COMPLETEPREPAREPAGEASYNC_D_U_98_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_U_U_COMPLETEPREPAREPAGEASYNC_D_U_98_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_U_U_COMPLETEPREPAREPAGEASYNC_D_U_98_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonBattlePage__u_u_CompletePreparePageAsync_d_u_98) == 0x38, "MonoDiceyDungeonBattlePage__u_u_CompletePreparePageAsync_d_u_98 size mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage__u_u_CompletePreparePageAsync_d_u_98, lifetime) == 0x0, "MonoDiceyDungeonBattlePage__u_u_CompletePreparePageAsync_d_u_98.lifetime offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage__u_u_CompletePreparePageAsync_d_u_98, _token_5_u_2) == 0x8, "MonoDiceyDungeonBattlePage__u_u_CompletePreparePageAsync_d_u_98._token_5_u_2 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage__u_u_CompletePreparePageAsync_d_u_98, u_u_t_u_builder) == 0x10, "MonoDiceyDungeonBattlePage__u_u_CompletePreparePageAsync_d_u_98.u_u_t_u_builder offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage__u_u_CompletePreparePageAsync_d_u_98, u_u_u_u_1) == 0x18, "MonoDiceyDungeonBattlePage__u_u_CompletePreparePageAsync_d_u_98.u_u_u_u_1 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage__u_u_CompletePreparePageAsync_d_u_98, u_u_4_u_this) == 0x28, "MonoDiceyDungeonBattlePage__u_u_CompletePreparePageAsync_d_u_98.u_u_4_u_this offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage__u_u_CompletePreparePageAsync_d_u_98, length) == 0x30, "MonoDiceyDungeonBattlePage__u_u_CompletePreparePageAsync_d_u_98.length offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage__u_u_CompletePreparePageAsync_d_u_98, u_u_1_u_state) == 0x34, "MonoDiceyDungeonBattlePage__u_u_CompletePreparePageAsync_d_u_98.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
