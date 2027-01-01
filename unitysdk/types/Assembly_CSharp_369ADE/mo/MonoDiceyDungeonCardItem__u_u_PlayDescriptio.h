#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_U_U_PLAYDESCRIPTIONANIMATIONASYNC_D_U_7_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5DA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_U_U_PLAYDESCRIPTIONANIMATIONASYNC_D_U_7_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonCardItem__u_u_PlayDescriptionAnimationAsync_d_u_7_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86321u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x0u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x28u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x38u;
    static constexpr ::std::size_t kField_version = 0x3Cu;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xF5DA0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonCardItem__u_u_PlayDescriptionAnimationAsync_d_u_7_TypeDefinitionIndex = 86321u;
#pragma pack(push, 1)
struct MonoDiceyDungeonCardItem__u_u_PlayDescriptionAnimationAsync_d_u_7 {
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_2; // 0x0
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x10 (opaque: Cysharp.Threading.Tasks.UniTask<System.Boolean>)
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem* u_u_4_u_this; // 0x20
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x28
    ::System::Int32 u_u_1_u_state; // 0x38
    ::System::Int32 version; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xF5DA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_U_U_PLAYDESCRIPTIONANIMATIONASYNC_D_U_7_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_U_U_PLAYDESCRIPTIONANIMATIONASYNC_D_U_7_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_U_U_PLAYDESCRIPTIONANIMATIONASYNC_D_U_7_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_U_U_PLAYDESCRIPTIONANIMATIONASYNC_D_U_7_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonCardItem__u_u_PlayDescriptionAnimationAsync_d_u_7) == 0x40, "MonoDiceyDungeonCardItem__u_u_PlayDescriptionAnimationAsync_d_u_7 size mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__u_u_PlayDescriptionAnimationAsync_d_u_7, u_u_u_u_2) == 0x0, "MonoDiceyDungeonCardItem__u_u_PlayDescriptionAnimationAsync_d_u_7.u_u_u_u_2 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__u_u_PlayDescriptionAnimationAsync_d_u_7, u_u_u_u_1) == 0x10, "MonoDiceyDungeonCardItem__u_u_PlayDescriptionAnimationAsync_d_u_7.u_u_u_u_1 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__u_u_PlayDescriptionAnimationAsync_d_u_7, u_u_4_u_this) == 0x20, "MonoDiceyDungeonCardItem__u_u_PlayDescriptionAnimationAsync_d_u_7.u_u_4_u_this offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__u_u_PlayDescriptionAnimationAsync_d_u_7, u_u_t_u_builder) == 0x28, "MonoDiceyDungeonCardItem__u_u_PlayDescriptionAnimationAsync_d_u_7.u_u_t_u_builder offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__u_u_PlayDescriptionAnimationAsync_d_u_7, u_u_1_u_state) == 0x38, "MonoDiceyDungeonCardItem__u_u_PlayDescriptionAnimationAsync_d_u_7.u_u_1_u_state offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__u_u_PlayDescriptionAnimationAsync_d_u_7, version) == 0x3C, "MonoDiceyDungeonCardItem__u_u_PlayDescriptionAnimationAsync_d_u_7.version offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
