#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_PLAYERLOCKTARGETWEIGHTOVERRIDECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFBE77E0)

namespace RPG::GameCore {
namespace offsets {
struct PlayerLockTargetWeightOverrideConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60015u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DistanceRatio = 0x10u;
    static constexpr ::std::size_t kField_AngleRatio = 0x14u;
    static constexpr ::std::size_t kField_PlayerOriginWeight = 0x18u;
    static constexpr ::std::size_t kField_CameraOriginWeight = 0x1Cu;
    static constexpr ::std::size_t kField_PlayerInputWeight = 0x20u;
    static constexpr ::std::size_t kField_PlayerDistanceWeight = 0x24u;
    static constexpr ::std::size_t kField_CameraDistanceWeight = 0x28u;
    static constexpr ::std::size_t kField_MonsterWeight = 0x2Cu;
    static constexpr ::std::size_t kField_UnLockTime = 0x30u;
    static constexpr ::std::size_t kField_UnLockRatio = 0x34u;
    static constexpr ::std::size_t kField_RaycastOffsetHeight = 0x38u;
    static constexpr ::std::size_t kField_OverrideNotPropAdditiveScore = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBE77E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerLockTargetWeightOverrideConfig_TypeDefinitionIndex = 60015u;
#pragma pack(push, 1)
class PlayerLockTargetWeightOverrideConfig : public ::Il2CppObject {
public:
    ::System::Single DistanceRatio; // 0x10
    ::System::Single AngleRatio; // 0x14
    ::System::Single PlayerOriginWeight; // 0x18
    ::System::Single CameraOriginWeight; // 0x1C
    ::System::Single PlayerInputWeight; // 0x20
    ::System::Single PlayerDistanceWeight; // 0x24
    ::System::Single CameraDistanceWeight; // 0x28
    ::System::Single MonsterWeight; // 0x2C
    ::System::Single UnLockTime; // 0x30
    ::System::Single UnLockRatio; // 0x34
    ::System::Single RaycastOffsetHeight; // 0x38
    ::std::uint8_t OverrideNotPropAdditiveScore[0x8]; // 0x3C (opaque: System.Nullable<System.Single>)
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBE77E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKTARGETWEIGHTOVERRIDECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKTARGETWEIGHTOVERRIDECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerLockTargetWeightOverrideConfig) == 0x48, "PlayerLockTargetWeightOverrideConfig size mismatch");
static_assert(offsetof(PlayerLockTargetWeightOverrideConfig, DistanceRatio) == 0x10, "PlayerLockTargetWeightOverrideConfig.DistanceRatio offset mismatch");
static_assert(offsetof(PlayerLockTargetWeightOverrideConfig, AngleRatio) == 0x14, "PlayerLockTargetWeightOverrideConfig.AngleRatio offset mismatch");
static_assert(offsetof(PlayerLockTargetWeightOverrideConfig, PlayerOriginWeight) == 0x18, "PlayerLockTargetWeightOverrideConfig.PlayerOriginWeight offset mismatch");
static_assert(offsetof(PlayerLockTargetWeightOverrideConfig, CameraOriginWeight) == 0x1C, "PlayerLockTargetWeightOverrideConfig.CameraOriginWeight offset mismatch");
static_assert(offsetof(PlayerLockTargetWeightOverrideConfig, PlayerInputWeight) == 0x20, "PlayerLockTargetWeightOverrideConfig.PlayerInputWeight offset mismatch");
static_assert(offsetof(PlayerLockTargetWeightOverrideConfig, PlayerDistanceWeight) == 0x24, "PlayerLockTargetWeightOverrideConfig.PlayerDistanceWeight offset mismatch");
static_assert(offsetof(PlayerLockTargetWeightOverrideConfig, CameraDistanceWeight) == 0x28, "PlayerLockTargetWeightOverrideConfig.CameraDistanceWeight offset mismatch");
static_assert(offsetof(PlayerLockTargetWeightOverrideConfig, MonsterWeight) == 0x2C, "PlayerLockTargetWeightOverrideConfig.MonsterWeight offset mismatch");
static_assert(offsetof(PlayerLockTargetWeightOverrideConfig, UnLockTime) == 0x30, "PlayerLockTargetWeightOverrideConfig.UnLockTime offset mismatch");
static_assert(offsetof(PlayerLockTargetWeightOverrideConfig, UnLockRatio) == 0x34, "PlayerLockTargetWeightOverrideConfig.UnLockRatio offset mismatch");
static_assert(offsetof(PlayerLockTargetWeightOverrideConfig, RaycastOffsetHeight) == 0x38, "PlayerLockTargetWeightOverrideConfig.RaycastOffsetHeight offset mismatch");
static_assert(offsetof(PlayerLockTargetWeightOverrideConfig, OverrideNotPropAdditiveScore) == 0x3C, "PlayerLockTargetWeightOverrideConfig.OverrideNotPropAdditiveScore offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
