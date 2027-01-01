#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleLineupSPPreset.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BATTLELINEUPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F51E670)
#define RPG_GAMECORE_BATTLELINEUPCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F51E430)

namespace RPG::GameCore {
namespace offsets {
struct BattleLineupConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18912u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SaveFile = 0x10u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_SkillTreePreset = 0x20u;
    static constexpr ::std::size_t kField_SPPreset = 0x28u;
    static constexpr ::std::size_t kField_LineupConfigList = 0x30u;
    static constexpr ::std::size_t kField_RLGridFightData = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F51E670u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F51E430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleLineupConfig_TypeDefinitionIndex = 18912u;
#pragma pack(push, 1)
class BattleLineupConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* SaveFile; // 0x10
    ::System::String* Name; // 0x18
    ::System::String* SkillTreePreset; // 0x20
    ::RPG::GameCore::BattleLineupSPPreset SPPreset; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppArray<::RPG::GameCore::BattleLineupAvatarConfig*>* LineupConfigList; // 0x30
    ::RPG::GameCore::LineupGridFightConfig* RLGridFightData; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F51E670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleLineupConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F51E430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleLineupConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleLineupConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleLineupConfig) == 0x40, "BattleLineupConfig size mismatch");
static_assert(offsetof(BattleLineupConfig, SaveFile) == 0x10, "BattleLineupConfig.SaveFile offset mismatch");
static_assert(offsetof(BattleLineupConfig, Name) == 0x18, "BattleLineupConfig.Name offset mismatch");
static_assert(offsetof(BattleLineupConfig, SkillTreePreset) == 0x20, "BattleLineupConfig.SkillTreePreset offset mismatch");
static_assert(offsetof(BattleLineupConfig, SPPreset) == 0x28, "BattleLineupConfig.SPPreset offset mismatch");
static_assert(offsetof(BattleLineupConfig, LineupConfigList) == 0x30, "BattleLineupConfig.LineupConfigList offset mismatch");
static_assert(offsetof(BattleLineupConfig, RLGridFightData) == 0x38, "BattleLineupConfig.RLGridFightData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
