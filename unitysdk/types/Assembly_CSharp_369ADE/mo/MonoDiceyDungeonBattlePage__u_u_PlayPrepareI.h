#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_U_U_PLAYPREPAREITEMSASYNC_D_U_96_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5D10)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_U_U_PLAYPREPAREITEMSASYNC_D_U_96_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonBattlePage__u_u_PlayPrepareItemsAsync_d_u_96_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86302u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__registration_5_u_2 = 0x0u;
    static constexpr ::std::size_t kField_u_u_8_u_1 = 0x18u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x30u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x38u;
    static constexpr ::std::size_t kField_cancellationToken = 0x48u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x50u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xF5D10u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonBattlePage__u_u_PlayPrepareItemsAsync_d_u_96_TypeDefinitionIndex = 86302u;
#pragma pack(push, 1)
struct MonoDiceyDungeonBattlePage__u_u_PlayPrepareItemsAsync_d_u_96 {
    ::std::uint8_t _registration_5_u_2[0x18]; // 0x0 (opaque: System.Threading.CancellationTokenRegistration)
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattlePage__u_u_c_u_DisplayClass96_0* u_u_8_u_1; // 0x18
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x20
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattlePage* u_u_4_u_this; // 0x30
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x38
    ::System::Threading::CancellationToken cancellationToken; // 0x48
    ::System::Int32 u_u_1_u_state; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xF5D10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_U_U_PLAYPREPAREITEMSASYNC_D_U_96_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_U_U_PLAYPREPAREITEMSASYNC_D_U_96_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_U_U_PLAYPREPAREITEMSASYNC_D_U_96_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLEPAGE_U_U_PLAYPREPAREITEMSASYNC_D_U_96_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonBattlePage__u_u_PlayPrepareItemsAsync_d_u_96) == 0x58, "MonoDiceyDungeonBattlePage__u_u_PlayPrepareItemsAsync_d_u_96 size mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage__u_u_PlayPrepareItemsAsync_d_u_96, _registration_5_u_2) == 0x0, "MonoDiceyDungeonBattlePage__u_u_PlayPrepareItemsAsync_d_u_96._registration_5_u_2 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage__u_u_PlayPrepareItemsAsync_d_u_96, u_u_8_u_1) == 0x18, "MonoDiceyDungeonBattlePage__u_u_PlayPrepareItemsAsync_d_u_96.u_u_8_u_1 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage__u_u_PlayPrepareItemsAsync_d_u_96, u_u_t_u_builder) == 0x20, "MonoDiceyDungeonBattlePage__u_u_PlayPrepareItemsAsync_d_u_96.u_u_t_u_builder offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage__u_u_PlayPrepareItemsAsync_d_u_96, u_u_4_u_this) == 0x30, "MonoDiceyDungeonBattlePage__u_u_PlayPrepareItemsAsync_d_u_96.u_u_4_u_this offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage__u_u_PlayPrepareItemsAsync_d_u_96, u_u_u_u_1) == 0x38, "MonoDiceyDungeonBattlePage__u_u_PlayPrepareItemsAsync_d_u_96.u_u_u_u_1 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage__u_u_PlayPrepareItemsAsync_d_u_96, cancellationToken) == 0x48, "MonoDiceyDungeonBattlePage__u_u_PlayPrepareItemsAsync_d_u_96.cancellationToken offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattlePage__u_u_PlayPrepareItemsAsync_d_u_96, u_u_1_u_state) == 0x50, "MonoDiceyDungeonBattlePage__u_u_PlayPrepareItemsAsync_d_u_96.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
