#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define LCADBHAAKCI_U_U_FLYFROMSOURCEASYNC_D_U_11_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1F1E0)
#define LCADBHAAKCI_U_U_FLYFROMSOURCEASYNC_D_U_11_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct LCADBHAAKCI__u_u_FlyFromSourceAsync_d_u_11_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86338u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_target = 0x0u;
    static constexpr ::std::size_t kField_action = 0x8u;
    static constexpr ::std::size_t kField_start = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x20u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x30u;
    static constexpr ::std::size_t kField_source = 0x40u;
    static constexpr ::std::size_t kField_cancellationToken = 0x48u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x50u;
    static constexpr ::std::size_t kField__completed_5_u_2 = 0x54u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1F1E0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCADBHAAKCI__u_u_FlyFromSourceAsync_d_u_11_TypeDefinitionIndex = 86338u;
#pragma pack(push, 1)
struct LCADBHAAKCI__u_u_FlyFromSourceAsync_d_u_11 {
    ::UnityEngine::RectTransform* target; // 0x0
    ::BMMDNDJIFNH* action; // 0x8
    ::UnityEngine::RectTransform* start; // 0x10
    ::LCADBHAAKCI* u_u_4_u_this; // 0x18
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x20
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x30
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList* source; // 0x40
    ::System::Threading::CancellationToken cancellationToken; // 0x48
    ::System::Int32 u_u_1_u_state; // 0x50
    ::System::Boolean _completed_5_u_2; // 0x54
    ::std::uint8_t _tail_pad_0x55[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1F1E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCADBHAAKCI_U_U_FLYFROMSOURCEASYNC_D_U_11_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCADBHAAKCI_U_U_FLYFROMSOURCEASYNC_D_U_11_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCADBHAAKCI_U_U_FLYFROMSOURCEASYNC_D_U_11_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCADBHAAKCI_U_U_FLYFROMSOURCEASYNC_D_U_11_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCADBHAAKCI__u_u_FlyFromSourceAsync_d_u_11) == 0x58, "LCADBHAAKCI__u_u_FlyFromSourceAsync_d_u_11 size mismatch");
static_assert(offsetof(LCADBHAAKCI__u_u_FlyFromSourceAsync_d_u_11, target) == 0x0, "LCADBHAAKCI__u_u_FlyFromSourceAsync_d_u_11.target offset mismatch");
static_assert(offsetof(LCADBHAAKCI__u_u_FlyFromSourceAsync_d_u_11, action) == 0x8, "LCADBHAAKCI__u_u_FlyFromSourceAsync_d_u_11.action offset mismatch");
static_assert(offsetof(LCADBHAAKCI__u_u_FlyFromSourceAsync_d_u_11, start) == 0x10, "LCADBHAAKCI__u_u_FlyFromSourceAsync_d_u_11.start offset mismatch");
static_assert(offsetof(LCADBHAAKCI__u_u_FlyFromSourceAsync_d_u_11, u_u_4_u_this) == 0x18, "LCADBHAAKCI__u_u_FlyFromSourceAsync_d_u_11.u_u_4_u_this offset mismatch");
static_assert(offsetof(LCADBHAAKCI__u_u_FlyFromSourceAsync_d_u_11, u_u_u_u_1) == 0x20, "LCADBHAAKCI__u_u_FlyFromSourceAsync_d_u_11.u_u_u_u_1 offset mismatch");
static_assert(offsetof(LCADBHAAKCI__u_u_FlyFromSourceAsync_d_u_11, u_u_t_u_builder) == 0x30, "LCADBHAAKCI__u_u_FlyFromSourceAsync_d_u_11.u_u_t_u_builder offset mismatch");
static_assert(offsetof(LCADBHAAKCI__u_u_FlyFromSourceAsync_d_u_11, source) == 0x40, "LCADBHAAKCI__u_u_FlyFromSourceAsync_d_u_11.source offset mismatch");
static_assert(offsetof(LCADBHAAKCI__u_u_FlyFromSourceAsync_d_u_11, cancellationToken) == 0x48, "LCADBHAAKCI__u_u_FlyFromSourceAsync_d_u_11.cancellationToken offset mismatch");
static_assert(offsetof(LCADBHAAKCI__u_u_FlyFromSourceAsync_d_u_11, u_u_1_u_state) == 0x50, "LCADBHAAKCI__u_u_FlyFromSourceAsync_d_u_11.u_u_1_u_state offset mismatch");
static_assert(offsetof(LCADBHAAKCI__u_u_FlyFromSourceAsync_d_u_11, _completed_5_u_2) == 0x54, "LCADBHAAKCI__u_u_FlyFromSourceAsync_d_u_11._completed_5_u_2 offset mismatch");
UNITYSDK_DIAG_POP
