#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_AVATARLINEUPKEYLEVELCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4D3300)
#define RPG_GAMECORE_AVATARLINEUPKEYLEVELCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4D2EB0)

namespace RPG::GameCore {
namespace offsets {
struct AvatarLineupKeyLevelConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18916u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Level = 0x10u;
    static constexpr ::std::size_t kField_Promotion = 0x14u;
    static constexpr ::std::size_t kField_Rank = 0x18u;
    static constexpr ::std::size_t kField_ExRankIDList = 0x20u;
    static constexpr ::std::size_t kField_IsOnLine = 0x28u;
    static constexpr ::std::size_t kField_SkillTreePointList = 0x30u;
    static constexpr ::std::size_t kField_SkillTreePointPreset = 0x38u;
    static constexpr ::std::size_t kField_EquipmentConfigList = 0x40u;
    static constexpr ::std::size_t kField_RelicPropertyTypeList = 0x48u;
    static constexpr ::std::size_t kField_RelicMainValue = 0x50u;
    static constexpr ::std::size_t kField_RelicSubValue = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4D3300u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4D2EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarLineupKeyLevelConfig_TypeDefinitionIndex = 18916u;
#pragma pack(push, 1)
class AvatarLineupKeyLevelConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Int32 Level; // 0x10
    ::System::Int32 Promotion; // 0x14
    ::System::Int32 Rank; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::System::UInt32>* ExRankIDList; // 0x20
    ::System::Boolean IsOnLine; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::Il2CppArray<::RPG::GameCore::BattleLineupSkillTreePoint*>* SkillTreePointList; // 0x30
    ::System::String* SkillTreePointPreset; // 0x38
    ::Il2CppArray<::RPG::GameCore::BattleLineupEquipmentConfig*>* EquipmentConfigList; // 0x40
    ::Il2CppArray<::System::UInt32>* RelicPropertyTypeList; // 0x48
    ::System::UInt32 RelicMainValue; // 0x50
    ::System::UInt32 RelicSubValue; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4D3300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARLINEUPKEYLEVELCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARLINEUPKEYLEVELCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarLineupKeyLevelConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4D2EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarLineupKeyLevelConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARLINEUPKEYLEVELCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarLineupKeyLevelConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARLINEUPKEYLEVELCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarLineupKeyLevelConfig) == 0x58, "AvatarLineupKeyLevelConfig size mismatch");
static_assert(offsetof(AvatarLineupKeyLevelConfig, Level) == 0x10, "AvatarLineupKeyLevelConfig.Level offset mismatch");
static_assert(offsetof(AvatarLineupKeyLevelConfig, Promotion) == 0x14, "AvatarLineupKeyLevelConfig.Promotion offset mismatch");
static_assert(offsetof(AvatarLineupKeyLevelConfig, Rank) == 0x18, "AvatarLineupKeyLevelConfig.Rank offset mismatch");
static_assert(offsetof(AvatarLineupKeyLevelConfig, ExRankIDList) == 0x20, "AvatarLineupKeyLevelConfig.ExRankIDList offset mismatch");
static_assert(offsetof(AvatarLineupKeyLevelConfig, IsOnLine) == 0x28, "AvatarLineupKeyLevelConfig.IsOnLine offset mismatch");
static_assert(offsetof(AvatarLineupKeyLevelConfig, SkillTreePointList) == 0x30, "AvatarLineupKeyLevelConfig.SkillTreePointList offset mismatch");
static_assert(offsetof(AvatarLineupKeyLevelConfig, SkillTreePointPreset) == 0x38, "AvatarLineupKeyLevelConfig.SkillTreePointPreset offset mismatch");
static_assert(offsetof(AvatarLineupKeyLevelConfig, EquipmentConfigList) == 0x40, "AvatarLineupKeyLevelConfig.EquipmentConfigList offset mismatch");
static_assert(offsetof(AvatarLineupKeyLevelConfig, RelicPropertyTypeList) == 0x48, "AvatarLineupKeyLevelConfig.RelicPropertyTypeList offset mismatch");
static_assert(offsetof(AvatarLineupKeyLevelConfig, RelicMainValue) == 0x50, "AvatarLineupKeyLevelConfig.RelicMainValue offset mismatch");
static_assert(offsetof(AvatarLineupKeyLevelConfig, RelicSubValue) == 0x54, "AvatarLineupKeyLevelConfig.RelicSubValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
