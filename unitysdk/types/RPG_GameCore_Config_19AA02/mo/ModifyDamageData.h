#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MODIFYDAMAGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9563E0)
#define RPG_GAMECORE_MODIFYDAMAGEDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9563A0)
#define RPG_GAMECORE_MODIFYDAMAGEDATA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F957FB0)

namespace RPG::GameCore {
namespace offsets {
struct ModifyDamageData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24664u;
    static constexpr ::std::size_t kSize = 0x330u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AttackData_DamageValue = 0x18u;
    static constexpr ::std::size_t kField_AttackData_DamagePercentage = 0x20u;
    static constexpr ::std::size_t kField_AttackData_FinalDamageMax = 0x28u;
    static constexpr ::std::size_t kField_AttackData_BreakBaseDamage = 0x30u;
    static constexpr ::std::size_t kField_AttackData_BreakDamagePercentage = 0x38u;
    static constexpr ::std::size_t kField_AttackData_ElationDamagePercentage = 0x40u;
    static constexpr ::std::size_t kField_AttackData_SPHitRatio = 0x48u;
    static constexpr ::std::size_t kField_Attacker_AttackAddedRatio = 0x50u;
    static constexpr ::std::size_t kField_Attacker_AttackDelta = 0x58u;
    static constexpr ::std::size_t kField_Attacker_AttackConvert = 0x60u;
    static constexpr ::std::size_t kField_Attacker_PhysicalAddedRatio = 0x68u;
    static constexpr ::std::size_t kField_Attacker_FireAddedRatio = 0x70u;
    static constexpr ::std::size_t kField_Attacker_IceAddedRatio = 0x78u;
    static constexpr ::std::size_t kField_Attacker_ThunderAddedRatio = 0x80u;
    static constexpr ::std::size_t kField_Attacker_WindAddedRatio = 0x88u;
    static constexpr ::std::size_t kField_Attacker_QuantumAddedRatio = 0x90u;
    static constexpr ::std::size_t kField_Attacker_ImaginaryAddedRatio = 0x98u;
    static constexpr ::std::size_t kField_Attacker_AllDamageAddedRatio = 0xA0u;
    static constexpr ::std::size_t kField_Attacker_AllDamageTypeAddedRatio = 0xA8u;
    static constexpr ::std::size_t kField_Attacker_DotDamageAddedRatio = 0xB0u;
    static constexpr ::std::size_t kField_Attacker_BaseDamageMultiRatio = 0xB8u;
    static constexpr ::std::size_t kField_Attacker_StanceBreakAddedRatio = 0xC0u;
    static constexpr ::std::size_t kField_Attacker_ForceStanceBreakRatio = 0xC8u;
    static constexpr ::std::size_t kField_Attacker_BreakDamageAddedRatio = 0xD0u;
    static constexpr ::std::size_t kField_Attacker_BreakDamageExtraAddedRatio = 0xD8u;
    static constexpr ::std::size_t kField_Attacker_ElationDamageAddedRatio = 0xE0u;
    static constexpr ::std::size_t kField_Attacker_ElationDamageExtraAddedRatio = 0xE8u;
    static constexpr ::std::size_t kField_Attacker_PhysicalPenetrate = 0xF0u;
    static constexpr ::std::size_t kField_Attacker_FirePenetrate = 0xF8u;
    static constexpr ::std::size_t kField_Attacker_IcePenetrate = 0x100u;
    static constexpr ::std::size_t kField_Attacker_ThunderPenetrate = 0x108u;
    static constexpr ::std::size_t kField_Attacker_WindPenetrate = 0x110u;
    static constexpr ::std::size_t kField_Attacker_QuantumPenetrate = 0x118u;
    static constexpr ::std::size_t kField_Attacker_ImaginaryPenetrate = 0x120u;
    static constexpr ::std::size_t kField_Attacker_AllDamageTypePenetrate = 0x128u;
    static constexpr ::std::size_t kField_Attacker_FatigueRatio = 0x130u;
    static constexpr ::std::size_t kField_Attacker_CriticalChance = 0x138u;
    static constexpr ::std::size_t kField_Attacker_CriticalDamage = 0x140u;
    static constexpr ::std::size_t kField_Attacker_FixedCriticalChance = 0x148u;
    static constexpr ::std::size_t kField_Attacker_FixedCriticalDamage = 0x150u;
    static constexpr ::std::size_t kField_Attacker_MaxCriticalChance = 0x158u;
    static constexpr ::std::size_t kField_Attacker_MaxCriticalDamage = 0x160u;
    static constexpr ::std::size_t kField_Attacker_SPRatio = 0x168u;
    static constexpr ::std::size_t kField_AttackerSkill_SPBase = 0x170u;
    static constexpr ::std::size_t kField_AttackData_ElationPointNumDelta = 0x178u;
    static constexpr ::std::size_t kField_Defender_DefenceAddedRatio = 0x180u;
    static constexpr ::std::size_t kField_Defender_DefenceDelta = 0x188u;
    static constexpr ::std::size_t kField_Defender_DefenceConvert = 0x190u;
    static constexpr ::std::size_t kField_Defender_PhysicalResistance = 0x198u;
    static constexpr ::std::size_t kField_Defender_FireResistance = 0x1A0u;
    static constexpr ::std::size_t kField_Defender_IceResistance = 0x1A8u;
    static constexpr ::std::size_t kField_Defender_ThunderResistance = 0x1B0u;
    static constexpr ::std::size_t kField_Defender_WindResistance = 0x1B8u;
    static constexpr ::std::size_t kField_Defender_QuantumResistance = 0x1C0u;
    static constexpr ::std::size_t kField_Defender_ImaginaryResistance = 0x1C8u;
    static constexpr ::std::size_t kField_Defender_AllDamageTypeResistance = 0x1D0u;
    static constexpr ::std::size_t kField_Defender_AllDamageReduce = 0x1D8u;
    static constexpr ::std::size_t kField_Defender_PhysicalTakenRatio = 0x1E0u;
    static constexpr ::std::size_t kField_Defender_FireTakenRatio = 0x1E8u;
    static constexpr ::std::size_t kField_Defender_IceTakenRatio = 0x1F0u;
    static constexpr ::std::size_t kField_Defender_ThunderTakenRatio = 0x1F8u;
    static constexpr ::std::size_t kField_Defender_WindTakenRatio = 0x200u;
    static constexpr ::std::size_t kField_Defender_QuantumTakenRatio = 0x208u;
    static constexpr ::std::size_t kField_Defender_ImaginaryTakenRatio = 0x210u;
    static constexpr ::std::size_t kField_Defender_AllDamageTypeTakenRatio = 0x218u;
    static constexpr ::std::size_t kField_Defender_Monster_DamageTakenRatio = 0x220u;
    static constexpr ::std::size_t kField_Defender_PhysicalStanceBreakTakenRatio = 0x228u;
    static constexpr ::std::size_t kField_Defender_FireStanceBreakTakenRatio = 0x230u;
    static constexpr ::std::size_t kField_Defender_IceStanceBreakTakenRatio = 0x238u;
    static constexpr ::std::size_t kField_Defender_ThunderStanceBreakTakenRatio = 0x240u;
    static constexpr ::std::size_t kField_Defender_WindStanceBreakTakenRatio = 0x248u;
    static constexpr ::std::size_t kField_Defender_QuantumStanceBreakTakenRatio = 0x250u;
    static constexpr ::std::size_t kField_Defender_ImaginaryStanceBreakTakenRatio = 0x258u;
    static constexpr ::std::size_t kField_Defender_StanceWeakAddedRatio = 0x260u;
    static constexpr ::std::size_t kField_Defender_StanceBreakTakenRatio = 0x268u;
    static constexpr ::std::size_t kField_Defender_StanceBreakResistance = 0x270u;
    static constexpr ::std::size_t kField_AttackData_ConstFinalDamage = 0x278u;
    static constexpr ::std::size_t kField_AttackData_MortallyWonded = 0x280u;
    static constexpr ::std::size_t kField_AttackData_ForceCritical = 0x288u;
    static constexpr ::std::size_t kField_AttackData_CanIgnoreAttackTypeCritical = 0x290u;
    static constexpr ::std::size_t kField_AttackData_ElationPointNum = 0x298u;
    static constexpr ::std::size_t kField_AttackData_EnableElationPointMultiplier = 0x2A0u;
    static constexpr ::std::size_t kField_AttackData_CanModifyTrueDamage = 0x2A8u;
    static constexpr ::std::size_t kField_Attacker_ExtraAllDamageAddedRatio1 = 0x2B0u;
    static constexpr ::std::size_t kField_Attacker_ExtraAllDamageAddedRatio2 = 0x2B8u;
    static constexpr ::std::size_t kField_Attacker_ExtraAllDamageAddedRatio3 = 0x2C0u;
    static constexpr ::std::size_t kField_Attacker_ExtraAllDamageAddedRatio4 = 0x2C8u;
    static constexpr ::std::size_t kField_Attacker_ExtraAttackAddedRatio1 = 0x2D0u;
    static constexpr ::std::size_t kField_Attacker_ExtraAttackAddedRatio2 = 0x2D8u;
    static constexpr ::std::size_t kField_Attacker_ExtraAttackAddedRatio3 = 0x2E0u;
    static constexpr ::std::size_t kField_Attacker_ExtraAttackAddedRatio4 = 0x2E8u;
    static constexpr ::std::size_t kField_Defender_ExtraDefenceAddedRatio1 = 0x2F0u;
    static constexpr ::std::size_t kField_Defender_ExtraDefenceAddedRatio2 = 0x2F8u;
    static constexpr ::std::size_t kField_Defender_ExtraDefenceAddedRatio3 = 0x300u;
    static constexpr ::std::size_t kField_Defender_ExtraDefenceAddedRatio4 = 0x308u;
    static constexpr ::std::size_t kField_Attacker_ExtraLuckChance = 0x310u;
    static constexpr ::std::size_t kField_Attacker_ExtraLuckDamage = 0x318u;
    static constexpr ::std::size_t kField_AttackData_CanIgnoreAttackTypeLuckCritical = 0x320u;
    static constexpr ::std::size_t kField_Defender_ExtraAllDamageTypeTakenRatio = 0x328u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9563E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9563A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F957FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifyDamageData_TypeDefinitionIndex = 24664u;
#pragma pack(push, 1)
class ModifyDamageData : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* AttackData_DamageValue; // 0x18
    ::RPG::GameCore::DynamicFloat* AttackData_DamagePercentage; // 0x20
    ::RPG::GameCore::DynamicFloat* AttackData_FinalDamageMax; // 0x28
    ::RPG::GameCore::DynamicFloat* AttackData_BreakBaseDamage; // 0x30
    ::RPG::GameCore::DynamicFloat* AttackData_BreakDamagePercentage; // 0x38
    ::RPG::GameCore::DynamicFloat* AttackData_ElationDamagePercentage; // 0x40
    ::RPG::GameCore::DynamicFloat* AttackData_SPHitRatio; // 0x48
    ::RPG::GameCore::DynamicFloat* Attacker_AttackAddedRatio; // 0x50
    ::RPG::GameCore::DynamicFloat* Attacker_AttackDelta; // 0x58
    ::RPG::GameCore::DynamicFloat* Attacker_AttackConvert; // 0x60
    ::RPG::GameCore::DynamicFloat* Attacker_PhysicalAddedRatio; // 0x68
    ::RPG::GameCore::DynamicFloat* Attacker_FireAddedRatio; // 0x70
    ::RPG::GameCore::DynamicFloat* Attacker_IceAddedRatio; // 0x78
    ::RPG::GameCore::DynamicFloat* Attacker_ThunderAddedRatio; // 0x80
    ::RPG::GameCore::DynamicFloat* Attacker_WindAddedRatio; // 0x88
    ::RPG::GameCore::DynamicFloat* Attacker_QuantumAddedRatio; // 0x90
    ::RPG::GameCore::DynamicFloat* Attacker_ImaginaryAddedRatio; // 0x98
    ::RPG::GameCore::DynamicFloat* Attacker_AllDamageAddedRatio; // 0xA0
    ::RPG::GameCore::DynamicFloat* Attacker_AllDamageTypeAddedRatio; // 0xA8
    ::RPG::GameCore::DynamicFloat* Attacker_DotDamageAddedRatio; // 0xB0
    ::RPG::GameCore::DynamicFloat* Attacker_BaseDamageMultiRatio; // 0xB8
    ::RPG::GameCore::DynamicFloat* Attacker_StanceBreakAddedRatio; // 0xC0
    ::RPG::GameCore::DynamicFloat* Attacker_ForceStanceBreakRatio; // 0xC8
    ::RPG::GameCore::DynamicFloat* Attacker_BreakDamageAddedRatio; // 0xD0
    ::RPG::GameCore::DynamicFloat* Attacker_BreakDamageExtraAddedRatio; // 0xD8
    ::RPG::GameCore::DynamicFloat* Attacker_ElationDamageAddedRatio; // 0xE0
    ::RPG::GameCore::DynamicFloat* Attacker_ElationDamageExtraAddedRatio; // 0xE8
    ::RPG::GameCore::DynamicFloat* Attacker_PhysicalPenetrate; // 0xF0
    ::RPG::GameCore::DynamicFloat* Attacker_FirePenetrate; // 0xF8
    ::RPG::GameCore::DynamicFloat* Attacker_IcePenetrate; // 0x100
    ::RPG::GameCore::DynamicFloat* Attacker_ThunderPenetrate; // 0x108
    ::RPG::GameCore::DynamicFloat* Attacker_WindPenetrate; // 0x110
    ::RPG::GameCore::DynamicFloat* Attacker_QuantumPenetrate; // 0x118
    ::RPG::GameCore::DynamicFloat* Attacker_ImaginaryPenetrate; // 0x120
    ::RPG::GameCore::DynamicFloat* Attacker_AllDamageTypePenetrate; // 0x128
    ::RPG::GameCore::DynamicFloat* Attacker_FatigueRatio; // 0x130
    ::RPG::GameCore::DynamicFloat* Attacker_CriticalChance; // 0x138
    ::RPG::GameCore::DynamicFloat* Attacker_CriticalDamage; // 0x140
    ::RPG::GameCore::DynamicFloat* Attacker_FixedCriticalChance; // 0x148
    ::RPG::GameCore::DynamicFloat* Attacker_FixedCriticalDamage; // 0x150
    ::RPG::GameCore::DynamicFloat* Attacker_MaxCriticalChance; // 0x158
    ::RPG::GameCore::DynamicFloat* Attacker_MaxCriticalDamage; // 0x160
    ::RPG::GameCore::DynamicFloat* Attacker_SPRatio; // 0x168
    ::RPG::GameCore::DynamicFloat* AttackerSkill_SPBase; // 0x170
    ::RPG::GameCore::DynamicFloat* AttackData_ElationPointNumDelta; // 0x178
    ::RPG::GameCore::DynamicFloat* Defender_DefenceAddedRatio; // 0x180
    ::RPG::GameCore::DynamicFloat* Defender_DefenceDelta; // 0x188
    ::RPG::GameCore::DynamicFloat* Defender_DefenceConvert; // 0x190
    ::RPG::GameCore::DynamicFloat* Defender_PhysicalResistance; // 0x198
    ::RPG::GameCore::DynamicFloat* Defender_FireResistance; // 0x1A0
    ::RPG::GameCore::DynamicFloat* Defender_IceResistance; // 0x1A8
    ::RPG::GameCore::DynamicFloat* Defender_ThunderResistance; // 0x1B0
    ::RPG::GameCore::DynamicFloat* Defender_WindResistance; // 0x1B8
    ::RPG::GameCore::DynamicFloat* Defender_QuantumResistance; // 0x1C0
    ::RPG::GameCore::DynamicFloat* Defender_ImaginaryResistance; // 0x1C8
    ::RPG::GameCore::DynamicFloat* Defender_AllDamageTypeResistance; // 0x1D0
    ::RPG::GameCore::DynamicFloat* Defender_AllDamageReduce; // 0x1D8
    ::RPG::GameCore::DynamicFloat* Defender_PhysicalTakenRatio; // 0x1E0
    ::RPG::GameCore::DynamicFloat* Defender_FireTakenRatio; // 0x1E8
    ::RPG::GameCore::DynamicFloat* Defender_IceTakenRatio; // 0x1F0
    ::RPG::GameCore::DynamicFloat* Defender_ThunderTakenRatio; // 0x1F8
    ::RPG::GameCore::DynamicFloat* Defender_WindTakenRatio; // 0x200
    ::RPG::GameCore::DynamicFloat* Defender_QuantumTakenRatio; // 0x208
    ::RPG::GameCore::DynamicFloat* Defender_ImaginaryTakenRatio; // 0x210
    ::RPG::GameCore::DynamicFloat* Defender_AllDamageTypeTakenRatio; // 0x218
    ::RPG::GameCore::DynamicFloat* Defender_Monster_DamageTakenRatio; // 0x220
    ::RPG::GameCore::DynamicFloat* Defender_PhysicalStanceBreakTakenRatio; // 0x228
    ::RPG::GameCore::DynamicFloat* Defender_FireStanceBreakTakenRatio; // 0x230
    ::RPG::GameCore::DynamicFloat* Defender_IceStanceBreakTakenRatio; // 0x238
    ::RPG::GameCore::DynamicFloat* Defender_ThunderStanceBreakTakenRatio; // 0x240
    ::RPG::GameCore::DynamicFloat* Defender_WindStanceBreakTakenRatio; // 0x248
    ::RPG::GameCore::DynamicFloat* Defender_QuantumStanceBreakTakenRatio; // 0x250
    ::RPG::GameCore::DynamicFloat* Defender_ImaginaryStanceBreakTakenRatio; // 0x258
    ::RPG::GameCore::DynamicFloat* Defender_StanceWeakAddedRatio; // 0x260
    ::RPG::GameCore::DynamicFloat* Defender_StanceBreakTakenRatio; // 0x268
    ::RPG::GameCore::DynamicFloat* Defender_StanceBreakResistance; // 0x270
    ::RPG::GameCore::DynamicFloat* AttackData_ConstFinalDamage; // 0x278
    ::RPG::GameCore::DynamicFloat* AttackData_MortallyWonded; // 0x280
    ::RPG::GameCore::DynamicFloat* AttackData_ForceCritical; // 0x288
    ::RPG::GameCore::DynamicFloat* AttackData_CanIgnoreAttackTypeCritical; // 0x290
    ::RPG::GameCore::DynamicFloat* AttackData_ElationPointNum; // 0x298
    ::RPG::GameCore::DynamicFloat* AttackData_EnableElationPointMultiplier; // 0x2A0
    ::System::Boolean AttackData_CanModifyTrueDamage; // 0x2A8
    ::std::uint8_t _pad_0x2A9[0x7];
    ::RPG::GameCore::DynamicFloat* Attacker_ExtraAllDamageAddedRatio1; // 0x2B0
    ::RPG::GameCore::DynamicFloat* Attacker_ExtraAllDamageAddedRatio2; // 0x2B8
    ::RPG::GameCore::DynamicFloat* Attacker_ExtraAllDamageAddedRatio3; // 0x2C0
    ::RPG::GameCore::DynamicFloat* Attacker_ExtraAllDamageAddedRatio4; // 0x2C8
    ::RPG::GameCore::DynamicFloat* Attacker_ExtraAttackAddedRatio1; // 0x2D0
    ::RPG::GameCore::DynamicFloat* Attacker_ExtraAttackAddedRatio2; // 0x2D8
    ::RPG::GameCore::DynamicFloat* Attacker_ExtraAttackAddedRatio3; // 0x2E0
    ::RPG::GameCore::DynamicFloat* Attacker_ExtraAttackAddedRatio4; // 0x2E8
    ::RPG::GameCore::DynamicFloat* Defender_ExtraDefenceAddedRatio1; // 0x2F0
    ::RPG::GameCore::DynamicFloat* Defender_ExtraDefenceAddedRatio2; // 0x2F8
    ::RPG::GameCore::DynamicFloat* Defender_ExtraDefenceAddedRatio3; // 0x300
    ::RPG::GameCore::DynamicFloat* Defender_ExtraDefenceAddedRatio4; // 0x308
    ::RPG::GameCore::DynamicFloat* Attacker_ExtraLuckChance; // 0x310
    ::RPG::GameCore::DynamicFloat* Attacker_ExtraLuckDamage; // 0x318
    ::RPG::GameCore::DynamicFloat* AttackData_CanIgnoreAttackTypeLuckCritical; // 0x320
    ::RPG::GameCore::DynamicFloat* Defender_ExtraAllDamageTypeTakenRatio; // 0x328
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9563E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYDAMAGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYDAMAGEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyDamageData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9563A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyDamageData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYDAMAGEDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyDamageData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYDAMAGEDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyDamageData*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F957FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyDamageData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYDAMAGEDATA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyDamageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYDAMAGEDATA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifyDamageData) == 0x330, "ModifyDamageData size mismatch");
static_assert(offsetof(ModifyDamageData, AttackData_DamageValue) == 0x18, "ModifyDamageData.AttackData_DamageValue offset mismatch");
static_assert(offsetof(ModifyDamageData, AttackData_DamagePercentage) == 0x20, "ModifyDamageData.AttackData_DamagePercentage offset mismatch");
static_assert(offsetof(ModifyDamageData, AttackData_FinalDamageMax) == 0x28, "ModifyDamageData.AttackData_FinalDamageMax offset mismatch");
static_assert(offsetof(ModifyDamageData, AttackData_BreakBaseDamage) == 0x30, "ModifyDamageData.AttackData_BreakBaseDamage offset mismatch");
static_assert(offsetof(ModifyDamageData, AttackData_BreakDamagePercentage) == 0x38, "ModifyDamageData.AttackData_BreakDamagePercentage offset mismatch");
static_assert(offsetof(ModifyDamageData, AttackData_ElationDamagePercentage) == 0x40, "ModifyDamageData.AttackData_ElationDamagePercentage offset mismatch");
static_assert(offsetof(ModifyDamageData, AttackData_SPHitRatio) == 0x48, "ModifyDamageData.AttackData_SPHitRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_AttackAddedRatio) == 0x50, "ModifyDamageData.Attacker_AttackAddedRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_AttackDelta) == 0x58, "ModifyDamageData.Attacker_AttackDelta offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_AttackConvert) == 0x60, "ModifyDamageData.Attacker_AttackConvert offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_PhysicalAddedRatio) == 0x68, "ModifyDamageData.Attacker_PhysicalAddedRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_FireAddedRatio) == 0x70, "ModifyDamageData.Attacker_FireAddedRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_IceAddedRatio) == 0x78, "ModifyDamageData.Attacker_IceAddedRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_ThunderAddedRatio) == 0x80, "ModifyDamageData.Attacker_ThunderAddedRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_WindAddedRatio) == 0x88, "ModifyDamageData.Attacker_WindAddedRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_QuantumAddedRatio) == 0x90, "ModifyDamageData.Attacker_QuantumAddedRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_ImaginaryAddedRatio) == 0x98, "ModifyDamageData.Attacker_ImaginaryAddedRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_AllDamageAddedRatio) == 0xA0, "ModifyDamageData.Attacker_AllDamageAddedRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_AllDamageTypeAddedRatio) == 0xA8, "ModifyDamageData.Attacker_AllDamageTypeAddedRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_DotDamageAddedRatio) == 0xB0, "ModifyDamageData.Attacker_DotDamageAddedRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_BaseDamageMultiRatio) == 0xB8, "ModifyDamageData.Attacker_BaseDamageMultiRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_StanceBreakAddedRatio) == 0xC0, "ModifyDamageData.Attacker_StanceBreakAddedRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_ForceStanceBreakRatio) == 0xC8, "ModifyDamageData.Attacker_ForceStanceBreakRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_BreakDamageAddedRatio) == 0xD0, "ModifyDamageData.Attacker_BreakDamageAddedRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_BreakDamageExtraAddedRatio) == 0xD8, "ModifyDamageData.Attacker_BreakDamageExtraAddedRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_ElationDamageAddedRatio) == 0xE0, "ModifyDamageData.Attacker_ElationDamageAddedRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_ElationDamageExtraAddedRatio) == 0xE8, "ModifyDamageData.Attacker_ElationDamageExtraAddedRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_PhysicalPenetrate) == 0xF0, "ModifyDamageData.Attacker_PhysicalPenetrate offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_FirePenetrate) == 0xF8, "ModifyDamageData.Attacker_FirePenetrate offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_IcePenetrate) == 0x100, "ModifyDamageData.Attacker_IcePenetrate offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_ThunderPenetrate) == 0x108, "ModifyDamageData.Attacker_ThunderPenetrate offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_WindPenetrate) == 0x110, "ModifyDamageData.Attacker_WindPenetrate offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_QuantumPenetrate) == 0x118, "ModifyDamageData.Attacker_QuantumPenetrate offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_ImaginaryPenetrate) == 0x120, "ModifyDamageData.Attacker_ImaginaryPenetrate offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_AllDamageTypePenetrate) == 0x128, "ModifyDamageData.Attacker_AllDamageTypePenetrate offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_FatigueRatio) == 0x130, "ModifyDamageData.Attacker_FatigueRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_CriticalChance) == 0x138, "ModifyDamageData.Attacker_CriticalChance offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_CriticalDamage) == 0x140, "ModifyDamageData.Attacker_CriticalDamage offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_FixedCriticalChance) == 0x148, "ModifyDamageData.Attacker_FixedCriticalChance offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_FixedCriticalDamage) == 0x150, "ModifyDamageData.Attacker_FixedCriticalDamage offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_MaxCriticalChance) == 0x158, "ModifyDamageData.Attacker_MaxCriticalChance offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_MaxCriticalDamage) == 0x160, "ModifyDamageData.Attacker_MaxCriticalDamage offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_SPRatio) == 0x168, "ModifyDamageData.Attacker_SPRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, AttackerSkill_SPBase) == 0x170, "ModifyDamageData.AttackerSkill_SPBase offset mismatch");
static_assert(offsetof(ModifyDamageData, AttackData_ElationPointNumDelta) == 0x178, "ModifyDamageData.AttackData_ElationPointNumDelta offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_DefenceAddedRatio) == 0x180, "ModifyDamageData.Defender_DefenceAddedRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_DefenceDelta) == 0x188, "ModifyDamageData.Defender_DefenceDelta offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_DefenceConvert) == 0x190, "ModifyDamageData.Defender_DefenceConvert offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_PhysicalResistance) == 0x198, "ModifyDamageData.Defender_PhysicalResistance offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_FireResistance) == 0x1A0, "ModifyDamageData.Defender_FireResistance offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_IceResistance) == 0x1A8, "ModifyDamageData.Defender_IceResistance offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_ThunderResistance) == 0x1B0, "ModifyDamageData.Defender_ThunderResistance offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_WindResistance) == 0x1B8, "ModifyDamageData.Defender_WindResistance offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_QuantumResistance) == 0x1C0, "ModifyDamageData.Defender_QuantumResistance offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_ImaginaryResistance) == 0x1C8, "ModifyDamageData.Defender_ImaginaryResistance offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_AllDamageTypeResistance) == 0x1D0, "ModifyDamageData.Defender_AllDamageTypeResistance offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_AllDamageReduce) == 0x1D8, "ModifyDamageData.Defender_AllDamageReduce offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_PhysicalTakenRatio) == 0x1E0, "ModifyDamageData.Defender_PhysicalTakenRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_FireTakenRatio) == 0x1E8, "ModifyDamageData.Defender_FireTakenRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_IceTakenRatio) == 0x1F0, "ModifyDamageData.Defender_IceTakenRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_ThunderTakenRatio) == 0x1F8, "ModifyDamageData.Defender_ThunderTakenRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_WindTakenRatio) == 0x200, "ModifyDamageData.Defender_WindTakenRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_QuantumTakenRatio) == 0x208, "ModifyDamageData.Defender_QuantumTakenRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_ImaginaryTakenRatio) == 0x210, "ModifyDamageData.Defender_ImaginaryTakenRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_AllDamageTypeTakenRatio) == 0x218, "ModifyDamageData.Defender_AllDamageTypeTakenRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_Monster_DamageTakenRatio) == 0x220, "ModifyDamageData.Defender_Monster_DamageTakenRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_PhysicalStanceBreakTakenRatio) == 0x228, "ModifyDamageData.Defender_PhysicalStanceBreakTakenRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_FireStanceBreakTakenRatio) == 0x230, "ModifyDamageData.Defender_FireStanceBreakTakenRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_IceStanceBreakTakenRatio) == 0x238, "ModifyDamageData.Defender_IceStanceBreakTakenRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_ThunderStanceBreakTakenRatio) == 0x240, "ModifyDamageData.Defender_ThunderStanceBreakTakenRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_WindStanceBreakTakenRatio) == 0x248, "ModifyDamageData.Defender_WindStanceBreakTakenRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_QuantumStanceBreakTakenRatio) == 0x250, "ModifyDamageData.Defender_QuantumStanceBreakTakenRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_ImaginaryStanceBreakTakenRatio) == 0x258, "ModifyDamageData.Defender_ImaginaryStanceBreakTakenRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_StanceWeakAddedRatio) == 0x260, "ModifyDamageData.Defender_StanceWeakAddedRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_StanceBreakTakenRatio) == 0x268, "ModifyDamageData.Defender_StanceBreakTakenRatio offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_StanceBreakResistance) == 0x270, "ModifyDamageData.Defender_StanceBreakResistance offset mismatch");
static_assert(offsetof(ModifyDamageData, AttackData_ConstFinalDamage) == 0x278, "ModifyDamageData.AttackData_ConstFinalDamage offset mismatch");
static_assert(offsetof(ModifyDamageData, AttackData_MortallyWonded) == 0x280, "ModifyDamageData.AttackData_MortallyWonded offset mismatch");
static_assert(offsetof(ModifyDamageData, AttackData_ForceCritical) == 0x288, "ModifyDamageData.AttackData_ForceCritical offset mismatch");
static_assert(offsetof(ModifyDamageData, AttackData_CanIgnoreAttackTypeCritical) == 0x290, "ModifyDamageData.AttackData_CanIgnoreAttackTypeCritical offset mismatch");
static_assert(offsetof(ModifyDamageData, AttackData_ElationPointNum) == 0x298, "ModifyDamageData.AttackData_ElationPointNum offset mismatch");
static_assert(offsetof(ModifyDamageData, AttackData_EnableElationPointMultiplier) == 0x2A0, "ModifyDamageData.AttackData_EnableElationPointMultiplier offset mismatch");
static_assert(offsetof(ModifyDamageData, AttackData_CanModifyTrueDamage) == 0x2A8, "ModifyDamageData.AttackData_CanModifyTrueDamage offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_ExtraAllDamageAddedRatio1) == 0x2B0, "ModifyDamageData.Attacker_ExtraAllDamageAddedRatio1 offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_ExtraAllDamageAddedRatio2) == 0x2B8, "ModifyDamageData.Attacker_ExtraAllDamageAddedRatio2 offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_ExtraAllDamageAddedRatio3) == 0x2C0, "ModifyDamageData.Attacker_ExtraAllDamageAddedRatio3 offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_ExtraAllDamageAddedRatio4) == 0x2C8, "ModifyDamageData.Attacker_ExtraAllDamageAddedRatio4 offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_ExtraAttackAddedRatio1) == 0x2D0, "ModifyDamageData.Attacker_ExtraAttackAddedRatio1 offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_ExtraAttackAddedRatio2) == 0x2D8, "ModifyDamageData.Attacker_ExtraAttackAddedRatio2 offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_ExtraAttackAddedRatio3) == 0x2E0, "ModifyDamageData.Attacker_ExtraAttackAddedRatio3 offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_ExtraAttackAddedRatio4) == 0x2E8, "ModifyDamageData.Attacker_ExtraAttackAddedRatio4 offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_ExtraDefenceAddedRatio1) == 0x2F0, "ModifyDamageData.Defender_ExtraDefenceAddedRatio1 offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_ExtraDefenceAddedRatio2) == 0x2F8, "ModifyDamageData.Defender_ExtraDefenceAddedRatio2 offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_ExtraDefenceAddedRatio3) == 0x300, "ModifyDamageData.Defender_ExtraDefenceAddedRatio3 offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_ExtraDefenceAddedRatio4) == 0x308, "ModifyDamageData.Defender_ExtraDefenceAddedRatio4 offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_ExtraLuckChance) == 0x310, "ModifyDamageData.Attacker_ExtraLuckChance offset mismatch");
static_assert(offsetof(ModifyDamageData, Attacker_ExtraLuckDamage) == 0x318, "ModifyDamageData.Attacker_ExtraLuckDamage offset mismatch");
static_assert(offsetof(ModifyDamageData, AttackData_CanIgnoreAttackTypeLuckCritical) == 0x320, "ModifyDamageData.AttackData_CanIgnoreAttackTypeLuckCritical offset mismatch");
static_assert(offsetof(ModifyDamageData, Defender_ExtraAllDamageTypeTakenRatio) == 0x328, "ModifyDamageData.Defender_ExtraAllDamageTypeTakenRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
