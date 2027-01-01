#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_SHOOTINGCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA273F0)

namespace RPG::Client::LittleGame {
namespace offsets {
struct ShootingConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43945u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BulletConfig = 0x10u;
    static constexpr ::std::size_t kField_PlayerShootingCD = 0x18u;
    static constexpr ::std::size_t kField_PlayerAttackCD = 0x1Cu;
    static constexpr ::std::size_t kField_DistanceToLayerBoundToDestroy = 0x20u;
    static constexpr ::std::size_t kField_EnemyBulletConfig = 0x28u;
    static constexpr ::std::size_t kField_ShootTimeInterval = 0x30u;
    static constexpr ::std::size_t kField_ShootRangeNear = 0x34u;
    static constexpr ::std::size_t kField_ShootRangeFar = 0x38u;
    static constexpr ::std::size_t kField_ShootProbability = 0x3Cu;
    static constexpr ::std::size_t kField_AttackEffect = 0x40u;
    static constexpr ::std::size_t kField_AttackEffectTime = 0x48u;
    static constexpr ::std::size_t kField_EnemyHitEffect = 0x50u;
    static constexpr ::std::size_t kField_EnemyHitEffectTime = 0x58u;
    static constexpr ::std::size_t kField_EnemyBulletHitEffect = 0x60u;
    static constexpr ::std::size_t kField_EnemyBulletHitEffectTime = 0x68u;
    static constexpr ::std::size_t kField_PropHitEffect = 0x70u;
    static constexpr ::std::size_t kField_PropHitEffectTime = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA273F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShootingConfig_TypeDefinitionIndex = 43945u;
#pragma pack(push, 1)
class ShootingConfig : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::PlacementConfig* BulletConfig; // 0x10
    ::System::Single PlayerShootingCD; // 0x18
    ::System::Single PlayerAttackCD; // 0x1C
    ::System::Single DistanceToLayerBoundToDestroy; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::LittleGame::PlacementConfig* EnemyBulletConfig; // 0x28
    ::System::Single ShootTimeInterval; // 0x30
    ::System::Single ShootRangeNear; // 0x34
    ::System::Single ShootRangeFar; // 0x38
    ::System::Single ShootProbability; // 0x3C
    ::RPG::Client::LittleGame::PlacementConfig* AttackEffect; // 0x40
    ::System::Single AttackEffectTime; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::Client::LittleGame::PlacementConfig* EnemyHitEffect; // 0x50
    ::System::Single EnemyHitEffectTime; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::RPG::Client::LittleGame::PlacementConfig* EnemyBulletHitEffect; // 0x60
    ::System::Single EnemyBulletHitEffectTime; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::RPG::Client::LittleGame::PlacementConfig* PropHitEffect; // 0x70
    ::System::Single PropHitEffectTime; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA273F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_SHOOTINGCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_SHOOTINGCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShootingConfig) == 0x80, "ShootingConfig size mismatch");
static_assert(offsetof(ShootingConfig, BulletConfig) == 0x10, "ShootingConfig.BulletConfig offset mismatch");
static_assert(offsetof(ShootingConfig, PlayerShootingCD) == 0x18, "ShootingConfig.PlayerShootingCD offset mismatch");
static_assert(offsetof(ShootingConfig, PlayerAttackCD) == 0x1C, "ShootingConfig.PlayerAttackCD offset mismatch");
static_assert(offsetof(ShootingConfig, DistanceToLayerBoundToDestroy) == 0x20, "ShootingConfig.DistanceToLayerBoundToDestroy offset mismatch");
static_assert(offsetof(ShootingConfig, EnemyBulletConfig) == 0x28, "ShootingConfig.EnemyBulletConfig offset mismatch");
static_assert(offsetof(ShootingConfig, ShootTimeInterval) == 0x30, "ShootingConfig.ShootTimeInterval offset mismatch");
static_assert(offsetof(ShootingConfig, ShootRangeNear) == 0x34, "ShootingConfig.ShootRangeNear offset mismatch");
static_assert(offsetof(ShootingConfig, ShootRangeFar) == 0x38, "ShootingConfig.ShootRangeFar offset mismatch");
static_assert(offsetof(ShootingConfig, ShootProbability) == 0x3C, "ShootingConfig.ShootProbability offset mismatch");
static_assert(offsetof(ShootingConfig, AttackEffect) == 0x40, "ShootingConfig.AttackEffect offset mismatch");
static_assert(offsetof(ShootingConfig, AttackEffectTime) == 0x48, "ShootingConfig.AttackEffectTime offset mismatch");
static_assert(offsetof(ShootingConfig, EnemyHitEffect) == 0x50, "ShootingConfig.EnemyHitEffect offset mismatch");
static_assert(offsetof(ShootingConfig, EnemyHitEffectTime) == 0x58, "ShootingConfig.EnemyHitEffectTime offset mismatch");
static_assert(offsetof(ShootingConfig, EnemyBulletHitEffect) == 0x60, "ShootingConfig.EnemyBulletHitEffect offset mismatch");
static_assert(offsetof(ShootingConfig, EnemyBulletHitEffectTime) == 0x68, "ShootingConfig.EnemyBulletHitEffectTime offset mismatch");
static_assert(offsetof(ShootingConfig, PropHitEffect) == 0x70, "ShootingConfig.PropHitEffect offset mismatch");
static_assert(offsetof(ShootingConfig, PropHitEffectTime) == 0x78, "ShootingConfig.PropHitEffectTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
