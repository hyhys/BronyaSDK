#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_TEAMTOWERSBOSSCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD5C10)
#define RPG_GAMECORE_TEAMTOWERSBOSSCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCD59D0)

namespace RPG::GameCore {
namespace offsets {
struct TeamTowersBossConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19764u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxBossHP = 0x10u;
    static constexpr ::std::size_t kField_InitialBossCharge = 0x14u;
    static constexpr ::std::size_t kField_MaxBossCharge = 0x18u;
    static constexpr ::std::size_t kField_BossChargeIncrementPerSecond = 0x1Cu;
    static constexpr ::std::size_t kField_BossChargeDecrementOnBrickPlaced = 0x20u;
    static constexpr ::std::size_t kField_BrickSequenceJsonPath = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCD5C10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCD59D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersBossConfig_TypeDefinitionIndex = 19764u;
#pragma pack(push, 1)
class TeamTowersBossConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 MaxBossHP; // 0x10
    ::System::Single InitialBossCharge; // 0x14
    ::System::Single MaxBossCharge; // 0x18
    ::System::Single BossChargeIncrementPerSecond; // 0x1C
    ::System::Single BossChargeDecrementOnBrickPlaced; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* BrickSequenceJsonPath; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCD5C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMTOWERSBOSSCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMTOWERSBOSSCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamTowersBossConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCD59D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TeamTowersBossConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMTOWERSBOSSCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamTowersBossConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMTOWERSBOSSCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersBossConfig) == 0x30, "TeamTowersBossConfig size mismatch");
static_assert(offsetof(TeamTowersBossConfig, MaxBossHP) == 0x10, "TeamTowersBossConfig.MaxBossHP offset mismatch");
static_assert(offsetof(TeamTowersBossConfig, InitialBossCharge) == 0x14, "TeamTowersBossConfig.InitialBossCharge offset mismatch");
static_assert(offsetof(TeamTowersBossConfig, MaxBossCharge) == 0x18, "TeamTowersBossConfig.MaxBossCharge offset mismatch");
static_assert(offsetof(TeamTowersBossConfig, BossChargeIncrementPerSecond) == 0x1C, "TeamTowersBossConfig.BossChargeIncrementPerSecond offset mismatch");
static_assert(offsetof(TeamTowersBossConfig, BossChargeDecrementOnBrickPlaced) == 0x20, "TeamTowersBossConfig.BossChargeDecrementOnBrickPlaced offset mismatch");
static_assert(offsetof(TeamTowersBossConfig, BrickSequenceJsonPath) == 0x28, "TeamTowersBossConfig.BrickSequenceJsonPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
