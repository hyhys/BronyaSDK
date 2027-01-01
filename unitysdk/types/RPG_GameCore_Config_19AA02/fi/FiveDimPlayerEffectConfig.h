#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMPLAYEREFFECTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F772450)
#define RPG_GAMECORE_FIVEDIMPLAYEREFFECTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F771B90)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimPlayerEffectConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17445u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InvulnerableEffects = 0x10u;
    static constexpr ::std::size_t kField_JumpEnergyEffects = 0x18u;
    static constexpr ::std::size_t kField_GroundJumpEffect = 0x20u;
    static constexpr ::std::size_t kField_AirJumpEffect = 0x28u;
    static constexpr ::std::size_t kField_SkillUpgradeEffects = 0x30u;
    static constexpr ::std::size_t kField_DirectionDissolveEffects = 0x38u;
    static constexpr ::std::size_t kField_TeleportFadeOutEffects = 0x40u;
    static constexpr ::std::size_t kField_TeleportFadeInEffects = 0x48u;
    static constexpr ::std::size_t kField_AvatarInvincibleEffects = 0x50u;
    static constexpr ::std::size_t kField_AvatarDeadEffects = 0x58u;
    static constexpr ::std::size_t kField_AvatarResetEffects = 0x60u;
    static constexpr ::std::size_t kField_RunSmokeEffects = 0x68u;
    static constexpr ::std::size_t kField_RunBrakeEffects = 0x70u;
    static constexpr ::std::size_t kField_DashTrailEffects = 0x78u;
    static constexpr ::std::size_t kField_UpgradedDashTrailEffects = 0x80u;
    static constexpr ::std::size_t kField_DashAimEffects = 0x88u;
    static constexpr ::std::size_t kField_UpgradedDashAimEffects = 0x90u;
    static constexpr ::std::size_t kField_DashAimNoArrowEffects = 0x98u;
    static constexpr ::std::size_t kField_UpgradedDashAimNoArrowEffects = 0xA0u;
    static constexpr ::std::size_t kField_DashAvatarEffects = 0xA8u;
    static constexpr ::std::size_t kField_UpgradedDashAvatarEffects = 0xB0u;
    static constexpr ::std::size_t kField_MascotEffects = 0xB8u;
    static constexpr ::std::size_t kField_MusicFallEffects = 0xC0u;
    static constexpr ::std::size_t kField_MascotMusicFallEffects = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F772450u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F771B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimPlayerEffectConfig_TypeDefinitionIndex = 17445u;
#pragma pack(push, 1)
class FiveDimPlayerEffectConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::FiveDimEffectItem*>* InvulnerableEffects; // 0x10
    ::Il2CppArray<::RPG::GameCore::FiveDimEffectItem*>* JumpEnergyEffects; // 0x18
    ::Il2CppArray<::RPG::GameCore::FiveDimEffectItem*>* GroundJumpEffect; // 0x20
    ::Il2CppArray<::RPG::GameCore::FiveDimEffectItem*>* AirJumpEffect; // 0x28
    ::Il2CppArray<::RPG::GameCore::FiveDimEffectItem*>* SkillUpgradeEffects; // 0x30
    ::Il2CppArray<::RPG::GameCore::FiveDimEffectItem*>* DirectionDissolveEffects; // 0x38
    ::Il2CppArray<::RPG::GameCore::FiveDimEffectItem*>* TeleportFadeOutEffects; // 0x40
    ::Il2CppArray<::RPG::GameCore::FiveDimEffectItem*>* TeleportFadeInEffects; // 0x48
    ::Il2CppArray<::RPG::GameCore::FiveDimEffectItem*>* AvatarInvincibleEffects; // 0x50
    ::Il2CppArray<::RPG::GameCore::FiveDimEffectItem*>* AvatarDeadEffects; // 0x58
    ::Il2CppArray<::RPG::GameCore::FiveDimEffectItem*>* AvatarResetEffects; // 0x60
    ::Il2CppArray<::RPG::GameCore::FiveDimEffectItem*>* RunSmokeEffects; // 0x68
    ::Il2CppArray<::RPG::GameCore::FiveDimEffectItem*>* RunBrakeEffects; // 0x70
    ::Il2CppArray<::RPG::GameCore::FiveDimEffectItem*>* DashTrailEffects; // 0x78
    ::Il2CppArray<::RPG::GameCore::FiveDimEffectItem*>* UpgradedDashTrailEffects; // 0x80
    ::Il2CppArray<::RPG::GameCore::FiveDimEffectItem*>* DashAimEffects; // 0x88
    ::Il2CppArray<::RPG::GameCore::FiveDimEffectItem*>* UpgradedDashAimEffects; // 0x90
    ::Il2CppArray<::RPG::GameCore::FiveDimEffectItem*>* DashAimNoArrowEffects; // 0x98
    ::Il2CppArray<::RPG::GameCore::FiveDimEffectItem*>* UpgradedDashAimNoArrowEffects; // 0xA0
    ::Il2CppArray<::RPG::GameCore::FiveDimEffectItem*>* DashAvatarEffects; // 0xA8
    ::Il2CppArray<::RPG::GameCore::FiveDimEffectItem*>* UpgradedDashAvatarEffects; // 0xB0
    ::Il2CppArray<::RPG::GameCore::FiveDimEffectItem*>* MascotEffects; // 0xB8
    ::Il2CppArray<::RPG::GameCore::FiveDimEffectItem*>* MusicFallEffects; // 0xC0
    ::Il2CppArray<::RPG::GameCore::FiveDimEffectItem*>* MascotMusicFallEffects; // 0xC8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F772450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPLAYEREFFECTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPLAYEREFFECTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPlayerEffectConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F771B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimPlayerEffectConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPLAYEREFFECTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPlayerEffectConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPLAYEREFFECTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimPlayerEffectConfig) == 0xD0, "FiveDimPlayerEffectConfig size mismatch");
static_assert(offsetof(FiveDimPlayerEffectConfig, InvulnerableEffects) == 0x10, "FiveDimPlayerEffectConfig.InvulnerableEffects offset mismatch");
static_assert(offsetof(FiveDimPlayerEffectConfig, JumpEnergyEffects) == 0x18, "FiveDimPlayerEffectConfig.JumpEnergyEffects offset mismatch");
static_assert(offsetof(FiveDimPlayerEffectConfig, GroundJumpEffect) == 0x20, "FiveDimPlayerEffectConfig.GroundJumpEffect offset mismatch");
static_assert(offsetof(FiveDimPlayerEffectConfig, AirJumpEffect) == 0x28, "FiveDimPlayerEffectConfig.AirJumpEffect offset mismatch");
static_assert(offsetof(FiveDimPlayerEffectConfig, SkillUpgradeEffects) == 0x30, "FiveDimPlayerEffectConfig.SkillUpgradeEffects offset mismatch");
static_assert(offsetof(FiveDimPlayerEffectConfig, DirectionDissolveEffects) == 0x38, "FiveDimPlayerEffectConfig.DirectionDissolveEffects offset mismatch");
static_assert(offsetof(FiveDimPlayerEffectConfig, TeleportFadeOutEffects) == 0x40, "FiveDimPlayerEffectConfig.TeleportFadeOutEffects offset mismatch");
static_assert(offsetof(FiveDimPlayerEffectConfig, TeleportFadeInEffects) == 0x48, "FiveDimPlayerEffectConfig.TeleportFadeInEffects offset mismatch");
static_assert(offsetof(FiveDimPlayerEffectConfig, AvatarInvincibleEffects) == 0x50, "FiveDimPlayerEffectConfig.AvatarInvincibleEffects offset mismatch");
static_assert(offsetof(FiveDimPlayerEffectConfig, AvatarDeadEffects) == 0x58, "FiveDimPlayerEffectConfig.AvatarDeadEffects offset mismatch");
static_assert(offsetof(FiveDimPlayerEffectConfig, AvatarResetEffects) == 0x60, "FiveDimPlayerEffectConfig.AvatarResetEffects offset mismatch");
static_assert(offsetof(FiveDimPlayerEffectConfig, RunSmokeEffects) == 0x68, "FiveDimPlayerEffectConfig.RunSmokeEffects offset mismatch");
static_assert(offsetof(FiveDimPlayerEffectConfig, RunBrakeEffects) == 0x70, "FiveDimPlayerEffectConfig.RunBrakeEffects offset mismatch");
static_assert(offsetof(FiveDimPlayerEffectConfig, DashTrailEffects) == 0x78, "FiveDimPlayerEffectConfig.DashTrailEffects offset mismatch");
static_assert(offsetof(FiveDimPlayerEffectConfig, UpgradedDashTrailEffects) == 0x80, "FiveDimPlayerEffectConfig.UpgradedDashTrailEffects offset mismatch");
static_assert(offsetof(FiveDimPlayerEffectConfig, DashAimEffects) == 0x88, "FiveDimPlayerEffectConfig.DashAimEffects offset mismatch");
static_assert(offsetof(FiveDimPlayerEffectConfig, UpgradedDashAimEffects) == 0x90, "FiveDimPlayerEffectConfig.UpgradedDashAimEffects offset mismatch");
static_assert(offsetof(FiveDimPlayerEffectConfig, DashAimNoArrowEffects) == 0x98, "FiveDimPlayerEffectConfig.DashAimNoArrowEffects offset mismatch");
static_assert(offsetof(FiveDimPlayerEffectConfig, UpgradedDashAimNoArrowEffects) == 0xA0, "FiveDimPlayerEffectConfig.UpgradedDashAimNoArrowEffects offset mismatch");
static_assert(offsetof(FiveDimPlayerEffectConfig, DashAvatarEffects) == 0xA8, "FiveDimPlayerEffectConfig.DashAvatarEffects offset mismatch");
static_assert(offsetof(FiveDimPlayerEffectConfig, UpgradedDashAvatarEffects) == 0xB0, "FiveDimPlayerEffectConfig.UpgradedDashAvatarEffects offset mismatch");
static_assert(offsetof(FiveDimPlayerEffectConfig, MascotEffects) == 0xB8, "FiveDimPlayerEffectConfig.MascotEffects offset mismatch");
static_assert(offsetof(FiveDimPlayerEffectConfig, MusicFallEffects) == 0xC0, "FiveDimPlayerEffectConfig.MusicFallEffects offset mismatch");
static_assert(offsetof(FiveDimPlayerEffectConfig, MascotMusicFallEffects) == 0xC8, "FiveDimPlayerEffectConfig.MascotMusicFallEffects offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
