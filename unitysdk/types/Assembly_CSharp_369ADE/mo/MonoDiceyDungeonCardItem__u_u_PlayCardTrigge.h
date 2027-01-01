#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_U_U_PLAYCARDTRIGGERTHROUGHASYNC_D_U_41_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5D90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_U_U_PLAYCARDTRIGGERTHROUGHASYNC_D_U_41_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonCardItem__u_u_PlayCardTriggerThroughAsync_d_u_41_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86320u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x0u;
    static constexpr ::std::size_t kField__playThrough_5_u_2 = 0x8u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x10u;
    static constexpr ::std::size_t kField_request = 0x20u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x28u;
    static constexpr ::std::size_t kField_clipName = 0x38u;
    static constexpr ::std::size_t kField__delayMs_5_u_4 = 0x40u;
    static constexpr ::std::size_t kField__playVersion_5_u_3 = 0x44u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x48u;
    static constexpr ::std::size_t kField__playID_5_u_5 = 0x4Cu;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xF5D90u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonCardItem__u_u_PlayCardTriggerThroughAsync_d_u_41_TypeDefinitionIndex = 86320u;
#pragma pack(push, 1)
struct MonoDiceyDungeonCardItem__u_u_PlayCardTriggerThroughAsync_d_u_41 {
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem* u_u_4_u_this; // 0x0
    ::Cysharp::Threading::Tasks::UniTaskCompletionSource* _playThrough_5_u_2; // 0x8
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x10
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem__RootPlay* request; // 0x20
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x28
    ::System::String* clipName; // 0x38
    ::System::Int32 _delayMs_5_u_4; // 0x40
    ::System::Int32 _playVersion_5_u_3; // 0x44
    ::System::Int32 u_u_1_u_state; // 0x48
    ::System::Int32 _playID_5_u_5; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xF5D90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_U_U_PLAYCARDTRIGGERTHROUGHASYNC_D_U_41_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_U_U_PLAYCARDTRIGGERTHROUGHASYNC_D_U_41_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_U_U_PLAYCARDTRIGGERTHROUGHASYNC_D_U_41_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_U_U_PLAYCARDTRIGGERTHROUGHASYNC_D_U_41_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonCardItem__u_u_PlayCardTriggerThroughAsync_d_u_41) == 0x50, "MonoDiceyDungeonCardItem__u_u_PlayCardTriggerThroughAsync_d_u_41 size mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__u_u_PlayCardTriggerThroughAsync_d_u_41, u_u_4_u_this) == 0x0, "MonoDiceyDungeonCardItem__u_u_PlayCardTriggerThroughAsync_d_u_41.u_u_4_u_this offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__u_u_PlayCardTriggerThroughAsync_d_u_41, _playThrough_5_u_2) == 0x8, "MonoDiceyDungeonCardItem__u_u_PlayCardTriggerThroughAsync_d_u_41._playThrough_5_u_2 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__u_u_PlayCardTriggerThroughAsync_d_u_41, u_u_t_u_builder) == 0x10, "MonoDiceyDungeonCardItem__u_u_PlayCardTriggerThroughAsync_d_u_41.u_u_t_u_builder offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__u_u_PlayCardTriggerThroughAsync_d_u_41, request) == 0x20, "MonoDiceyDungeonCardItem__u_u_PlayCardTriggerThroughAsync_d_u_41.request offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__u_u_PlayCardTriggerThroughAsync_d_u_41, u_u_u_u_1) == 0x28, "MonoDiceyDungeonCardItem__u_u_PlayCardTriggerThroughAsync_d_u_41.u_u_u_u_1 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__u_u_PlayCardTriggerThroughAsync_d_u_41, clipName) == 0x38, "MonoDiceyDungeonCardItem__u_u_PlayCardTriggerThroughAsync_d_u_41.clipName offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__u_u_PlayCardTriggerThroughAsync_d_u_41, _delayMs_5_u_4) == 0x40, "MonoDiceyDungeonCardItem__u_u_PlayCardTriggerThroughAsync_d_u_41._delayMs_5_u_4 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__u_u_PlayCardTriggerThroughAsync_d_u_41, _playVersion_5_u_3) == 0x44, "MonoDiceyDungeonCardItem__u_u_PlayCardTriggerThroughAsync_d_u_41._playVersion_5_u_3 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__u_u_PlayCardTriggerThroughAsync_d_u_41, u_u_1_u_state) == 0x48, "MonoDiceyDungeonCardItem__u_u_PlayCardTriggerThroughAsync_d_u_41.u_u_1_u_state offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__u_u_PlayCardTriggerThroughAsync_d_u_41, _playID_5_u_5) == 0x4C, "MonoDiceyDungeonCardItem__u_u_PlayCardTriggerThroughAsync_d_u_41._playID_5_u_5 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
