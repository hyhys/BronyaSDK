#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOBALANCEBALLCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xEB73BF0)

namespace RPG::Client {
namespace offsets {
struct MonoBalanceBallController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71795u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BallVisualRoot = 0x18u;
    static constexpr ::std::size_t kField_BallVisualRootPath = 0x20u;
    static constexpr ::std::size_t kField_BallRollRoot = 0x28u;
    static constexpr ::std::size_t kField_BallRollRootPath = 0x30u;
    static constexpr ::std::size_t kField_BallRollCenterOffset = 0x38u;
    static constexpr ::std::size_t kField_Acceleration = 0x44u;
    static constexpr ::std::size_t kField_Deceleration = 0x48u;
    static constexpr ::std::size_t kField_MaxMoveSpeed = 0x4Cu;
    static constexpr ::std::size_t kField_StopSpeed = 0x50u;
    static constexpr ::std::size_t kField_VisualRollRadius = 0x54u;
    static constexpr ::std::size_t kField_VisualRollScale = 0x58u;
    static constexpr ::std::size_t kField_DriveMovementWithoutAnimator = 0x5Cu;
    static constexpr ::std::size_t kField_ImpactCompressionDuration = 0x60u;
    static constexpr ::std::size_t kField_ImpactReboundDuration = 0x64u;
    static constexpr ::std::size_t kField_ImpactRecoveryDuration = 0x68u;
    static constexpr ::std::size_t kField_MinImpactReboundSpeed = 0x6Cu;
    static constexpr ::std::size_t kField_MaxImpactReboundSpeed = 0x70u;
    static constexpr ::std::size_t kField_ImpactReboundInputIgnoreDuration = 0x74u;
    static constexpr ::std::size_t kField_RollStartSoundEvent = 0x78u;
    static constexpr ::std::size_t kField_RollStopSoundEvent = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB73BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoBalanceBallController_TypeDefinitionIndex = 71795u;
#pragma pack(push, 1)
class MonoBalanceBallController : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* BallVisualRoot; // 0x18
    ::System::String* BallVisualRootPath; // 0x20
    ::UnityEngine::Transform* BallRollRoot; // 0x28
    ::System::String* BallRollRootPath; // 0x30
    ::UnityEngine::Vector3 BallRollCenterOffset; // 0x38
    ::System::Single Acceleration; // 0x44
    ::System::Single Deceleration; // 0x48
    ::System::Single MaxMoveSpeed; // 0x4C
    ::System::Single StopSpeed; // 0x50
    ::System::Single VisualRollRadius; // 0x54
    ::System::Single VisualRollScale; // 0x58
    ::System::Boolean DriveMovementWithoutAnimator; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::System::Single ImpactCompressionDuration; // 0x60
    ::System::Single ImpactReboundDuration; // 0x64
    ::System::Single ImpactRecoveryDuration; // 0x68
    ::System::Single MinImpactReboundSpeed; // 0x6C
    ::System::Single MaxImpactReboundSpeed; // 0x70
    ::System::Single ImpactReboundInputIgnoreDuration; // 0x74
    ::System::String* RollStartSoundEvent; // 0x78
    ::System::String* RollStopSoundEvent; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB73BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBALANCEBALLCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBALANCEBALLCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoBalanceBallController) == 0x88, "MonoBalanceBallController size mismatch");
static_assert(offsetof(MonoBalanceBallController, BallVisualRoot) == 0x18, "MonoBalanceBallController.BallVisualRoot offset mismatch");
static_assert(offsetof(MonoBalanceBallController, BallVisualRootPath) == 0x20, "MonoBalanceBallController.BallVisualRootPath offset mismatch");
static_assert(offsetof(MonoBalanceBallController, BallRollRoot) == 0x28, "MonoBalanceBallController.BallRollRoot offset mismatch");
static_assert(offsetof(MonoBalanceBallController, BallRollRootPath) == 0x30, "MonoBalanceBallController.BallRollRootPath offset mismatch");
static_assert(offsetof(MonoBalanceBallController, BallRollCenterOffset) == 0x38, "MonoBalanceBallController.BallRollCenterOffset offset mismatch");
static_assert(offsetof(MonoBalanceBallController, Acceleration) == 0x44, "MonoBalanceBallController.Acceleration offset mismatch");
static_assert(offsetof(MonoBalanceBallController, Deceleration) == 0x48, "MonoBalanceBallController.Deceleration offset mismatch");
static_assert(offsetof(MonoBalanceBallController, MaxMoveSpeed) == 0x4C, "MonoBalanceBallController.MaxMoveSpeed offset mismatch");
static_assert(offsetof(MonoBalanceBallController, StopSpeed) == 0x50, "MonoBalanceBallController.StopSpeed offset mismatch");
static_assert(offsetof(MonoBalanceBallController, VisualRollRadius) == 0x54, "MonoBalanceBallController.VisualRollRadius offset mismatch");
static_assert(offsetof(MonoBalanceBallController, VisualRollScale) == 0x58, "MonoBalanceBallController.VisualRollScale offset mismatch");
static_assert(offsetof(MonoBalanceBallController, DriveMovementWithoutAnimator) == 0x5C, "MonoBalanceBallController.DriveMovementWithoutAnimator offset mismatch");
static_assert(offsetof(MonoBalanceBallController, ImpactCompressionDuration) == 0x60, "MonoBalanceBallController.ImpactCompressionDuration offset mismatch");
static_assert(offsetof(MonoBalanceBallController, ImpactReboundDuration) == 0x64, "MonoBalanceBallController.ImpactReboundDuration offset mismatch");
static_assert(offsetof(MonoBalanceBallController, ImpactRecoveryDuration) == 0x68, "MonoBalanceBallController.ImpactRecoveryDuration offset mismatch");
static_assert(offsetof(MonoBalanceBallController, MinImpactReboundSpeed) == 0x6C, "MonoBalanceBallController.MinImpactReboundSpeed offset mismatch");
static_assert(offsetof(MonoBalanceBallController, MaxImpactReboundSpeed) == 0x70, "MonoBalanceBallController.MaxImpactReboundSpeed offset mismatch");
static_assert(offsetof(MonoBalanceBallController, ImpactReboundInputIgnoreDuration) == 0x74, "MonoBalanceBallController.ImpactReboundInputIgnoreDuration offset mismatch");
static_assert(offsetof(MonoBalanceBallController, RollStartSoundEvent) == 0x78, "MonoBalanceBallController.RollStartSoundEvent offset mismatch");
static_assert(offsetof(MonoBalanceBallController, RollStopSoundEvent) == 0x80, "MonoBalanceBallController.RollStopSoundEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
