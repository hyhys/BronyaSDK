#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_PLAYERLOCKRANGECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9F9B10)
#define RPG_GAMECORE_PLAYERLOCKRANGECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9F95A0)

namespace RPG::GameCore {
namespace offsets {
struct PlayerLockRangeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18406u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Radius = 0x10u;
    static constexpr ::std::size_t kField_FanAngle = 0x14u;
    static constexpr ::std::size_t kField_InfoRadiusOffset = 0x18u;
    static constexpr ::std::size_t kField_AttackFanAngle = 0x1Cu;
    static constexpr ::std::size_t kField_Offset = 0x20u;
    static constexpr ::std::size_t kField_DistanceRatio = 0x2Cu;
    static constexpr ::std::size_t kField_AngleRatio = 0x30u;
    static constexpr ::std::size_t kField_PlayerOriginWeight = 0x34u;
    static constexpr ::std::size_t kField_CameraOriginWeight = 0x38u;
    static constexpr ::std::size_t kField_PlayerInputWeight = 0x3Cu;
    static constexpr ::std::size_t kField_PlayerDistanceWeight = 0x40u;
    static constexpr ::std::size_t kField_CameraDistanceWeight = 0x44u;
    static constexpr ::std::size_t kField_MonsterWeight = 0x48u;
    static constexpr ::std::size_t kField_UnLockTime = 0x4Cu;
    static constexpr ::std::size_t kField_UnLockRatio = 0x50u;
    static constexpr ::std::size_t kField_LockHeightLimit = 0x54u;
    static constexpr ::std::size_t kField_EnableInViewportCheck = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9F9B10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9F95A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerLockRangeConfig_TypeDefinitionIndex = 18406u;
#pragma pack(push, 1)
class PlayerLockRangeConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single Radius; // 0x10
    ::System::Single FanAngle; // 0x14
    ::System::Single InfoRadiusOffset; // 0x18
    ::System::Single AttackFanAngle; // 0x1C
    ::RPG::MVector3 Offset; // 0x20
    ::System::Single DistanceRatio; // 0x2C
    ::System::Single AngleRatio; // 0x30
    ::System::Single PlayerOriginWeight; // 0x34
    ::System::Single CameraOriginWeight; // 0x38
    ::System::Single PlayerInputWeight; // 0x3C
    ::System::Single PlayerDistanceWeight; // 0x40
    ::System::Single CameraDistanceWeight; // 0x44
    ::System::Single MonsterWeight; // 0x48
    ::System::Single UnLockTime; // 0x4C
    ::System::Single UnLockRatio; // 0x50
    ::System::Single LockHeightLimit; // 0x54
    ::System::Boolean EnableInViewportCheck; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9F9B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKRANGECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKRANGECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerLockRangeConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9F95A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayerLockRangeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYERLOCKRANGECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayerLockRangeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYERLOCKRANGECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerLockRangeConfig) == 0x60, "PlayerLockRangeConfig size mismatch");
static_assert(offsetof(PlayerLockRangeConfig, Radius) == 0x10, "PlayerLockRangeConfig.Radius offset mismatch");
static_assert(offsetof(PlayerLockRangeConfig, FanAngle) == 0x14, "PlayerLockRangeConfig.FanAngle offset mismatch");
static_assert(offsetof(PlayerLockRangeConfig, InfoRadiusOffset) == 0x18, "PlayerLockRangeConfig.InfoRadiusOffset offset mismatch");
static_assert(offsetof(PlayerLockRangeConfig, AttackFanAngle) == 0x1C, "PlayerLockRangeConfig.AttackFanAngle offset mismatch");
static_assert(offsetof(PlayerLockRangeConfig, Offset) == 0x20, "PlayerLockRangeConfig.Offset offset mismatch");
static_assert(offsetof(PlayerLockRangeConfig, DistanceRatio) == 0x2C, "PlayerLockRangeConfig.DistanceRatio offset mismatch");
static_assert(offsetof(PlayerLockRangeConfig, AngleRatio) == 0x30, "PlayerLockRangeConfig.AngleRatio offset mismatch");
static_assert(offsetof(PlayerLockRangeConfig, PlayerOriginWeight) == 0x34, "PlayerLockRangeConfig.PlayerOriginWeight offset mismatch");
static_assert(offsetof(PlayerLockRangeConfig, CameraOriginWeight) == 0x38, "PlayerLockRangeConfig.CameraOriginWeight offset mismatch");
static_assert(offsetof(PlayerLockRangeConfig, PlayerInputWeight) == 0x3C, "PlayerLockRangeConfig.PlayerInputWeight offset mismatch");
static_assert(offsetof(PlayerLockRangeConfig, PlayerDistanceWeight) == 0x40, "PlayerLockRangeConfig.PlayerDistanceWeight offset mismatch");
static_assert(offsetof(PlayerLockRangeConfig, CameraDistanceWeight) == 0x44, "PlayerLockRangeConfig.CameraDistanceWeight offset mismatch");
static_assert(offsetof(PlayerLockRangeConfig, MonsterWeight) == 0x48, "PlayerLockRangeConfig.MonsterWeight offset mismatch");
static_assert(offsetof(PlayerLockRangeConfig, UnLockTime) == 0x4C, "PlayerLockRangeConfig.UnLockTime offset mismatch");
static_assert(offsetof(PlayerLockRangeConfig, UnLockRatio) == 0x50, "PlayerLockRangeConfig.UnLockRatio offset mismatch");
static_assert(offsetof(PlayerLockRangeConfig, LockHeightLimit) == 0x54, "PlayerLockRangeConfig.LockHeightLimit offset mismatch");
static_assert(offsetof(PlayerLockRangeConfig, EnableInViewportCheck) == 0x58, "PlayerLockRangeConfig.EnableInViewportCheck offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
