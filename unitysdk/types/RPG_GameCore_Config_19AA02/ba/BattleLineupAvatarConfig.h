#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BATTLELINEUPAVATARCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F51E420)
#define RPG_GAMECORE_BATTLELINEUPAVATARCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F51DEB0)

namespace RPG::GameCore {
namespace offsets {
struct BattleLineupAvatarConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18908u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarId = 0x10u;
    static constexpr ::std::size_t kField_EnhancedId = 0x14u;
    static constexpr ::std::size_t kField_Level = 0x18u;
    static constexpr ::std::size_t kField_Promotion = 0x1Cu;
    static constexpr ::std::size_t kField_Rank = 0x20u;
    static constexpr ::std::size_t kField_ExRankIDList = 0x28u;
    static constexpr ::std::size_t kField_SkillTreePointList = 0x30u;
    static constexpr ::std::size_t kField_EquipmentConfigList = 0x38u;
    static constexpr ::std::size_t kField_RelicPropertyTypeList = 0x40u;
    static constexpr ::std::size_t kField_RelicMainValue = 0x48u;
    static constexpr ::std::size_t kField_RelicSubValue = 0x4Cu;
    static constexpr ::std::size_t kField_RelicAffixPropertyMap = 0x50u;
    static constexpr ::std::size_t kField_MazeBuffId = 0x58u;
    static constexpr ::std::size_t kField_RLDynamicParamList = 0x60u;
    static constexpr ::std::size_t kField_RLServantDynamicParamList = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F51E420u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F51DEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleLineupAvatarConfig_TypeDefinitionIndex = 18908u;
#pragma pack(push, 1)
class BattleLineupAvatarConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 AvatarId; // 0x10
    ::System::UInt32 EnhancedId; // 0x14
    ::System::Int32 Level; // 0x18
    ::System::Int32 Promotion; // 0x1C
    ::System::Int32 Rank; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::System::UInt32>* ExRankIDList; // 0x28
    ::Il2CppArray<::RPG::GameCore::BattleLineupSkillTreePoint*>* SkillTreePointList; // 0x30
    ::Il2CppArray<::RPG::GameCore::BattleLineupEquipmentConfig*>* EquipmentConfigList; // 0x38
    ::Il2CppArray<::System::UInt32>* RelicPropertyTypeList; // 0x40
    ::System::UInt32 RelicMainValue; // 0x48
    ::System::UInt32 RelicSubValue; // 0x4C
    ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint>* RelicAffixPropertyMap; // 0x50
    ::System::UInt32 MazeBuffId; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::Il2CppArray<::RPG::GameCore::LineupAvatarDynamicParamItem*>* RLDynamicParamList; // 0x60
    ::Il2CppArray<::RPG::GameCore::LineupAvatarDynamicParamItem*>* RLServantDynamicParamList; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F51E420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPAVATARCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPAVATARCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleLineupAvatarConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F51DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleLineupAvatarConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPAVATARCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleLineupAvatarConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPAVATARCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleLineupAvatarConfig) == 0x70, "BattleLineupAvatarConfig size mismatch");
static_assert(offsetof(BattleLineupAvatarConfig, AvatarId) == 0x10, "BattleLineupAvatarConfig.AvatarId offset mismatch");
static_assert(offsetof(BattleLineupAvatarConfig, EnhancedId) == 0x14, "BattleLineupAvatarConfig.EnhancedId offset mismatch");
static_assert(offsetof(BattleLineupAvatarConfig, Level) == 0x18, "BattleLineupAvatarConfig.Level offset mismatch");
static_assert(offsetof(BattleLineupAvatarConfig, Promotion) == 0x1C, "BattleLineupAvatarConfig.Promotion offset mismatch");
static_assert(offsetof(BattleLineupAvatarConfig, Rank) == 0x20, "BattleLineupAvatarConfig.Rank offset mismatch");
static_assert(offsetof(BattleLineupAvatarConfig, ExRankIDList) == 0x28, "BattleLineupAvatarConfig.ExRankIDList offset mismatch");
static_assert(offsetof(BattleLineupAvatarConfig, SkillTreePointList) == 0x30, "BattleLineupAvatarConfig.SkillTreePointList offset mismatch");
static_assert(offsetof(BattleLineupAvatarConfig, EquipmentConfigList) == 0x38, "BattleLineupAvatarConfig.EquipmentConfigList offset mismatch");
static_assert(offsetof(BattleLineupAvatarConfig, RelicPropertyTypeList) == 0x40, "BattleLineupAvatarConfig.RelicPropertyTypeList offset mismatch");
static_assert(offsetof(BattleLineupAvatarConfig, RelicMainValue) == 0x48, "BattleLineupAvatarConfig.RelicMainValue offset mismatch");
static_assert(offsetof(BattleLineupAvatarConfig, RelicSubValue) == 0x4C, "BattleLineupAvatarConfig.RelicSubValue offset mismatch");
static_assert(offsetof(BattleLineupAvatarConfig, RelicAffixPropertyMap) == 0x50, "BattleLineupAvatarConfig.RelicAffixPropertyMap offset mismatch");
static_assert(offsetof(BattleLineupAvatarConfig, MazeBuffId) == 0x58, "BattleLineupAvatarConfig.MazeBuffId offset mismatch");
static_assert(offsetof(BattleLineupAvatarConfig, RLDynamicParamList) == 0x60, "BattleLineupAvatarConfig.RLDynamicParamList offset mismatch");
static_assert(offsetof(BattleLineupAvatarConfig, RLServantDynamicParamList) == 0x68, "BattleLineupAvatarConfig.RLServantDynamicParamList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
