#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarBaseType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleEventButtonSlotType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleEventButtonType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleEventLifeBinding.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterFormationType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterResourceLoadOption.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamLocationType.h"

#define RPG_GAMECORE_BATTLEEVENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5164D0)
#define RPG_GAMECORE_BATTLEEVENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5163A0)
#define RPG_GAMECORE_BATTLEEVENTCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5165E0)

namespace RPG::GameCore {
namespace offsets {
struct BattleEventConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17126u;
    static constexpr ::std::size_t kSize = 0x278u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActionIconPath = 0x238u;
    static constexpr ::std::size_t kField_AllowTriggerEffectWithoutModel = 0x240u;
    static constexpr ::std::size_t kField_HaveActionDelay = 0x241u;
    static constexpr ::std::size_t kField_LifeBinding = 0x244u;
    static constexpr ::std::size_t kField_FormationType = 0x248u;
    static constexpr ::std::size_t kField_LocationType = 0x24Cu;
    static constexpr ::std::size_t kField_DamageType = 0x250u;
    static constexpr ::std::size_t kField_IsPlayerControlled = 0x254u;
    static constexpr ::std::size_t kField_AIPath = 0x258u;
    static constexpr ::std::size_t kField_MaxSP = 0x260u;
    static constexpr ::std::size_t kField_BattleEventButtonID = 0x264u;
    static constexpr ::std::size_t kField_ButtonSlotType = 0x268u;
    static constexpr ::std::size_t kField_ButtonSlotIndex = 0x26Cu;
    static constexpr ::std::size_t kField_ResourceLoadOption = 0x270u;
    static constexpr ::std::size_t kField_AvatarBaseType = 0x274u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5164D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5163A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F5165E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleEventConfig_TypeDefinitionIndex = 17126u;
#pragma pack(push, 1)
class BattleEventConfig : public ::RPG::GameCore::CharacterConfig {
public:
    ::System::String* ActionIconPath; // 0x238
    ::System::Boolean AllowTriggerEffectWithoutModel; // 0x240
    ::System::Boolean HaveActionDelay; // 0x241
    ::std::uint8_t _pad_0x242[0x2];
    ::RPG::GameCore::BattleEventLifeBinding LifeBinding; // 0x244
    ::RPG::GameCore::CharacterFormationType FormationType; // 0x248
    ::RPG::GameCore::TeamLocationType LocationType; // 0x24C
    ::RPG::GameCore::AttackDamageType DamageType; // 0x250
    ::System::Boolean IsPlayerControlled; // 0x254
    ::std::uint8_t _pad_0x255[0x3];
    ::System::String* AIPath; // 0x258
    ::System::Int32 MaxSP; // 0x260
    ::RPG::GameCore::BattleEventButtonType BattleEventButtonID; // 0x264
    ::RPG::GameCore::BattleEventButtonSlotType ButtonSlotType; // 0x268
    ::System::UInt32 ButtonSlotIndex; // 0x26C
    ::RPG::GameCore::CharacterResourceLoadOption ResourceLoadOption; // 0x270
    ::RPG::GameCore::AvatarBaseType AvatarBaseType; // 0x274
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5164D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleEventConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5163A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleEventConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleEventConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleEventConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F5165E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleEventConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleEventConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleEventConfig) == 0x278, "BattleEventConfig size mismatch");
static_assert(offsetof(BattleEventConfig, ActionIconPath) == 0x238, "BattleEventConfig.ActionIconPath offset mismatch");
static_assert(offsetof(BattleEventConfig, AllowTriggerEffectWithoutModel) == 0x240, "BattleEventConfig.AllowTriggerEffectWithoutModel offset mismatch");
static_assert(offsetof(BattleEventConfig, HaveActionDelay) == 0x241, "BattleEventConfig.HaveActionDelay offset mismatch");
static_assert(offsetof(BattleEventConfig, LifeBinding) == 0x244, "BattleEventConfig.LifeBinding offset mismatch");
static_assert(offsetof(BattleEventConfig, FormationType) == 0x248, "BattleEventConfig.FormationType offset mismatch");
static_assert(offsetof(BattleEventConfig, LocationType) == 0x24C, "BattleEventConfig.LocationType offset mismatch");
static_assert(offsetof(BattleEventConfig, DamageType) == 0x250, "BattleEventConfig.DamageType offset mismatch");
static_assert(offsetof(BattleEventConfig, IsPlayerControlled) == 0x254, "BattleEventConfig.IsPlayerControlled offset mismatch");
static_assert(offsetof(BattleEventConfig, AIPath) == 0x258, "BattleEventConfig.AIPath offset mismatch");
static_assert(offsetof(BattleEventConfig, MaxSP) == 0x260, "BattleEventConfig.MaxSP offset mismatch");
static_assert(offsetof(BattleEventConfig, BattleEventButtonID) == 0x264, "BattleEventConfig.BattleEventButtonID offset mismatch");
static_assert(offsetof(BattleEventConfig, ButtonSlotType) == 0x268, "BattleEventConfig.ButtonSlotType offset mismatch");
static_assert(offsetof(BattleEventConfig, ButtonSlotIndex) == 0x26C, "BattleEventConfig.ButtonSlotIndex offset mismatch");
static_assert(offsetof(BattleEventConfig, ResourceLoadOption) == 0x270, "BattleEventConfig.ResourceLoadOption offset mismatch");
static_assert(offsetof(BattleEventConfig, AvatarBaseType) == 0x274, "BattleEventConfig.AvatarBaseType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
