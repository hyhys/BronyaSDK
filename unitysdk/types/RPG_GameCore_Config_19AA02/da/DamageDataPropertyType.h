#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DamageDataPropertyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25818u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DamageDataPropertyType : ::System::Int32 {
    Result_FinalDamage = 0,
    Result_FinalDamageMulRatio = 1,
    Result_ShieldDamage = 2,
    Result_TeamBlockDamage = 3,
    Result_StanceDamage = 4,
    AttackData_DamageValue = 5,
    AttackData_DamagePercentage = 6,
    AttackData_BaseStanceValue = 7,
    AttackData_HitSplitRatio = 8,
    AttackData_RawDamageValue = 9,
    AttackData_RawDamagePercentage = 10,
    AttackData_RawDamageMulRatio = 11,
    AttackData_ConstFinalDamage = 12,
    AttackData_FinalDamageMax = 13,
    Result_FinalDamageBase = 14,
    Result_OverflowHPDamage = 15,
    Result_OverflowHPDamageMulRatio = 16,
    Result_HPReduce = 17,
    Result_HPReduceMulRatio = 18,
};
static_assert(sizeof(DamageDataPropertyType) == 0x4, "DamageDataPropertyType enum size mismatch");
} // namespace RPG::GameCore
