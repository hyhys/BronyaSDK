#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"

#define LGCOPLOLHFM_U_U_PLAYUNLOCKPRESENTATIONASYNC_D_U_70_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x20960)
#define LGCOPLOLHFM_U_U_PLAYUNLOCKPRESENTATIONASYNC_D_U_70_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct LGCOPLOLHFM__u_u_PlayUnlockPresentationAsync_d_u_70_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88006u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x0u;
    static constexpr ::std::size_t kField_dialogIDs = 0x10u;
    static constexpr ::std::size_t kField__cancellation_5_u_2 = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x28u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x38u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x20960u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGCOPLOLHFM__u_u_PlayUnlockPresentationAsync_d_u_70_TypeDefinitionIndex = 88006u;
#pragma pack(push, 1)
struct LGCOPLOLHFM__u_u_PlayUnlockPresentationAsync_d_u_70 {
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x0
    ::Il2CppObject* dialogIDs; // 0x10
    ::System::Threading::CancellationTokenSource* _cancellation_5_u_2; // 0x18
    ::LGCOPLOLHFM* u_u_4_u_this; // 0x20
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x28
    ::System::Int32 u_u_1_u_state; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x20960u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCOPLOLHFM_U_U_PLAYUNLOCKPRESENTATIONASYNC_D_U_70_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCOPLOLHFM_U_U_PLAYUNLOCKPRESENTATIONASYNC_D_U_70_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGCOPLOLHFM_U_U_PLAYUNLOCKPRESENTATIONASYNC_D_U_70_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGCOPLOLHFM_U_U_PLAYUNLOCKPRESENTATIONASYNC_D_U_70_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGCOPLOLHFM__u_u_PlayUnlockPresentationAsync_d_u_70) == 0x40, "LGCOPLOLHFM__u_u_PlayUnlockPresentationAsync_d_u_70 size mismatch");
static_assert(offsetof(LGCOPLOLHFM__u_u_PlayUnlockPresentationAsync_d_u_70, u_u_u_u_1) == 0x0, "LGCOPLOLHFM__u_u_PlayUnlockPresentationAsync_d_u_70.u_u_u_u_1 offset mismatch");
static_assert(offsetof(LGCOPLOLHFM__u_u_PlayUnlockPresentationAsync_d_u_70, dialogIDs) == 0x10, "LGCOPLOLHFM__u_u_PlayUnlockPresentationAsync_d_u_70.dialogIDs offset mismatch");
static_assert(offsetof(LGCOPLOLHFM__u_u_PlayUnlockPresentationAsync_d_u_70, _cancellation_5_u_2) == 0x18, "LGCOPLOLHFM__u_u_PlayUnlockPresentationAsync_d_u_70._cancellation_5_u_2 offset mismatch");
static_assert(offsetof(LGCOPLOLHFM__u_u_PlayUnlockPresentationAsync_d_u_70, u_u_4_u_this) == 0x20, "LGCOPLOLHFM__u_u_PlayUnlockPresentationAsync_d_u_70.u_u_4_u_this offset mismatch");
static_assert(offsetof(LGCOPLOLHFM__u_u_PlayUnlockPresentationAsync_d_u_70, u_u_t_u_builder) == 0x28, "LGCOPLOLHFM__u_u_PlayUnlockPresentationAsync_d_u_70.u_u_t_u_builder offset mismatch");
static_assert(offsetof(LGCOPLOLHFM__u_u_PlayUnlockPresentationAsync_d_u_70, u_u_1_u_state) == 0x38, "LGCOPLOLHFM__u_u_PlayUnlockPresentationAsync_d_u_70.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
