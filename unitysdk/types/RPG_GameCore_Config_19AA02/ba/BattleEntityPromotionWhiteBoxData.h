#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_BATTLEENTITYPROMOTIONWHITEBOXDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F514E80)
#define RPG_GAMECORE_BATTLEENTITYPROMOTIONWHITEBOXDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F514230)

namespace RPG::GameCore {
namespace offsets {
struct BattleEntityPromotionWhiteBoxData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23822u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Promotion = 0x10u;
    static constexpr ::std::size_t kField_AttackBase = 0x18u;
    static constexpr ::std::size_t kField_AttackAdd = 0x20u;
    static constexpr ::std::size_t kField_DefenceBase = 0x28u;
    static constexpr ::std::size_t kField_DefenceAdd = 0x30u;
    static constexpr ::std::size_t kField_HPBase = 0x38u;
    static constexpr ::std::size_t kField_HPAdd = 0x40u;
    static constexpr ::std::size_t kField_SpeedBase = 0x48u;
    static constexpr ::std::size_t kField_SpeedAdd = 0x50u;
    static constexpr ::std::size_t kField_RankAttackBase = 0x58u;
    static constexpr ::std::size_t kField_RankAttackAdd = 0x60u;
    static constexpr ::std::size_t kField_RankDefenceBase = 0x68u;
    static constexpr ::std::size_t kField_RankDefenceAdd = 0x70u;
    static constexpr ::std::size_t kField_RankHPBase = 0x78u;
    static constexpr ::std::size_t kField_RankHPAdd = 0x80u;
    static constexpr ::std::size_t kField_RankSpeedBase = 0x88u;
    static constexpr ::std::size_t kField_RankSpeedAdd = 0x90u;
    static constexpr ::std::size_t kField_CriticalChance = 0x98u;
    static constexpr ::std::size_t kField_CriticalDamage = 0xA0u;
    static constexpr ::std::size_t kField_RankCriticalChance = 0xA8u;
    static constexpr ::std::size_t kField_RankCriticalDamage = 0xB0u;
    static constexpr ::std::size_t kField_MinimumFatigueRatio = 0xB8u;
    static constexpr ::std::size_t kField_BaseAggro = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F514E80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F514230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleEntityPromotionWhiteBoxData_TypeDefinitionIndex = 23822u;
#pragma pack(push, 1)
class BattleEntityPromotionWhiteBoxData : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 Promotion; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::FixPoint AttackBase; // 0x18
    ::RPG::GameCore::FixPoint AttackAdd; // 0x20
    ::RPG::GameCore::FixPoint DefenceBase; // 0x28
    ::RPG::GameCore::FixPoint DefenceAdd; // 0x30
    ::RPG::GameCore::FixPoint HPBase; // 0x38
    ::RPG::GameCore::FixPoint HPAdd; // 0x40
    ::RPG::GameCore::FixPoint SpeedBase; // 0x48
    ::RPG::GameCore::FixPoint SpeedAdd; // 0x50
    ::RPG::GameCore::FixPoint RankAttackBase; // 0x58
    ::RPG::GameCore::FixPoint RankAttackAdd; // 0x60
    ::RPG::GameCore::FixPoint RankDefenceBase; // 0x68
    ::RPG::GameCore::FixPoint RankDefenceAdd; // 0x70
    ::RPG::GameCore::FixPoint RankHPBase; // 0x78
    ::RPG::GameCore::FixPoint RankHPAdd; // 0x80
    ::RPG::GameCore::FixPoint RankSpeedBase; // 0x88
    ::RPG::GameCore::FixPoint RankSpeedAdd; // 0x90
    ::RPG::GameCore::FixPoint CriticalChance; // 0x98
    ::RPG::GameCore::FixPoint CriticalDamage; // 0xA0
    ::RPG::GameCore::FixPoint RankCriticalChance; // 0xA8
    ::RPG::GameCore::FixPoint RankCriticalDamage; // 0xB0
    ::RPG::GameCore::FixPoint MinimumFatigueRatio; // 0xB8
    ::RPG::GameCore::FixPoint BaseAggro; // 0xC0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F514E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEENTITYPROMOTIONWHITEBOXDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEENTITYPROMOTIONWHITEBOXDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleEntityPromotionWhiteBoxData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F514230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleEntityPromotionWhiteBoxData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEENTITYPROMOTIONWHITEBOXDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleEntityPromotionWhiteBoxData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEENTITYPROMOTIONWHITEBOXDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleEntityPromotionWhiteBoxData) == 0xC8, "BattleEntityPromotionWhiteBoxData size mismatch");
static_assert(offsetof(BattleEntityPromotionWhiteBoxData, Promotion) == 0x10, "BattleEntityPromotionWhiteBoxData.Promotion offset mismatch");
static_assert(offsetof(BattleEntityPromotionWhiteBoxData, AttackBase) == 0x18, "BattleEntityPromotionWhiteBoxData.AttackBase offset mismatch");
static_assert(offsetof(BattleEntityPromotionWhiteBoxData, AttackAdd) == 0x20, "BattleEntityPromotionWhiteBoxData.AttackAdd offset mismatch");
static_assert(offsetof(BattleEntityPromotionWhiteBoxData, DefenceBase) == 0x28, "BattleEntityPromotionWhiteBoxData.DefenceBase offset mismatch");
static_assert(offsetof(BattleEntityPromotionWhiteBoxData, DefenceAdd) == 0x30, "BattleEntityPromotionWhiteBoxData.DefenceAdd offset mismatch");
static_assert(offsetof(BattleEntityPromotionWhiteBoxData, HPBase) == 0x38, "BattleEntityPromotionWhiteBoxData.HPBase offset mismatch");
static_assert(offsetof(BattleEntityPromotionWhiteBoxData, HPAdd) == 0x40, "BattleEntityPromotionWhiteBoxData.HPAdd offset mismatch");
static_assert(offsetof(BattleEntityPromotionWhiteBoxData, SpeedBase) == 0x48, "BattleEntityPromotionWhiteBoxData.SpeedBase offset mismatch");
static_assert(offsetof(BattleEntityPromotionWhiteBoxData, SpeedAdd) == 0x50, "BattleEntityPromotionWhiteBoxData.SpeedAdd offset mismatch");
static_assert(offsetof(BattleEntityPromotionWhiteBoxData, RankAttackBase) == 0x58, "BattleEntityPromotionWhiteBoxData.RankAttackBase offset mismatch");
static_assert(offsetof(BattleEntityPromotionWhiteBoxData, RankAttackAdd) == 0x60, "BattleEntityPromotionWhiteBoxData.RankAttackAdd offset mismatch");
static_assert(offsetof(BattleEntityPromotionWhiteBoxData, RankDefenceBase) == 0x68, "BattleEntityPromotionWhiteBoxData.RankDefenceBase offset mismatch");
static_assert(offsetof(BattleEntityPromotionWhiteBoxData, RankDefenceAdd) == 0x70, "BattleEntityPromotionWhiteBoxData.RankDefenceAdd offset mismatch");
static_assert(offsetof(BattleEntityPromotionWhiteBoxData, RankHPBase) == 0x78, "BattleEntityPromotionWhiteBoxData.RankHPBase offset mismatch");
static_assert(offsetof(BattleEntityPromotionWhiteBoxData, RankHPAdd) == 0x80, "BattleEntityPromotionWhiteBoxData.RankHPAdd offset mismatch");
static_assert(offsetof(BattleEntityPromotionWhiteBoxData, RankSpeedBase) == 0x88, "BattleEntityPromotionWhiteBoxData.RankSpeedBase offset mismatch");
static_assert(offsetof(BattleEntityPromotionWhiteBoxData, RankSpeedAdd) == 0x90, "BattleEntityPromotionWhiteBoxData.RankSpeedAdd offset mismatch");
static_assert(offsetof(BattleEntityPromotionWhiteBoxData, CriticalChance) == 0x98, "BattleEntityPromotionWhiteBoxData.CriticalChance offset mismatch");
static_assert(offsetof(BattleEntityPromotionWhiteBoxData, CriticalDamage) == 0xA0, "BattleEntityPromotionWhiteBoxData.CriticalDamage offset mismatch");
static_assert(offsetof(BattleEntityPromotionWhiteBoxData, RankCriticalChance) == 0xA8, "BattleEntityPromotionWhiteBoxData.RankCriticalChance offset mismatch");
static_assert(offsetof(BattleEntityPromotionWhiteBoxData, RankCriticalDamage) == 0xB0, "BattleEntityPromotionWhiteBoxData.RankCriticalDamage offset mismatch");
static_assert(offsetof(BattleEntityPromotionWhiteBoxData, MinimumFatigueRatio) == 0xB8, "BattleEntityPromotionWhiteBoxData.MinimumFatigueRatio offset mismatch");
static_assert(offsetof(BattleEntityPromotionWhiteBoxData, BaseAggro) == 0xC0, "BattleEntityPromotionWhiteBoxData.BaseAggro offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
