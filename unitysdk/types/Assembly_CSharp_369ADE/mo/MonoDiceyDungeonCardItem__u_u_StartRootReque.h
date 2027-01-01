#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_U_U_STARTROOTREQUESTASYNC_D_U_36_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF5DC0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_U_U_STARTROOTREQUESTASYNC_D_U_36_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonCardItem__u_u_StartRootRequestAsync_d_u_36_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86323u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x0u;
    static constexpr ::std::size_t kField_cancellationToken = 0x8u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x10u;
    static constexpr ::std::size_t kField_slotPlay = 0x20u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x30u;
    static constexpr ::std::size_t kField_descriptionPlay = 0x40u;
    static constexpr ::std::size_t kField_request = 0x50u;
    static constexpr ::std::size_t kField_previousPlay = 0x58u;
    static constexpr ::std::size_t kField__clipName_5_u_2 = 0x68u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x70u;
    static constexpr ::std::size_t kField_isOut = 0x74u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xF5DC0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonCardItem__u_u_StartRootRequestAsync_d_u_36_TypeDefinitionIndex = 86323u;
#pragma pack(push, 1)
struct MonoDiceyDungeonCardItem__u_u_StartRootRequestAsync_d_u_36 {
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem* u_u_4_u_this; // 0x0
    ::System::Threading::CancellationToken cancellationToken; // 0x8
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x10
    ::Cysharp::Threading::Tasks::UniTask slotPlay; // 0x20
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x30
    ::Cysharp::Threading::Tasks::UniTask descriptionPlay; // 0x40
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem__RootPlay* request; // 0x50
    ::Cysharp::Threading::Tasks::UniTask previousPlay; // 0x58
    ::System::String* _clipName_5_u_2; // 0x68
    ::System::Int32 u_u_1_u_state; // 0x70
    ::System::Boolean isOut; // 0x74
    ::std::uint8_t _tail_pad_0x75[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xF5DC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_U_U_STARTROOTREQUESTASYNC_D_U_36_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_U_U_STARTROOTREQUESTASYNC_D_U_36_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_U_U_STARTROOTREQUESTASYNC_D_U_36_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_U_U_STARTROOTREQUESTASYNC_D_U_36_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonCardItem__u_u_StartRootRequestAsync_d_u_36) == 0x78, "MonoDiceyDungeonCardItem__u_u_StartRootRequestAsync_d_u_36 size mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__u_u_StartRootRequestAsync_d_u_36, u_u_4_u_this) == 0x0, "MonoDiceyDungeonCardItem__u_u_StartRootRequestAsync_d_u_36.u_u_4_u_this offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__u_u_StartRootRequestAsync_d_u_36, cancellationToken) == 0x8, "MonoDiceyDungeonCardItem__u_u_StartRootRequestAsync_d_u_36.cancellationToken offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__u_u_StartRootRequestAsync_d_u_36, u_u_u_u_1) == 0x10, "MonoDiceyDungeonCardItem__u_u_StartRootRequestAsync_d_u_36.u_u_u_u_1 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__u_u_StartRootRequestAsync_d_u_36, slotPlay) == 0x20, "MonoDiceyDungeonCardItem__u_u_StartRootRequestAsync_d_u_36.slotPlay offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__u_u_StartRootRequestAsync_d_u_36, u_u_t_u_builder) == 0x30, "MonoDiceyDungeonCardItem__u_u_StartRootRequestAsync_d_u_36.u_u_t_u_builder offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__u_u_StartRootRequestAsync_d_u_36, descriptionPlay) == 0x40, "MonoDiceyDungeonCardItem__u_u_StartRootRequestAsync_d_u_36.descriptionPlay offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__u_u_StartRootRequestAsync_d_u_36, request) == 0x50, "MonoDiceyDungeonCardItem__u_u_StartRootRequestAsync_d_u_36.request offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__u_u_StartRootRequestAsync_d_u_36, previousPlay) == 0x58, "MonoDiceyDungeonCardItem__u_u_StartRootRequestAsync_d_u_36.previousPlay offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__u_u_StartRootRequestAsync_d_u_36, _clipName_5_u_2) == 0x68, "MonoDiceyDungeonCardItem__u_u_StartRootRequestAsync_d_u_36._clipName_5_u_2 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__u_u_StartRootRequestAsync_d_u_36, u_u_1_u_state) == 0x70, "MonoDiceyDungeonCardItem__u_u_StartRootRequestAsync_d_u_36.u_u_1_u_state offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__u_u_StartRootRequestAsync_d_u_36, isOut) == 0x74, "MonoDiceyDungeonCardItem__u_u_StartRootRequestAsync_d_u_36.isOut offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
