#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_RTDAMAGECONSTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB13E90)
#define RPG_GAMECORE_RTDAMAGECONSTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB07360)

namespace RPG::GameCore {
namespace offsets {
struct RtDamageConstConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18433u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DamageTakenRatioMax = 0x10u;
    static constexpr ::std::size_t kField_MaxMonsterLevel = 0x18u;
    static constexpr ::std::size_t kField_DamageRandomMin = 0x20u;
    static constexpr ::std::size_t kField_DamageRandomMax = 0x28u;
    static constexpr ::std::size_t kField_DefenceAdd = 0x30u;
    static constexpr ::std::size_t kField_DefenceMultipe = 0x38u;
    static constexpr ::std::size_t kField_AllDamageReduceMax = 0x40u;
    static constexpr ::std::size_t kField_SPMultipleRatio = 0x48u;
    static constexpr ::std::size_t kField_OverallResistanceMin = 0x50u;
    static constexpr ::std::size_t kField_OverallResistanceMax = 0x58u;
    static constexpr ::std::size_t kField_MinimumStanceLevelEffect = 0x60u;
    static constexpr ::std::size_t kField_ElationPointMax = 0x68u;
    static constexpr ::std::size_t kField_ComboConstConfig = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB13E90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB07360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtDamageConstConfig_TypeDefinitionIndex = 18433u;
#pragma pack(push, 1)
class RtDamageConstConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::FixPoint DamageTakenRatioMax; // 0x10
    ::System::Int32 MaxMonsterLevel; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::FixPoint DamageRandomMin; // 0x20
    ::RPG::GameCore::FixPoint DamageRandomMax; // 0x28
    ::RPG::GameCore::FixPoint DefenceAdd; // 0x30
    ::RPG::GameCore::FixPoint DefenceMultipe; // 0x38
    ::RPG::GameCore::FixPoint AllDamageReduceMax; // 0x40
    ::RPG::GameCore::FixPoint SPMultipleRatio; // 0x48
    ::RPG::GameCore::FixPoint OverallResistanceMin; // 0x50
    ::RPG::GameCore::FixPoint OverallResistanceMax; // 0x58
    ::RPG::GameCore::FixPoint MinimumStanceLevelEffect; // 0x60
    ::System::Int32 ElationPointMax; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::RPG::GameCore::BattleComboConfig* ComboConstConfig; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB13E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTDAMAGECONSTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTDAMAGECONSTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtDamageConstConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB07360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtDamageConstConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTDAMAGECONSTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtDamageConstConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTDAMAGECONSTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtDamageConstConfig) == 0x78, "RtDamageConstConfig size mismatch");
static_assert(offsetof(RtDamageConstConfig, DamageTakenRatioMax) == 0x10, "RtDamageConstConfig.DamageTakenRatioMax offset mismatch");
static_assert(offsetof(RtDamageConstConfig, MaxMonsterLevel) == 0x18, "RtDamageConstConfig.MaxMonsterLevel offset mismatch");
static_assert(offsetof(RtDamageConstConfig, DamageRandomMin) == 0x20, "RtDamageConstConfig.DamageRandomMin offset mismatch");
static_assert(offsetof(RtDamageConstConfig, DamageRandomMax) == 0x28, "RtDamageConstConfig.DamageRandomMax offset mismatch");
static_assert(offsetof(RtDamageConstConfig, DefenceAdd) == 0x30, "RtDamageConstConfig.DefenceAdd offset mismatch");
static_assert(offsetof(RtDamageConstConfig, DefenceMultipe) == 0x38, "RtDamageConstConfig.DefenceMultipe offset mismatch");
static_assert(offsetof(RtDamageConstConfig, AllDamageReduceMax) == 0x40, "RtDamageConstConfig.AllDamageReduceMax offset mismatch");
static_assert(offsetof(RtDamageConstConfig, SPMultipleRatio) == 0x48, "RtDamageConstConfig.SPMultipleRatio offset mismatch");
static_assert(offsetof(RtDamageConstConfig, OverallResistanceMin) == 0x50, "RtDamageConstConfig.OverallResistanceMin offset mismatch");
static_assert(offsetof(RtDamageConstConfig, OverallResistanceMax) == 0x58, "RtDamageConstConfig.OverallResistanceMax offset mismatch");
static_assert(offsetof(RtDamageConstConfig, MinimumStanceLevelEffect) == 0x60, "RtDamageConstConfig.MinimumStanceLevelEffect offset mismatch");
static_assert(offsetof(RtDamageConstConfig, ElationPointMax) == 0x68, "RtDamageConstConfig.ElationPointMax offset mismatch");
static_assert(offsetof(RtDamageConstConfig, ComboConstConfig) == 0x70, "RtDamageConstConfig.ComboConstConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
