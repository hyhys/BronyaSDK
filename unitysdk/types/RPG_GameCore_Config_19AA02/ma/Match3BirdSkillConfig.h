#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MATCH3_MATCH3BIRDSKILLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9111C0)
#define RPG_GAMECORE_MATCH3_MATCH3BIRDSKILLCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F910FB0)

namespace RPG::GameCore::Match3 {
namespace offsets {
struct Match3BirdSkillConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26075u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StyleWeightConfig = 0x10u;
    static constexpr ::std::size_t kField_ItemPackWeightConfig = 0x18u;
    static constexpr ::std::size_t kField_PieceTypeWeightConfig = 0x20u;
    static constexpr ::std::size_t kField_ChargingConfig = 0x28u;
    static constexpr ::std::size_t kField_Actions = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9111C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F910FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Match3BirdSkillConfig_TypeDefinitionIndex = 26075u;
#pragma pack(push, 1)
class Match3BirdSkillConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::Match3::BirdStyleWeightConfig*>* StyleWeightConfig; // 0x10
    ::Il2CppArray<::RPG::GameCore::Match3::BirdItemPackWeightConfig*>* ItemPackWeightConfig; // 0x18
    ::Il2CppArray<::RPG::GameCore::Match3::BirdPieceTypeWeightConfig*>* PieceTypeWeightConfig; // 0x20
    ::RPG::GameCore::Match3::BirdSkillChargingConfig* ChargingConfig; // 0x28
    ::Il2CppArray<::RPG::GameCore::Match3::Match3ActionBase*>* Actions; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9111C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_MATCH3BIRDSKILLCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_MATCH3BIRDSKILLCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::Match3BirdSkillConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F910FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::Match3::Match3BirdSkillConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_MATCH3BIRDSKILLCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::Match3BirdSkillConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_MATCH3BIRDSKILLCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Match3BirdSkillConfig) == 0x38, "Match3BirdSkillConfig size mismatch");
static_assert(offsetof(Match3BirdSkillConfig, StyleWeightConfig) == 0x10, "Match3BirdSkillConfig.StyleWeightConfig offset mismatch");
static_assert(offsetof(Match3BirdSkillConfig, ItemPackWeightConfig) == 0x18, "Match3BirdSkillConfig.ItemPackWeightConfig offset mismatch");
static_assert(offsetof(Match3BirdSkillConfig, PieceTypeWeightConfig) == 0x20, "Match3BirdSkillConfig.PieceTypeWeightConfig offset mismatch");
static_assert(offsetof(Match3BirdSkillConfig, ChargingConfig) == 0x28, "Match3BirdSkillConfig.ChargingConfig offset mismatch");
static_assert(offsetof(Match3BirdSkillConfig, Actions) == 0x30, "Match3BirdSkillConfig.Actions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore::Match3
