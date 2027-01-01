#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/bo/BossPhase.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/mo/MovieEnemyConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_CLIENT_LITTLEGAME_MOVIEBOSSCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA268C0)

namespace RPG::Client::LittleGame {
namespace offsets {
struct MovieBossConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43939u;
    static constexpr ::std::size_t kSize = 0xF8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BornMile = 0x30u;
    static constexpr ::std::size_t kField_Phase1BornLayerMoveMile = 0x34u;
    static constexpr ::std::size_t kField_LayerMoveMile = 0x38u;
    static constexpr ::std::size_t kField_TargetBossPhase = 0x3Cu;
    static constexpr ::std::size_t kField_Phse1MaxHP = 0x40u;
    static constexpr ::std::size_t kField_Phse2MaxHP = 0x44u;
    static constexpr ::std::size_t kField_ShootingDamge = 0x48u;
    static constexpr ::std::size_t kField_BeatBossScore = 0x4Cu;
    static constexpr ::std::size_t kField_DelayDieToFadeoutTime = 0x50u;
    static constexpr ::std::size_t kField_DelayFinishGameTime = 0x54u;
    static constexpr ::std::size_t kField_AttackStateKeepTime = 0x58u;
    static constexpr ::std::size_t kField_HitStateKeepTime = 0x5Cu;
    static constexpr ::std::size_t kField_EnemyBulletConfig = 0x60u;
    static constexpr ::std::size_t kField_TurnEnemyBulletConfig = 0x68u;
    static constexpr ::std::size_t kField_PrepareFireConfig = 0x70u;
    static constexpr ::std::size_t kField_FireEffectConfig = 0x78u;
    static constexpr ::std::size_t kField_CounterBulletEffectConfig = 0x80u;
    static constexpr ::std::size_t kField_BossHitEffectConfig = 0x88u;
    static constexpr ::std::size_t kField_GameFinishEffectConfig = 0x90u;
    static constexpr ::std::size_t kField_BossFadeinEffectConfig = 0x98u;
    static constexpr ::std::size_t kField_BossFadeoutEffectConfig = 0xA0u;
    static constexpr ::std::size_t kField_FireBulletHeightOffset = 0xA8u;
    static constexpr ::std::size_t kField_PrepareFireEffectTime = 0xACu;
    static constexpr ::std::size_t kField_FireEffectTime = 0xB0u;
    static constexpr ::std::size_t kField_PrepareFireEffectOffset = 0xB4u;
    static constexpr ::std::size_t kField_CounterBulletRotateTime = 0xB8u;
    static constexpr ::std::size_t kField_CounterBulletEffectTime = 0xBCu;
    static constexpr ::std::size_t kField_CounterBulletHeightOffset = 0xC0u;
    static constexpr ::std::size_t kField_GameFinishEffecttTime = 0xC4u;
    static constexpr ::std::size_t kField_BossFadeinEffecttTime = 0xC8u;
    static constexpr ::std::size_t kField_BossFadeoutEffecttTime = 0xCCu;
    static constexpr ::std::size_t kField_CounterBulletEffectOffset = 0xD0u;
    static constexpr ::std::size_t kField_BossHitEffectTime = 0xDCu;
    static constexpr ::std::size_t kField_ActionGroupPhase1List = 0xE0u;
    static constexpr ::std::size_t kField_ActionGroupPhase2List = 0xE8u;
    static constexpr ::std::size_t kField_EnemyGroupConfigList = 0xF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA268C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MovieBossConfig_TypeDefinitionIndex = 43939u;
#pragma pack(push, 1)
class MovieBossConfig : public ::RPG::Client::LittleGame::MovieEnemyConfig {
public:
    ::System::Single BornMile; // 0x30
    ::System::Single Phase1BornLayerMoveMile; // 0x34
    ::System::Single LayerMoveMile; // 0x38
    ::RPG::Client::LittleGame::BossPhase TargetBossPhase; // 0x3C
    ::System::Single Phse1MaxHP; // 0x40
    ::System::Single Phse2MaxHP; // 0x44
    ::System::Single ShootingDamge; // 0x48
    ::System::Single BeatBossScore; // 0x4C
    ::System::Single DelayDieToFadeoutTime; // 0x50
    ::System::Single DelayFinishGameTime; // 0x54
    ::System::Single AttackStateKeepTime; // 0x58
    ::System::Single HitStateKeepTime; // 0x5C
    ::RPG::Client::LittleGame::PlacementConfig* EnemyBulletConfig; // 0x60
    ::RPG::Client::LittleGame::PlacementConfig* TurnEnemyBulletConfig; // 0x68
    ::RPG::Client::LittleGame::PlacementConfig* PrepareFireConfig; // 0x70
    ::RPG::Client::LittleGame::PlacementConfig* FireEffectConfig; // 0x78
    ::RPG::Client::LittleGame::PlacementConfig* CounterBulletEffectConfig; // 0x80
    ::RPG::Client::LittleGame::PlacementConfig* BossHitEffectConfig; // 0x88
    ::RPG::Client::LittleGame::PlacementConfig* GameFinishEffectConfig; // 0x90
    ::RPG::Client::LittleGame::PlacementConfig* BossFadeinEffectConfig; // 0x98
    ::RPG::Client::LittleGame::PlacementConfig* BossFadeoutEffectConfig; // 0xA0
    ::System::Single FireBulletHeightOffset; // 0xA8
    ::System::Single PrepareFireEffectTime; // 0xAC
    ::System::Single FireEffectTime; // 0xB0
    ::System::Single PrepareFireEffectOffset; // 0xB4
    ::System::Single CounterBulletRotateTime; // 0xB8
    ::System::Single CounterBulletEffectTime; // 0xBC
    ::System::Single CounterBulletHeightOffset; // 0xC0
    ::System::Single GameFinishEffecttTime; // 0xC4
    ::System::Single BossFadeinEffecttTime; // 0xC8
    ::System::Single BossFadeoutEffecttTime; // 0xCC
    ::RPG::MVector3 CounterBulletEffectOffset; // 0xD0
    ::System::Single BossHitEffectTime; // 0xDC
    ::Il2CppList<::RPG::Client::LittleGame::ActionGroupConfig*>* ActionGroupPhase1List; // 0xE0
    ::Il2CppList<::RPG::Client::LittleGame::ActionGroupConfig*>* ActionGroupPhase2List; // 0xE8
    ::Il2CppList<::RPG::Client::LittleGame::PlacementGroupConfig*>* EnemyGroupConfigList; // 0xF0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA268C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEBOSSCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEBOSSCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MovieBossConfig) == 0xF8, "MovieBossConfig size mismatch");
static_assert(offsetof(MovieBossConfig, BornMile) == 0x30, "MovieBossConfig.BornMile offset mismatch");
static_assert(offsetof(MovieBossConfig, Phase1BornLayerMoveMile) == 0x34, "MovieBossConfig.Phase1BornLayerMoveMile offset mismatch");
static_assert(offsetof(MovieBossConfig, LayerMoveMile) == 0x38, "MovieBossConfig.LayerMoveMile offset mismatch");
static_assert(offsetof(MovieBossConfig, TargetBossPhase) == 0x3C, "MovieBossConfig.TargetBossPhase offset mismatch");
static_assert(offsetof(MovieBossConfig, Phse1MaxHP) == 0x40, "MovieBossConfig.Phse1MaxHP offset mismatch");
static_assert(offsetof(MovieBossConfig, Phse2MaxHP) == 0x44, "MovieBossConfig.Phse2MaxHP offset mismatch");
static_assert(offsetof(MovieBossConfig, ShootingDamge) == 0x48, "MovieBossConfig.ShootingDamge offset mismatch");
static_assert(offsetof(MovieBossConfig, BeatBossScore) == 0x4C, "MovieBossConfig.BeatBossScore offset mismatch");
static_assert(offsetof(MovieBossConfig, DelayDieToFadeoutTime) == 0x50, "MovieBossConfig.DelayDieToFadeoutTime offset mismatch");
static_assert(offsetof(MovieBossConfig, DelayFinishGameTime) == 0x54, "MovieBossConfig.DelayFinishGameTime offset mismatch");
static_assert(offsetof(MovieBossConfig, AttackStateKeepTime) == 0x58, "MovieBossConfig.AttackStateKeepTime offset mismatch");
static_assert(offsetof(MovieBossConfig, HitStateKeepTime) == 0x5C, "MovieBossConfig.HitStateKeepTime offset mismatch");
static_assert(offsetof(MovieBossConfig, EnemyBulletConfig) == 0x60, "MovieBossConfig.EnemyBulletConfig offset mismatch");
static_assert(offsetof(MovieBossConfig, TurnEnemyBulletConfig) == 0x68, "MovieBossConfig.TurnEnemyBulletConfig offset mismatch");
static_assert(offsetof(MovieBossConfig, PrepareFireConfig) == 0x70, "MovieBossConfig.PrepareFireConfig offset mismatch");
static_assert(offsetof(MovieBossConfig, FireEffectConfig) == 0x78, "MovieBossConfig.FireEffectConfig offset mismatch");
static_assert(offsetof(MovieBossConfig, CounterBulletEffectConfig) == 0x80, "MovieBossConfig.CounterBulletEffectConfig offset mismatch");
static_assert(offsetof(MovieBossConfig, BossHitEffectConfig) == 0x88, "MovieBossConfig.BossHitEffectConfig offset mismatch");
static_assert(offsetof(MovieBossConfig, GameFinishEffectConfig) == 0x90, "MovieBossConfig.GameFinishEffectConfig offset mismatch");
static_assert(offsetof(MovieBossConfig, BossFadeinEffectConfig) == 0x98, "MovieBossConfig.BossFadeinEffectConfig offset mismatch");
static_assert(offsetof(MovieBossConfig, BossFadeoutEffectConfig) == 0xA0, "MovieBossConfig.BossFadeoutEffectConfig offset mismatch");
static_assert(offsetof(MovieBossConfig, FireBulletHeightOffset) == 0xA8, "MovieBossConfig.FireBulletHeightOffset offset mismatch");
static_assert(offsetof(MovieBossConfig, PrepareFireEffectTime) == 0xAC, "MovieBossConfig.PrepareFireEffectTime offset mismatch");
static_assert(offsetof(MovieBossConfig, FireEffectTime) == 0xB0, "MovieBossConfig.FireEffectTime offset mismatch");
static_assert(offsetof(MovieBossConfig, PrepareFireEffectOffset) == 0xB4, "MovieBossConfig.PrepareFireEffectOffset offset mismatch");
static_assert(offsetof(MovieBossConfig, CounterBulletRotateTime) == 0xB8, "MovieBossConfig.CounterBulletRotateTime offset mismatch");
static_assert(offsetof(MovieBossConfig, CounterBulletEffectTime) == 0xBC, "MovieBossConfig.CounterBulletEffectTime offset mismatch");
static_assert(offsetof(MovieBossConfig, CounterBulletHeightOffset) == 0xC0, "MovieBossConfig.CounterBulletHeightOffset offset mismatch");
static_assert(offsetof(MovieBossConfig, GameFinishEffecttTime) == 0xC4, "MovieBossConfig.GameFinishEffecttTime offset mismatch");
static_assert(offsetof(MovieBossConfig, BossFadeinEffecttTime) == 0xC8, "MovieBossConfig.BossFadeinEffecttTime offset mismatch");
static_assert(offsetof(MovieBossConfig, BossFadeoutEffecttTime) == 0xCC, "MovieBossConfig.BossFadeoutEffecttTime offset mismatch");
static_assert(offsetof(MovieBossConfig, CounterBulletEffectOffset) == 0xD0, "MovieBossConfig.CounterBulletEffectOffset offset mismatch");
static_assert(offsetof(MovieBossConfig, BossHitEffectTime) == 0xDC, "MovieBossConfig.BossHitEffectTime offset mismatch");
static_assert(offsetof(MovieBossConfig, ActionGroupPhase1List) == 0xE0, "MovieBossConfig.ActionGroupPhase1List offset mismatch");
static_assert(offsetof(MovieBossConfig, ActionGroupPhase2List) == 0xE8, "MovieBossConfig.ActionGroupPhase2List offset mismatch");
static_assert(offsetof(MovieBossConfig, EnemyGroupConfigList) == 0xF0, "MovieBossConfig.EnemyGroupConfigList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
