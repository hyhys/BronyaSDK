#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SWITCHMASCOTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC9D350)
#define RPG_GAMECORE_SWITCHMASCOTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC9C950)

namespace RPG::GameCore {
namespace offsets {
struct SwitchMascotConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17791u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FakeAvatarID = 0x10u;
    static constexpr ::std::size_t kField_FakeAvatarScale = 0x14u;
    static constexpr ::std::size_t kField_PickupPropID = 0x18u;
    static constexpr ::std::size_t kField_PickupSpawnOffset = 0x20u;
    static constexpr ::std::size_t kField_Event_ExitGame = 0x28u;
    static constexpr ::std::size_t kField_Event_ResetGame = 0x30u;
    static constexpr ::std::size_t kField_MoveSpeed = 0x38u;
    static constexpr ::std::size_t kField_MaxFlySpeed = 0x3Cu;
    static constexpr ::std::size_t kField_FlyUpAccelSpeed = 0x40u;
    static constexpr ::std::size_t kField_FlyDownAccelSpeed = 0x44u;
    static constexpr ::std::size_t kField_FlyUpDecelSpeed = 0x48u;
    static constexpr ::std::size_t kField_FlyDownDecelSpeed = 0x4Cu;
    static constexpr ::std::size_t kField_MaxPickupCount = 0x50u;
    static constexpr ::std::size_t kField_InitPickupCount = 0x54u;
    static constexpr ::std::size_t kField_AutoAddPickupCoolDown = 0x58u;
    static constexpr ::std::size_t kField_AutoAddPickupCount = 0x5Cu;
    static constexpr ::std::size_t kField_SpawnGuaranteePropPickupCount = 0x60u;
    static constexpr ::std::size_t kField_Event_SpawnGuaranteeProp = 0x68u;
    static constexpr ::std::size_t kField_EntryBlackHoleAttachPoint = 0x70u;
    static constexpr ::std::size_t kField_BulletEffectPreload = 0x78u;
    static constexpr ::std::size_t kField_HitDecalEffect = 0x80u;
    static constexpr ::std::size_t kField_HitDecalEffectLifeTime = 0x88u;
    static constexpr ::std::size_t kField_HitDecalEffectMaxCountPC = 0x8Cu;
    static constexpr ::std::size_t kField_HitDecalEffectMaxCountMobile = 0x90u;
    static constexpr ::std::size_t kField_TargetAttachPoint = 0x98u;
    static constexpr ::std::size_t kField_TargetAttachPoint2 = 0xA0u;
    static constexpr ::std::size_t kField_CameraLookAtPressAtkTime = 0xA8u;
    static constexpr ::std::size_t kField_CameraLookAtTransitionTime = 0xACu;
    static constexpr ::std::size_t kField_CameraLookAtTransitionCurvePath = 0xB0u;
    static constexpr ::std::size_t kField_CameraLookAtMuteByInputRotating = 0xB8u;
    static constexpr ::std::size_t kField_ShootKillMonsterAchievement = 0xBCu;
    static constexpr ::std::size_t kField_LockFanAngle = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC9D350u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC9C950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchMascotConfig_TypeDefinitionIndex = 17791u;
#pragma pack(push, 1)
class SwitchMascotConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 FakeAvatarID; // 0x10
    ::System::Single FakeAvatarScale; // 0x14
    ::System::UInt32 PickupPropID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::MVector3>* PickupSpawnOffset; // 0x20
    ::System::String* Event_ExitGame; // 0x28
    ::System::String* Event_ResetGame; // 0x30
    ::System::Single MoveSpeed; // 0x38
    ::System::Single MaxFlySpeed; // 0x3C
    ::System::Single FlyUpAccelSpeed; // 0x40
    ::System::Single FlyDownAccelSpeed; // 0x44
    ::System::Single FlyUpDecelSpeed; // 0x48
    ::System::Single FlyDownDecelSpeed; // 0x4C
    ::System::UInt32 MaxPickupCount; // 0x50
    ::System::UInt32 InitPickupCount; // 0x54
    ::System::Single AutoAddPickupCoolDown; // 0x58
    ::System::UInt32 AutoAddPickupCount; // 0x5C
    ::System::UInt32 SpawnGuaranteePropPickupCount; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::System::String* Event_SpawnGuaranteeProp; // 0x68
    ::System::String* EntryBlackHoleAttachPoint; // 0x70
    ::Il2CppDictionary<::System::String*, ::System::UInt32>* BulletEffectPreload; // 0x78
    ::System::String* HitDecalEffect; // 0x80
    ::System::Single HitDecalEffectLifeTime; // 0x88
    ::System::Int32 HitDecalEffectMaxCountPC; // 0x8C
    ::System::Int32 HitDecalEffectMaxCountMobile; // 0x90
    ::std::uint8_t _pad_0x94[0x4];
    ::System::String* TargetAttachPoint; // 0x98
    ::System::String* TargetAttachPoint2; // 0xA0
    ::System::Single CameraLookAtPressAtkTime; // 0xA8
    ::System::Single CameraLookAtTransitionTime; // 0xAC
    ::System::String* CameraLookAtTransitionCurvePath; // 0xB0
    ::System::Boolean CameraLookAtMuteByInputRotating; // 0xB8
    ::std::uint8_t _pad_0xB9[0x3];
    ::System::UInt32 ShootKillMonsterAchievement; // 0xBC
    ::System::Single LockFanAngle; // 0xC0
    ::std::uint8_t _tail_pad_0xC4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC9D350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHMASCOTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHMASCOTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchMascotConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC9C950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchMascotConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHMASCOTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchMascotConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHMASCOTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchMascotConfig) == 0xC8, "SwitchMascotConfig size mismatch");
static_assert(offsetof(SwitchMascotConfig, FakeAvatarID) == 0x10, "SwitchMascotConfig.FakeAvatarID offset mismatch");
static_assert(offsetof(SwitchMascotConfig, FakeAvatarScale) == 0x14, "SwitchMascotConfig.FakeAvatarScale offset mismatch");
static_assert(offsetof(SwitchMascotConfig, PickupPropID) == 0x18, "SwitchMascotConfig.PickupPropID offset mismatch");
static_assert(offsetof(SwitchMascotConfig, PickupSpawnOffset) == 0x20, "SwitchMascotConfig.PickupSpawnOffset offset mismatch");
static_assert(offsetof(SwitchMascotConfig, Event_ExitGame) == 0x28, "SwitchMascotConfig.Event_ExitGame offset mismatch");
static_assert(offsetof(SwitchMascotConfig, Event_ResetGame) == 0x30, "SwitchMascotConfig.Event_ResetGame offset mismatch");
static_assert(offsetof(SwitchMascotConfig, MoveSpeed) == 0x38, "SwitchMascotConfig.MoveSpeed offset mismatch");
static_assert(offsetof(SwitchMascotConfig, MaxFlySpeed) == 0x3C, "SwitchMascotConfig.MaxFlySpeed offset mismatch");
static_assert(offsetof(SwitchMascotConfig, FlyUpAccelSpeed) == 0x40, "SwitchMascotConfig.FlyUpAccelSpeed offset mismatch");
static_assert(offsetof(SwitchMascotConfig, FlyDownAccelSpeed) == 0x44, "SwitchMascotConfig.FlyDownAccelSpeed offset mismatch");
static_assert(offsetof(SwitchMascotConfig, FlyUpDecelSpeed) == 0x48, "SwitchMascotConfig.FlyUpDecelSpeed offset mismatch");
static_assert(offsetof(SwitchMascotConfig, FlyDownDecelSpeed) == 0x4C, "SwitchMascotConfig.FlyDownDecelSpeed offset mismatch");
static_assert(offsetof(SwitchMascotConfig, MaxPickupCount) == 0x50, "SwitchMascotConfig.MaxPickupCount offset mismatch");
static_assert(offsetof(SwitchMascotConfig, InitPickupCount) == 0x54, "SwitchMascotConfig.InitPickupCount offset mismatch");
static_assert(offsetof(SwitchMascotConfig, AutoAddPickupCoolDown) == 0x58, "SwitchMascotConfig.AutoAddPickupCoolDown offset mismatch");
static_assert(offsetof(SwitchMascotConfig, AutoAddPickupCount) == 0x5C, "SwitchMascotConfig.AutoAddPickupCount offset mismatch");
static_assert(offsetof(SwitchMascotConfig, SpawnGuaranteePropPickupCount) == 0x60, "SwitchMascotConfig.SpawnGuaranteePropPickupCount offset mismatch");
static_assert(offsetof(SwitchMascotConfig, Event_SpawnGuaranteeProp) == 0x68, "SwitchMascotConfig.Event_SpawnGuaranteeProp offset mismatch");
static_assert(offsetof(SwitchMascotConfig, EntryBlackHoleAttachPoint) == 0x70, "SwitchMascotConfig.EntryBlackHoleAttachPoint offset mismatch");
static_assert(offsetof(SwitchMascotConfig, BulletEffectPreload) == 0x78, "SwitchMascotConfig.BulletEffectPreload offset mismatch");
static_assert(offsetof(SwitchMascotConfig, HitDecalEffect) == 0x80, "SwitchMascotConfig.HitDecalEffect offset mismatch");
static_assert(offsetof(SwitchMascotConfig, HitDecalEffectLifeTime) == 0x88, "SwitchMascotConfig.HitDecalEffectLifeTime offset mismatch");
static_assert(offsetof(SwitchMascotConfig, HitDecalEffectMaxCountPC) == 0x8C, "SwitchMascotConfig.HitDecalEffectMaxCountPC offset mismatch");
static_assert(offsetof(SwitchMascotConfig, HitDecalEffectMaxCountMobile) == 0x90, "SwitchMascotConfig.HitDecalEffectMaxCountMobile offset mismatch");
static_assert(offsetof(SwitchMascotConfig, TargetAttachPoint) == 0x98, "SwitchMascotConfig.TargetAttachPoint offset mismatch");
static_assert(offsetof(SwitchMascotConfig, TargetAttachPoint2) == 0xA0, "SwitchMascotConfig.TargetAttachPoint2 offset mismatch");
static_assert(offsetof(SwitchMascotConfig, CameraLookAtPressAtkTime) == 0xA8, "SwitchMascotConfig.CameraLookAtPressAtkTime offset mismatch");
static_assert(offsetof(SwitchMascotConfig, CameraLookAtTransitionTime) == 0xAC, "SwitchMascotConfig.CameraLookAtTransitionTime offset mismatch");
static_assert(offsetof(SwitchMascotConfig, CameraLookAtTransitionCurvePath) == 0xB0, "SwitchMascotConfig.CameraLookAtTransitionCurvePath offset mismatch");
static_assert(offsetof(SwitchMascotConfig, CameraLookAtMuteByInputRotating) == 0xB8, "SwitchMascotConfig.CameraLookAtMuteByInputRotating offset mismatch");
static_assert(offsetof(SwitchMascotConfig, ShootKillMonsterAchievement) == 0xBC, "SwitchMascotConfig.ShootKillMonsterAchievement offset mismatch");
static_assert(offsetof(SwitchMascotConfig, LockFanAngle) == 0xC0, "SwitchMascotConfig.LockFanAngle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
