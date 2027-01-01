#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_M_PLAYPREPAREENTRANCEASYNC_D_U_11_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5F40)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_M_PLAYPREPAREENTRANCEASYNC_D_U_11_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonPendingActionView__m_PlayPrepareEntranceAsync_d_u_11_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86358u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cancellationToken = 0x0u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x8u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x10u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x20u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x30u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xF5F40u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonPendingActionView__m_PlayPrepareEntranceAsync_d_u_11_TypeDefinitionIndex = 86358u;
#pragma pack(push, 1)
struct MonoDiceyDungeonPendingActionView__m_PlayPrepareEntranceAsync_d_u_11 {
    ::System::Threading::CancellationToken cancellationToken; // 0x0
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionView* u_u_4_u_this; // 0x8
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x10
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x20
    ::System::Int32 u_u_1_u_state; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xF5F40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_M_PLAYPREPAREENTRANCEASYNC_D_U_11_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_M_PLAYPREPAREENTRANCEASYNC_D_U_11_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_M_PLAYPREPAREENTRANCEASYNC_D_U_11_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_M_PLAYPREPAREENTRANCEASYNC_D_U_11_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonPendingActionView__m_PlayPrepareEntranceAsync_d_u_11) == 0x38, "MonoDiceyDungeonPendingActionView__m_PlayPrepareEntranceAsync_d_u_11 size mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionView__m_PlayPrepareEntranceAsync_d_u_11, cancellationToken) == 0x0, "MonoDiceyDungeonPendingActionView__m_PlayPrepareEntranceAsync_d_u_11.cancellationToken offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionView__m_PlayPrepareEntranceAsync_d_u_11, u_u_4_u_this) == 0x8, "MonoDiceyDungeonPendingActionView__m_PlayPrepareEntranceAsync_d_u_11.u_u_4_u_this offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionView__m_PlayPrepareEntranceAsync_d_u_11, u_u_t_u_builder) == 0x10, "MonoDiceyDungeonPendingActionView__m_PlayPrepareEntranceAsync_d_u_11.u_u_t_u_builder offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionView__m_PlayPrepareEntranceAsync_d_u_11, u_u_u_u_1) == 0x20, "MonoDiceyDungeonPendingActionView__m_PlayPrepareEntranceAsync_d_u_11.u_u_u_u_1 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionView__m_PlayPrepareEntranceAsync_d_u_11, u_u_1_u_state) == 0x30, "MonoDiceyDungeonPendingActionView__m_PlayPrepareEntranceAsync_d_u_11.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
