#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/di/DiceyDungeonCamp.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define DFPAHODEOOP_U_U_PLAYPOISONDAMAGEASYNC_D_U_6_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x10C7B0)
#define DFPAHODEOOP_U_U_PLAYPOISONDAMAGEASYNC_D_U_6_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct DFPAHODEOOP__u_u_PlayPoisonDamageAsync_d_u_6_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86206u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x0u;
    static constexpr ::std::size_t kField_damage = 0x10u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x18u;
    static constexpr ::std::size_t kField_cancellationToken = 0x28u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x30u;
    static constexpr ::std::size_t kField__version_5_u_3 = 0x38u;
    static constexpr ::std::size_t kField__targetSide_5_u_2 = 0x3Cu;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x40u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x10C7B0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFPAHODEOOP__u_u_PlayPoisonDamageAsync_d_u_6_TypeDefinitionIndex = 86206u;
#pragma pack(push, 1)
struct DFPAHODEOOP__u_u_PlayPoisonDamageAsync_d_u_6 {
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x0
    ::EABAPFGLCCP* damage; // 0x10
    ::Cysharp::Threading::Tasks::UniTask__Awaiter u_u_u_u_1; // 0x18
    ::System::Threading::CancellationToken cancellationToken; // 0x28
    ::DFPAHODEOOP* u_u_4_u_this; // 0x30
    ::System::Int32 _version_5_u_3; // 0x38
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp _targetSide_5_u_2; // 0x3C
    ::System::Int32 u_u_1_u_state; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x10C7B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFPAHODEOOP_U_U_PLAYPOISONDAMAGEASYNC_D_U_6_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFPAHODEOOP_U_U_PLAYPOISONDAMAGEASYNC_D_U_6_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFPAHODEOOP_U_U_PLAYPOISONDAMAGEASYNC_D_U_6_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFPAHODEOOP_U_U_PLAYPOISONDAMAGEASYNC_D_U_6_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFPAHODEOOP__u_u_PlayPoisonDamageAsync_d_u_6) == 0x48, "DFPAHODEOOP__u_u_PlayPoisonDamageAsync_d_u_6 size mismatch");
static_assert(offsetof(DFPAHODEOOP__u_u_PlayPoisonDamageAsync_d_u_6, u_u_t_u_builder) == 0x0, "DFPAHODEOOP__u_u_PlayPoisonDamageAsync_d_u_6.u_u_t_u_builder offset mismatch");
static_assert(offsetof(DFPAHODEOOP__u_u_PlayPoisonDamageAsync_d_u_6, damage) == 0x10, "DFPAHODEOOP__u_u_PlayPoisonDamageAsync_d_u_6.damage offset mismatch");
static_assert(offsetof(DFPAHODEOOP__u_u_PlayPoisonDamageAsync_d_u_6, u_u_u_u_1) == 0x18, "DFPAHODEOOP__u_u_PlayPoisonDamageAsync_d_u_6.u_u_u_u_1 offset mismatch");
static_assert(offsetof(DFPAHODEOOP__u_u_PlayPoisonDamageAsync_d_u_6, cancellationToken) == 0x28, "DFPAHODEOOP__u_u_PlayPoisonDamageAsync_d_u_6.cancellationToken offset mismatch");
static_assert(offsetof(DFPAHODEOOP__u_u_PlayPoisonDamageAsync_d_u_6, u_u_4_u_this) == 0x30, "DFPAHODEOOP__u_u_PlayPoisonDamageAsync_d_u_6.u_u_4_u_this offset mismatch");
static_assert(offsetof(DFPAHODEOOP__u_u_PlayPoisonDamageAsync_d_u_6, _version_5_u_3) == 0x38, "DFPAHODEOOP__u_u_PlayPoisonDamageAsync_d_u_6._version_5_u_3 offset mismatch");
static_assert(offsetof(DFPAHODEOOP__u_u_PlayPoisonDamageAsync_d_u_6, _targetSide_5_u_2) == 0x3C, "DFPAHODEOOP__u_u_PlayPoisonDamageAsync_d_u_6._targetSide_5_u_2 offset mismatch");
static_assert(offsetof(DFPAHODEOOP__u_u_PlayPoisonDamageAsync_d_u_6, u_u_1_u_state) == 0x40, "DFPAHODEOOP__u_u_PlayPoisonDamageAsync_d_u_6.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
