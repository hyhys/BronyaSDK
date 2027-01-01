#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHIMERADUELPRESETBATTLECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F666300)
#define RPG_GAMECORE_CHIMERADUELPRESETBATTLECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F666190)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelPresetBattleConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16556u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AllyTeam = 0x10u;
    static constexpr ::std::size_t kField_AllyMasterID = 0x18u;
    static constexpr ::std::size_t kField_EnemyTeam = 0x20u;
    static constexpr ::std::size_t kField_EnemyMasterID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F666300u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F666190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelPresetBattleConfig_TypeDefinitionIndex = 16556u;
#pragma pack(push, 1)
class ChimeraDuelPresetBattleConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::ChimeraDuelPresetTeamConfig* AllyTeam; // 0x10
    ::System::UInt32 AllyMasterID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::ChimeraDuelPresetTeamConfig* EnemyTeam; // 0x20
    ::System::UInt32 EnemyMasterID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F666300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELPRESETBATTLECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELPRESETBATTLECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelPresetBattleConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F666190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelPresetBattleConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELPRESETBATTLECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelPresetBattleConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELPRESETBATTLECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelPresetBattleConfig) == 0x30, "ChimeraDuelPresetBattleConfig size mismatch");
static_assert(offsetof(ChimeraDuelPresetBattleConfig, AllyTeam) == 0x10, "ChimeraDuelPresetBattleConfig.AllyTeam offset mismatch");
static_assert(offsetof(ChimeraDuelPresetBattleConfig, AllyMasterID) == 0x18, "ChimeraDuelPresetBattleConfig.AllyMasterID offset mismatch");
static_assert(offsetof(ChimeraDuelPresetBattleConfig, EnemyTeam) == 0x20, "ChimeraDuelPresetBattleConfig.EnemyTeam offset mismatch");
static_assert(offsetof(ChimeraDuelPresetBattleConfig, EnemyMasterID) == 0x28, "ChimeraDuelPresetBattleConfig.EnemyMasterID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
