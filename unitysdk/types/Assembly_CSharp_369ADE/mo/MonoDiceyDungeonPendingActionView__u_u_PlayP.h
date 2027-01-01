#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_U_U_PLAYPLAYERENTRYASYNC_D_U_31_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5F50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_U_U_PLAYPLAYERENTRYASYNC_D_U_31_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonPendingActionView__u_u_PlayPlayerEntryAsync_d_u_31_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86359u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x0u;
    static constexpr ::std::size_t kField__lease_5_u_2 = 0x18u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x20u;
    static constexpr ::std::size_t kField_wait = 0x30u;
    static constexpr ::std::size_t kField_cancellationToken = 0x38u;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x40u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x50u;
    static constexpr ::std::size_t kField_actionItemID = 0x58u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x5Cu;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xF5F50u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonPendingActionView__u_u_PlayPlayerEntryAsync_d_u_31_TypeDefinitionIndex = 86359u;
#pragma pack(push, 1)
struct MonoDiceyDungeonPendingActionView__u_u_PlayPlayerEntryAsync_d_u_31 {
    ::std::uint8_t u_u_u_u_1[0x18]; // 0x0 (opaque: Cysharp.Threading.Tasks.UniTask<System.IDisposable>)
    ::System::IDisposable* _lease_5_u_2; // 0x18
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x20
    ::DCHMIMANDOP* wait; // 0x30
    ::System::Threading::CancellationToken cancellationToken; // 0x38
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_2; // 0x40
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionView* u_u_4_u_this; // 0x50
    ::System::Int32 actionItemID; // 0x58
    ::System::Int32 u_u_1_u_state; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xF5F50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_U_U_PLAYPLAYERENTRYASYNC_D_U_31_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_U_U_PLAYPLAYERENTRYASYNC_D_U_31_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_U_U_PLAYPLAYERENTRYASYNC_D_U_31_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_U_U_PLAYPLAYERENTRYASYNC_D_U_31_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonPendingActionView__u_u_PlayPlayerEntryAsync_d_u_31) == 0x60, "MonoDiceyDungeonPendingActionView__u_u_PlayPlayerEntryAsync_d_u_31 size mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionView__u_u_PlayPlayerEntryAsync_d_u_31, u_u_u_u_1) == 0x0, "MonoDiceyDungeonPendingActionView__u_u_PlayPlayerEntryAsync_d_u_31.u_u_u_u_1 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionView__u_u_PlayPlayerEntryAsync_d_u_31, _lease_5_u_2) == 0x18, "MonoDiceyDungeonPendingActionView__u_u_PlayPlayerEntryAsync_d_u_31._lease_5_u_2 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionView__u_u_PlayPlayerEntryAsync_d_u_31, u_u_t_u_builder) == 0x20, "MonoDiceyDungeonPendingActionView__u_u_PlayPlayerEntryAsync_d_u_31.u_u_t_u_builder offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionView__u_u_PlayPlayerEntryAsync_d_u_31, wait) == 0x30, "MonoDiceyDungeonPendingActionView__u_u_PlayPlayerEntryAsync_d_u_31.wait offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionView__u_u_PlayPlayerEntryAsync_d_u_31, cancellationToken) == 0x38, "MonoDiceyDungeonPendingActionView__u_u_PlayPlayerEntryAsync_d_u_31.cancellationToken offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionView__u_u_PlayPlayerEntryAsync_d_u_31, u_u_u_u_2) == 0x40, "MonoDiceyDungeonPendingActionView__u_u_PlayPlayerEntryAsync_d_u_31.u_u_u_u_2 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionView__u_u_PlayPlayerEntryAsync_d_u_31, u_u_4_u_this) == 0x50, "MonoDiceyDungeonPendingActionView__u_u_PlayPlayerEntryAsync_d_u_31.u_u_4_u_this offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionView__u_u_PlayPlayerEntryAsync_d_u_31, actionItemID) == 0x58, "MonoDiceyDungeonPendingActionView__u_u_PlayPlayerEntryAsync_d_u_31.actionItemID offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionView__u_u_PlayPlayerEntryAsync_d_u_31, u_u_1_u_state) == 0x5C, "MonoDiceyDungeonPendingActionView__u_u_PlayPlayerEntryAsync_d_u_31.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
