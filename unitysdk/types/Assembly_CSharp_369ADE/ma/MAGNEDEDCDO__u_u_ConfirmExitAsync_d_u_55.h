#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define MAGNEDEDCDO_U_U_CONFIRMEXITASYNC_D_U_55_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x23C00)
#define MAGNEDEDCDO_U_U_CONFIRMEXITASYNC_D_U_55_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct MAGNEDEDCDO__u_u_ConfirmExitAsync_d_u_55_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88089u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x0u;
    static constexpr ::std::size_t kField__cancellationToken_5_u_2 = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_u_u_u_u_2 = 0x20u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x30u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x40u;
    static constexpr ::std::size_t kField__levelID_5_u_3 = 0x44u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x23C00u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MAGNEDEDCDO__u_u_ConfirmExitAsync_d_u_55_TypeDefinitionIndex = 88089u;
#pragma pack(push, 1)
struct MAGNEDEDCDO__u_u_ConfirmExitAsync_d_u_55 {
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x0
    ::System::Threading::CancellationToken _cancellationToken_5_u_2; // 0x10
    ::MAGNEDEDCDO* u_u_4_u_this; // 0x18
    ::std::uint8_t u_u_u_u_2[0x10]; // 0x20 (opaque: Cysharp.Threading.Tasks.UniTask<System.Boolean>)
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x30 (opaque: Cysharp.Threading.Tasks.UniTask<RPG.Client.ActivityBangboo.BangbooInfinityExitChoice>)
    ::System::Int32 u_u_1_u_state; // 0x40
    ::System::UInt32 _levelID_5_u_3; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x23C00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAGNEDEDCDO_U_U_CONFIRMEXITASYNC_D_U_55_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAGNEDEDCDO_U_U_CONFIRMEXITASYNC_D_U_55_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAGNEDEDCDO_U_U_CONFIRMEXITASYNC_D_U_55_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAGNEDEDCDO_U_U_CONFIRMEXITASYNC_D_U_55_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MAGNEDEDCDO__u_u_ConfirmExitAsync_d_u_55) == 0x48, "MAGNEDEDCDO__u_u_ConfirmExitAsync_d_u_55 size mismatch");
static_assert(offsetof(MAGNEDEDCDO__u_u_ConfirmExitAsync_d_u_55, u_u_t_u_builder) == 0x0, "MAGNEDEDCDO__u_u_ConfirmExitAsync_d_u_55.u_u_t_u_builder offset mismatch");
static_assert(offsetof(MAGNEDEDCDO__u_u_ConfirmExitAsync_d_u_55, _cancellationToken_5_u_2) == 0x10, "MAGNEDEDCDO__u_u_ConfirmExitAsync_d_u_55._cancellationToken_5_u_2 offset mismatch");
static_assert(offsetof(MAGNEDEDCDO__u_u_ConfirmExitAsync_d_u_55, u_u_4_u_this) == 0x18, "MAGNEDEDCDO__u_u_ConfirmExitAsync_d_u_55.u_u_4_u_this offset mismatch");
static_assert(offsetof(MAGNEDEDCDO__u_u_ConfirmExitAsync_d_u_55, u_u_u_u_2) == 0x20, "MAGNEDEDCDO__u_u_ConfirmExitAsync_d_u_55.u_u_u_u_2 offset mismatch");
static_assert(offsetof(MAGNEDEDCDO__u_u_ConfirmExitAsync_d_u_55, u_u_u_u_1) == 0x30, "MAGNEDEDCDO__u_u_ConfirmExitAsync_d_u_55.u_u_u_u_1 offset mismatch");
static_assert(offsetof(MAGNEDEDCDO__u_u_ConfirmExitAsync_d_u_55, u_u_1_u_state) == 0x40, "MAGNEDEDCDO__u_u_ConfirmExitAsync_d_u_55.u_u_1_u_state offset mismatch");
static_assert(offsetof(MAGNEDEDCDO__u_u_ConfirmExitAsync_d_u_55, _levelID_5_u_3) == 0x44, "MAGNEDEDCDO__u_u_ConfirmExitAsync_d_u_55._levelID_5_u_3 offset mismatch");
UNITYSDK_DIAG_POP
