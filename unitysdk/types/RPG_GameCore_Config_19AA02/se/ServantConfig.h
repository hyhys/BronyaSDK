#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ab/AbilityPropertyIneritType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleEventLifeBinding.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamLocationType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_SERVANTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB46C90)
#define RPG_GAMECORE_SERVANTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB46920)
#define RPG_GAMECORE_SERVANTCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB46DB0)

namespace RPG::GameCore {
namespace offsets {
struct ServantConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17129u;
    static constexpr ::std::size_t kSize = 0x270u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LifeBinding = 0x238u;
    static constexpr ::std::size_t kField_LocationType = 0x23Cu;
    static constexpr ::std::size_t kField_AddToTeamFormation = 0x240u;
    static constexpr ::std::size_t kField_DamageType = 0x244u;
    static constexpr ::std::size_t kField_EffectAttachToSummonerTimeline = 0x248u;
    static constexpr ::std::size_t kField_PropertyInherit = 0x24Cu;
    static constexpr ::std::size_t kField_SyncPropertyExceptList = 0x250u;
    static constexpr ::std::size_t kField_ViewModeServantFollowOffset = 0x258u;
    static constexpr ::std::size_t kField_ViewModeServantFollowYawAngle = 0x264u;
    static constexpr ::std::size_t kField_IsPlayerControlled = 0x268u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB46C90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB46920u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB46DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ServantConfig_TypeDefinitionIndex = 17129u;
#pragma pack(push, 1)
class ServantConfig : public ::RPG::GameCore::CharacterConfig {
public:
    ::RPG::GameCore::BattleEventLifeBinding LifeBinding; // 0x238
    ::RPG::GameCore::TeamLocationType LocationType; // 0x23C
    ::System::Boolean AddToTeamFormation; // 0x240
    ::std::uint8_t _pad_0x241[0x3];
    ::RPG::GameCore::AttackDamageType DamageType; // 0x244
    ::System::Boolean EffectAttachToSummonerTimeline; // 0x248
    ::std::uint8_t _pad_0x249[0x3];
    ::RPG::GameCore::AbilityPropertyIneritType PropertyInherit; // 0x24C
    ::Il2CppArray<::RPG::GameCore::AbilityProperty>* SyncPropertyExceptList; // 0x250
    ::RPG::MVector3 ViewModeServantFollowOffset; // 0x258
    ::System::Single ViewModeServantFollowYawAngle; // 0x264
    ::System::Boolean IsPlayerControlled; // 0x268
    ::std::uint8_t _tail_pad_0x269[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB46C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ServantConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB46920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ServantConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ServantConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ServantConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB46DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ServantConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVANTCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ServantConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVANTCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ServantConfig) == 0x270, "ServantConfig size mismatch");
static_assert(offsetof(ServantConfig, LifeBinding) == 0x238, "ServantConfig.LifeBinding offset mismatch");
static_assert(offsetof(ServantConfig, LocationType) == 0x23C, "ServantConfig.LocationType offset mismatch");
static_assert(offsetof(ServantConfig, AddToTeamFormation) == 0x240, "ServantConfig.AddToTeamFormation offset mismatch");
static_assert(offsetof(ServantConfig, DamageType) == 0x244, "ServantConfig.DamageType offset mismatch");
static_assert(offsetof(ServantConfig, EffectAttachToSummonerTimeline) == 0x248, "ServantConfig.EffectAttachToSummonerTimeline offset mismatch");
static_assert(offsetof(ServantConfig, PropertyInherit) == 0x24C, "ServantConfig.PropertyInherit offset mismatch");
static_assert(offsetof(ServantConfig, SyncPropertyExceptList) == 0x250, "ServantConfig.SyncPropertyExceptList offset mismatch");
static_assert(offsetof(ServantConfig, ViewModeServantFollowOffset) == 0x258, "ServantConfig.ViewModeServantFollowOffset offset mismatch");
static_assert(offsetof(ServantConfig, ViewModeServantFollowYawAngle) == 0x264, "ServantConfig.ViewModeServantFollowYawAngle offset mismatch");
static_assert(offsetof(ServantConfig, IsPlayerControlled) == 0x268, "ServantConfig.IsPlayerControlled offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
