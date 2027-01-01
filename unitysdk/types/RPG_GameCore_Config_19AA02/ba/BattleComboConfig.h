#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_BATTLECOMBOCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F512E80)
#define RPG_GAMECORE_BATTLECOMBOCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5129C0)

namespace RPG::GameCore {
namespace offsets {
struct BattleComboConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17896u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HitComboValueAddDelta = 0x10u;
    static constexpr ::std::size_t kField_HitComboValueMinusDelta = 0x18u;
    static constexpr ::std::size_t kField_SkillComboValueDeltaHash = 0x20u;
    static constexpr ::std::size_t kField_StanceComboValueDelta = 0x28u;
    static constexpr ::std::size_t kField_EliminateComboValueDelta = 0x30u;
    static constexpr ::std::size_t kField_DynamicAddRatioByGear = 0x38u;
    static constexpr ::std::size_t kField_DynamicMinusRatioByGear = 0x40u;
    static constexpr ::std::size_t kField_Gear = 0x48u;
    static constexpr ::std::size_t kField_DamageAdd = 0x50u;
    static constexpr ::std::size_t kField_ComboDamageSkillAdded = 0x58u;
    static constexpr ::std::size_t kField_ComboMaxConst = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F512E80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5129C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleComboConfig_TypeDefinitionIndex = 17896u;
#pragma pack(push, 1)
class BattleComboConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::FixPoint HitComboValueAddDelta; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* HitComboValueMinusDelta; // 0x18
    ::RPG::GameCore::StringHash SkillComboValueDeltaHash; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::RPG::GameCore::FixPoint>* StanceComboValueDelta; // 0x28
    ::Il2CppArray<::RPG::GameCore::FixPoint>* EliminateComboValueDelta; // 0x30
    ::Il2CppArray<::RPG::GameCore::FixPoint>* DynamicAddRatioByGear; // 0x38
    ::Il2CppArray<::RPG::GameCore::FixPoint>* DynamicMinusRatioByGear; // 0x40
    ::Il2CppArray<::RPG::GameCore::FixPoint>* Gear; // 0x48
    ::Il2CppArray<::RPG::GameCore::FixPoint>* DamageAdd; // 0x50
    ::RPG::GameCore::FixPoint ComboDamageSkillAdded; // 0x58
    ::RPG::GameCore::FixPoint ComboMaxConst; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F512E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLECOMBOCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLECOMBOCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleComboConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5129C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleComboConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLECOMBOCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleComboConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLECOMBOCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleComboConfig) == 0x68, "BattleComboConfig size mismatch");
static_assert(offsetof(BattleComboConfig, HitComboValueAddDelta) == 0x10, "BattleComboConfig.HitComboValueAddDelta offset mismatch");
static_assert(offsetof(BattleComboConfig, HitComboValueMinusDelta) == 0x18, "BattleComboConfig.HitComboValueMinusDelta offset mismatch");
static_assert(offsetof(BattleComboConfig, SkillComboValueDeltaHash) == 0x20, "BattleComboConfig.SkillComboValueDeltaHash offset mismatch");
static_assert(offsetof(BattleComboConfig, StanceComboValueDelta) == 0x28, "BattleComboConfig.StanceComboValueDelta offset mismatch");
static_assert(offsetof(BattleComboConfig, EliminateComboValueDelta) == 0x30, "BattleComboConfig.EliminateComboValueDelta offset mismatch");
static_assert(offsetof(BattleComboConfig, DynamicAddRatioByGear) == 0x38, "BattleComboConfig.DynamicAddRatioByGear offset mismatch");
static_assert(offsetof(BattleComboConfig, DynamicMinusRatioByGear) == 0x40, "BattleComboConfig.DynamicMinusRatioByGear offset mismatch");
static_assert(offsetof(BattleComboConfig, Gear) == 0x48, "BattleComboConfig.Gear offset mismatch");
static_assert(offsetof(BattleComboConfig, DamageAdd) == 0x50, "BattleComboConfig.DamageAdd offset mismatch");
static_assert(offsetof(BattleComboConfig, ComboDamageSkillAdded) == 0x58, "BattleComboConfig.ComboDamageSkillAdded offset mismatch");
static_assert(offsetof(BattleComboConfig, ComboMaxConst) == 0x60, "BattleComboConfig.ComboMaxConst offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
