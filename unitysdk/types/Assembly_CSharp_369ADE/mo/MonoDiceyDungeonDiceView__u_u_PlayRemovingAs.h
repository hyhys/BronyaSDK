#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_U_U_PLAYREMOVINGASYNC_D_U_6_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5E90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_U_U_PLAYREMOVINGASYNC_D_U_6_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonDiceView__u_u_PlayRemovingAsync_d_u_6_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86279u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x0u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_cancellationToken = 0x18u;
    static constexpr ::std::size_t kField__linked_5_u_2 = 0x20u;
    static constexpr ::std::size_t kField_request = 0x28u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x30u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x48u;
    static constexpr ::std::size_t kField_playCollapseAnimation = 0x58u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x5Cu;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xF5E90u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonDiceView__u_u_PlayRemovingAsync_d_u_6_TypeDefinitionIndex = 86279u;
#pragma pack(push, 1)
struct MonoDiceyDungeonDiceView__u_u_PlayRemovingAsync_d_u_6 {
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_2; // 0x0
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView* u_u_4_u_this; // 0x10
    ::System::Threading::CancellationToken cancellationToken; // 0x18
    ::System::Threading::CancellationTokenSource* _linked_5_u_2; // 0x20
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonDiceView__DiceAnimationRequest* request; // 0x28
    ::std::uint8_t u_u_u_u_1[0x18]; // 0x30 (opaque: Cysharp.Threading.Tasks.UniTask<System.IDisposable>)
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x48
    ::System::Boolean playCollapseAnimation; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::Int32 u_u_1_u_state; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xF5E90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_U_U_PLAYREMOVINGASYNC_D_U_6_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_U_U_PLAYREMOVINGASYNC_D_U_6_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_U_U_PLAYREMOVINGASYNC_D_U_6_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONDICEVIEW_U_U_PLAYREMOVINGASYNC_D_U_6_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonDiceView__u_u_PlayRemovingAsync_d_u_6) == 0x60, "MonoDiceyDungeonDiceView__u_u_PlayRemovingAsync_d_u_6 size mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView__u_u_PlayRemovingAsync_d_u_6, u_u_u_u_2) == 0x0, "MonoDiceyDungeonDiceView__u_u_PlayRemovingAsync_d_u_6.u_u_u_u_2 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView__u_u_PlayRemovingAsync_d_u_6, u_u_4_u_this) == 0x10, "MonoDiceyDungeonDiceView__u_u_PlayRemovingAsync_d_u_6.u_u_4_u_this offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView__u_u_PlayRemovingAsync_d_u_6, cancellationToken) == 0x18, "MonoDiceyDungeonDiceView__u_u_PlayRemovingAsync_d_u_6.cancellationToken offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView__u_u_PlayRemovingAsync_d_u_6, _linked_5_u_2) == 0x20, "MonoDiceyDungeonDiceView__u_u_PlayRemovingAsync_d_u_6._linked_5_u_2 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView__u_u_PlayRemovingAsync_d_u_6, request) == 0x28, "MonoDiceyDungeonDiceView__u_u_PlayRemovingAsync_d_u_6.request offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView__u_u_PlayRemovingAsync_d_u_6, u_u_u_u_1) == 0x30, "MonoDiceyDungeonDiceView__u_u_PlayRemovingAsync_d_u_6.u_u_u_u_1 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView__u_u_PlayRemovingAsync_d_u_6, u_u_t_u_builder) == 0x48, "MonoDiceyDungeonDiceView__u_u_PlayRemovingAsync_d_u_6.u_u_t_u_builder offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView__u_u_PlayRemovingAsync_d_u_6, playCollapseAnimation) == 0x58, "MonoDiceyDungeonDiceView__u_u_PlayRemovingAsync_d_u_6.playCollapseAnimation offset mismatch");
static_assert(offsetof(MonoDiceyDungeonDiceView__u_u_PlayRemovingAsync_d_u_6, u_u_1_u_state) == 0x5C, "MonoDiceyDungeonDiceView__u_u_PlayRemovingAsync_d_u_6.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
