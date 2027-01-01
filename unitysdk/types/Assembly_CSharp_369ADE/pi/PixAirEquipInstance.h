#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PixAirEnchantmentType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xEF51B00)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xEF50290)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xEF502A0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_EQUIPID_OFFSET UNITYSDK_OFFSET(0xEF502B0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_EQUIPID_OFFSET UNITYSDK_OFFSET(0xEF502C0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_EQUIPLEVEL_OFFSET UNITYSDK_OFFSET(0xEF502D0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_EQUIPLEVEL_OFFSET UNITYSDK_OFFSET(0xEF502E0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_ENCHANTTYPE_OFFSET UNITYSDK_OFFSET(0xEF502F0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_ENCHANTTYPE_OFFSET UNITYSDK_OFFSET(0xEF50300)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xEF50310)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xEF50320)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_EQUIPLEVELDATA_OFFSET UNITYSDK_OFFSET(0xEF50330)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_EQUIPDATA_OFFSET UNITYSDK_OFFSET(0xEF503E0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_SLOTTYPE_OFFSET UNITYSDK_OFFSET(0xEF50490)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_SELLPRICE_OFFSET UNITYSDK_OFFSET(0xEF50590)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GETSKILLDESC_OFFSET UNITYSDK_OFFSET(0xEF50650)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GETSKILLDESCLIST_OFFSET UNITYSDK_OFFSET(0xEF50700)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_DAMAGEPOWER_OFFSET UNITYSDK_OFFSET(0xEF50E90)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_SHIELDPOWER_OFFSET UNITYSDK_OFFSET(0xEF51030)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_BURNPOWER_OFFSET UNITYSDK_OFFSET(0xEF511D0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0xEF51370)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_ADDITIONALDAMAGEPOWER_OFFSET UNITYSDK_OFFSET(0xEF51490)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_ADDITIONALDAMAGEPOWER_OFFSET UNITYSDK_OFFSET(0xEF514A0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_ADDITIONALSHIELDPOWER_OFFSET UNITYSDK_OFFSET(0xEF514B0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_ADDITIONALSHIELDPOWER_OFFSET UNITYSDK_OFFSET(0xEF514C0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_ADDITIONALBURNPOWER_OFFSET UNITYSDK_OFFSET(0xEF514D0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_ADDITIONALBURNPOWER_OFFSET UNITYSDK_OFFSET(0xEF514E0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_ADDITIONALMULTICASTPOWER_OFFSET UNITYSDK_OFFSET(0xEF514F0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_ADDITIONALMULTICASTPOWER_OFFSET UNITYSDK_OFFSET(0xEF51500)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_BASECOOLDOWNREDUCTION_OFFSET UNITYSDK_OFFSET(0xEF51510)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_BASECOOLDOWNREDUCTION_OFFSET UNITYSDK_OFFSET(0xEF51520)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_ADDITIONALJAMPOWER_OFFSET UNITYSDK_OFFSET(0xEF51530)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_ADDITIONALJAMPOWER_OFFSET UNITYSDK_OFFSET(0xEF51540)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_DAMAGEBOOSTPERCENT_OFFSET UNITYSDK_OFFSET(0xEF51550)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_DAMAGEBOOSTPERCENT_OFFSET UNITYSDK_OFFSET(0xEF51560)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_SHIELDBOOSTPERCENT_OFFSET UNITYSDK_OFFSET(0xEF51570)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_SHIELDBOOSTPERCENT_OFFSET UNITYSDK_OFFSET(0xEF51580)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_BURNBOOSTPERCENT_OFFSET UNITYSDK_OFFSET(0xEF51590)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_BURNBOOSTPERCENT_OFFSET UNITYSDK_OFFSET(0xEF515A0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_DAMAGEFROMSHIELDPERCENT_OFFSET UNITYSDK_OFFSET(0xEF515B0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_DAMAGEFROMSHIELDPERCENT_OFFSET UNITYSDK_OFFSET(0xEF515C0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_DAMAGEFROMBURNPERCENT_OFFSET UNITYSDK_OFFSET(0xEF515D0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_DAMAGEFROMBURNPERCENT_OFFSET UNITYSDK_OFFSET(0xEF515E0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_SHIELDFROMDAMAGEPERCENT_OFFSET UNITYSDK_OFFSET(0xEF515F0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_SHIELDFROMDAMAGEPERCENT_OFFSET UNITYSDK_OFFSET(0xEF51600)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_SHIELDFROMBURNPERCENT_OFFSET UNITYSDK_OFFSET(0xEF51610)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_SHIELDFROMBURNPERCENT_OFFSET UNITYSDK_OFFSET(0xEF51620)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_BURNFROMDAMAGEPERCENT_OFFSET UNITYSDK_OFFSET(0xEF51630)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_BURNFROMDAMAGEPERCENT_OFFSET UNITYSDK_OFFSET(0xEF51640)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_BURNFROMSHIELDPERCENT_OFFSET UNITYSDK_OFFSET(0xEF51650)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_BURNFROMSHIELDPERCENT_OFFSET UNITYSDK_OFFSET(0xEF51660)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_FINALDAMAGEPOWER_OFFSET UNITYSDK_OFFSET(0xEF51670)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_FINALSHIELDPOWER_OFFSET UNITYSDK_OFFSET(0xEF516F0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_FINALBURNPOWER_OFFSET UNITYSDK_OFFSET(0xEF51770)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_HASDAMAGE_OFFSET UNITYSDK_OFFSET(0xEF517F0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_HASSHIELD_OFFSET UNITYSDK_OFFSET(0xEF518A0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_HASBURN_OFFSET UNITYSDK_OFFSET(0xEF51950)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_HASCOOLDOWN_OFFSET UNITYSDK_OFFSET(0xEF51A00)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_SIZE_OFFSET UNITYSDK_OFFSET(0xEF51AB0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_TRYCREATE_OFFSET UNITYSDK_OFFSET(0xEF3F280)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_CREATEUPGRADE_OFFSET UNITYSDK_OFFSET(0xEF46400)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_CLONE_OFFSET UNITYSDK_OFFSET(0xEF51B10)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SYNC_OFFSET UNITYSDK_OFFSET(0xEF51C60)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SYNCPOSITION_OFFSET UNITYSDK_OFFSET(0xEF51CD0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_HASPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xEF51D20)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_HASPOSITIONCHANGED_OFFSET UNITYSDK_OFFSET(0xEF51D90)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_CLONE_OFFSET_2 UNITYSDK_OFFSET(0xEF51B60)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_RESETADDITIONALATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xEF51DF0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirEquipInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84017u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BaseCooldownReduction_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BurnFromShieldPercent_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ShieldFromDamagePercent_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DamageFromBurnPercent_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ShieldFromBurnPercent_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_DamageFromShieldPercent_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_AdditionalShieldPower_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_AdditionalJamPower_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_AdditionalDamagePower_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_EquipID_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_ShieldBoostPercent_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_DamageBoostPercent_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_BurnBoostPercent_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_BurnFromDamagePercent_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_AdditionalBurnPower_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_AdditionalMultiCastPower_k_u_BackingField = 0x74u;
    static constexpr ::std::size_t kField_m_Position_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_EnchantType_k_u_BackingField = 0x7Cu;
    static constexpr ::std::size_t kField_m_EquipLevel_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_UniqueID_k_u_BackingField = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF51B00u;
    static constexpr ::std::uintptr_t kRva_get_UniqueID = 0xEF50290u;
    static constexpr ::std::uintptr_t kRva_set_UniqueID = 0xEF502A0u;
    static constexpr ::std::uintptr_t kRva_get_EquipID = 0xEF502B0u;
    static constexpr ::std::uintptr_t kRva_set_EquipID = 0xEF502C0u;
    static constexpr ::std::uintptr_t kRva_get_EquipLevel = 0xEF502D0u;
    static constexpr ::std::uintptr_t kRva_set_EquipLevel = 0xEF502E0u;
    static constexpr ::std::uintptr_t kRva_get_EnchantType = 0xEF502F0u;
    static constexpr ::std::uintptr_t kRva_set_EnchantType = 0xEF50300u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xEF50310u;
    static constexpr ::std::uintptr_t kRva_set_Position = 0xEF50320u;
    static constexpr ::std::uintptr_t kRva_get_EquipLevelData = 0xEF50330u;
    static constexpr ::std::uintptr_t kRva_get_EquipData = 0xEF503E0u;
    static constexpr ::std::uintptr_t kRva_get_SlotType = 0xEF50490u;
    static constexpr ::std::uintptr_t kRva_get_SellPrice = 0xEF50590u;
    static constexpr ::std::uintptr_t kRva_GetSkillDesc = 0xEF50650u;
    static constexpr ::std::uintptr_t kRva_GetSkillDescList = 0xEF50700u;
    static constexpr ::std::uintptr_t kRva_get_DamagePower = 0xEF50E90u;
    static constexpr ::std::uintptr_t kRva_get_ShieldPower = 0xEF51030u;
    static constexpr ::std::uintptr_t kRva_get_BurnPower = 0xEF511D0u;
    static constexpr ::std::uintptr_t kRva_get_CoolDown = 0xEF51370u;
    static constexpr ::std::uintptr_t kRva_get_AdditionalDamagePower = 0xEF51490u;
    static constexpr ::std::uintptr_t kRva_set_AdditionalDamagePower = 0xEF514A0u;
    static constexpr ::std::uintptr_t kRva_get_AdditionalShieldPower = 0xEF514B0u;
    static constexpr ::std::uintptr_t kRva_set_AdditionalShieldPower = 0xEF514C0u;
    static constexpr ::std::uintptr_t kRva_get_AdditionalBurnPower = 0xEF514D0u;
    static constexpr ::std::uintptr_t kRva_set_AdditionalBurnPower = 0xEF514E0u;
    static constexpr ::std::uintptr_t kRva_get_AdditionalMultiCastPower = 0xEF514F0u;
    static constexpr ::std::uintptr_t kRva_set_AdditionalMultiCastPower = 0xEF51500u;
    static constexpr ::std::uintptr_t kRva_get_BaseCooldownReduction = 0xEF51510u;
    static constexpr ::std::uintptr_t kRva_set_BaseCooldownReduction = 0xEF51520u;
    static constexpr ::std::uintptr_t kRva_get_AdditionalJamPower = 0xEF51530u;
    static constexpr ::std::uintptr_t kRva_set_AdditionalJamPower = 0xEF51540u;
    static constexpr ::std::uintptr_t kRva_get_DamageBoostPercent = 0xEF51550u;
    static constexpr ::std::uintptr_t kRva_set_DamageBoostPercent = 0xEF51560u;
    static constexpr ::std::uintptr_t kRva_get_ShieldBoostPercent = 0xEF51570u;
    static constexpr ::std::uintptr_t kRva_set_ShieldBoostPercent = 0xEF51580u;
    static constexpr ::std::uintptr_t kRva_get_BurnBoostPercent = 0xEF51590u;
    static constexpr ::std::uintptr_t kRva_set_BurnBoostPercent = 0xEF515A0u;
    static constexpr ::std::uintptr_t kRva_get_DamageFromShieldPercent = 0xEF515B0u;
    static constexpr ::std::uintptr_t kRva_set_DamageFromShieldPercent = 0xEF515C0u;
    static constexpr ::std::uintptr_t kRva_get_DamageFromBurnPercent = 0xEF515D0u;
    static constexpr ::std::uintptr_t kRva_set_DamageFromBurnPercent = 0xEF515E0u;
    static constexpr ::std::uintptr_t kRva_get_ShieldFromDamagePercent = 0xEF515F0u;
    static constexpr ::std::uintptr_t kRva_set_ShieldFromDamagePercent = 0xEF51600u;
    static constexpr ::std::uintptr_t kRva_get_ShieldFromBurnPercent = 0xEF51610u;
    static constexpr ::std::uintptr_t kRva_set_ShieldFromBurnPercent = 0xEF51620u;
    static constexpr ::std::uintptr_t kRva_get_BurnFromDamagePercent = 0xEF51630u;
    static constexpr ::std::uintptr_t kRva_set_BurnFromDamagePercent = 0xEF51640u;
    static constexpr ::std::uintptr_t kRva_get_BurnFromShieldPercent = 0xEF51650u;
    static constexpr ::std::uintptr_t kRva_set_BurnFromShieldPercent = 0xEF51660u;
    static constexpr ::std::uintptr_t kRva_get_FinalDamagePower = 0xEF51670u;
    static constexpr ::std::uintptr_t kRva_get_FinalShieldPower = 0xEF516F0u;
    static constexpr ::std::uintptr_t kRva_get_FinalBurnPower = 0xEF51770u;
    static constexpr ::std::uintptr_t kRva_get_HasDamage = 0xEF517F0u;
    static constexpr ::std::uintptr_t kRva_get_HasShield = 0xEF518A0u;
    static constexpr ::std::uintptr_t kRva_get_HasBurn = 0xEF51950u;
    static constexpr ::std::uintptr_t kRva_get_HasCoolDown = 0xEF51A00u;
    static constexpr ::std::uintptr_t kRva_get_Size = 0xEF51AB0u;
    static constexpr ::std::uintptr_t kRva_TryCreate = 0xEF3F280u;
    static constexpr ::std::uintptr_t kRva_CreateUpgrade = 0xEF46400u;
    static constexpr ::std::uintptr_t kRva_Clone = 0xEF51B10u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xEF51C60u;
    static constexpr ::std::uintptr_t kRva_SyncPosition = 0xEF51CD0u;
    static constexpr ::std::uintptr_t kRva_HasPropertyChanged = 0xEF51D20u;
    static constexpr ::std::uintptr_t kRva_HasPositionChanged = 0xEF51D90u;
    static constexpr ::std::uintptr_t kRva_Clone_2 = 0xEF51B60u;
    static constexpr ::std::uintptr_t kRva_ResetAdditionalAttributes = 0xEF51DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEquipInstance_TypeDefinitionIndex = 84017u;
#pragma pack(push, 1)
class PixAirEquipInstance : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint m_BaseCooldownReduction_k_u_BackingField; // 0x10
    ::RPG::GameCore::FixPoint m_BurnFromShieldPercent_k_u_BackingField; // 0x18
    ::RPG::GameCore::FixPoint m_ShieldFromDamagePercent_k_u_BackingField; // 0x20
    ::RPG::GameCore::FixPoint m_DamageFromBurnPercent_k_u_BackingField; // 0x28
    ::RPG::GameCore::FixPoint m_ShieldFromBurnPercent_k_u_BackingField; // 0x30
    ::RPG::GameCore::FixPoint m_DamageFromShieldPercent_k_u_BackingField; // 0x38
    ::System::Int32 m_AdditionalShieldPower_k_u_BackingField; // 0x40
    ::System::Int32 m_AdditionalJamPower_k_u_BackingField; // 0x44
    ::System::Int32 m_AdditionalDamagePower_k_u_BackingField; // 0x48
    ::System::UInt32 m_EquipID_k_u_BackingField; // 0x4C
    ::RPG::GameCore::FixPoint m_ShieldBoostPercent_k_u_BackingField; // 0x50
    ::RPG::GameCore::FixPoint m_DamageBoostPercent_k_u_BackingField; // 0x58
    ::RPG::GameCore::FixPoint m_BurnBoostPercent_k_u_BackingField; // 0x60
    ::RPG::GameCore::FixPoint m_BurnFromDamagePercent_k_u_BackingField; // 0x68
    ::System::Int32 m_AdditionalBurnPower_k_u_BackingField; // 0x70
    ::System::Int32 m_AdditionalMultiCastPower_k_u_BackingField; // 0x74
    ::System::UInt32 m_Position_k_u_BackingField; // 0x78
    ::RPG::GameCore::PixAirEnchantmentType m_EnchantType_k_u_BackingField; // 0x7C
    ::System::UInt32 m_EquipLevel_k_u_BackingField; // 0x80
    ::System::UInt32 m_UniqueID_k_u_BackingField; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF51B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueID { static constexpr ::std::uintptr_t rva = 0xEF50290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueID"; using Fn = Fn_get_UniqueID; };
    ::System::UInt32 get_UniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_UNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_UNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UniqueID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UniqueID { static constexpr ::std::uintptr_t rva = 0xEF502A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UniqueID"; using Fn = Fn_set_UniqueID; };
    ::System::Void set_UniqueID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_UNIQUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_UNIQUEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquipID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipID { static constexpr ::std::uintptr_t rva = 0xEF502B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipID"; using Fn = Fn_get_EquipID; };
    ::System::UInt32 get_EquipID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_EQUIPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_EQUIPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EquipID { static constexpr ::std::uintptr_t rva = 0xEF502C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipID"; using Fn = Fn_set_EquipID; };
    ::System::Void set_EquipID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_EQUIPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_EQUIPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquipLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipLevel { static constexpr ::std::uintptr_t rva = 0xEF502D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipLevel"; using Fn = Fn_get_EquipLevel; };
    ::System::UInt32 get_EquipLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_EQUIPLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_EQUIPLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EquipLevel { static constexpr ::std::uintptr_t rva = 0xEF502E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipLevel"; using Fn = Fn_set_EquipLevel; };
    ::System::Void set_EquipLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_EQUIPLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_EQUIPLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnchantType = ::RPG::GameCore::PixAirEnchantmentType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnchantType { static constexpr ::std::uintptr_t rva = 0xEF502F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnchantType"; using Fn = Fn_get_EnchantType; };
    ::RPG::GameCore::PixAirEnchantmentType get_EnchantType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_ENCHANTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PixAirEnchantmentType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_ENCHANTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnchantType = ::System::Void (*)(void*, ::RPG::GameCore::PixAirEnchantmentType, const ::MethodInfo*);
    struct Hook_set_EnchantType { static constexpr ::std::uintptr_t rva = 0xEF50300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnchantType"; using Fn = Fn_set_EnchantType; };
    ::System::Void set_EnchantType(::RPG::GameCore::PixAirEnchantmentType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_ENCHANTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PixAirEnchantmentType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_ENCHANTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Position = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xEF50310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::System::UInt32 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0xEF50320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquipLevelData = ::RPG::Client::PixAir::PixAirEquipLevelData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipLevelData { static constexpr ::std::uintptr_t rva = 0xEF50330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipLevelData"; using Fn = Fn_get_EquipLevelData; };
    ::RPG::Client::PixAir::PixAirEquipLevelData* get_EquipLevelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_EQUIPLEVELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipLevelData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_EQUIPLEVELDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipData = ::RPG::Client::PixAir::PixAirEquipData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipData { static constexpr ::std::uintptr_t rva = 0xEF503E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipData"; using Fn = Fn_get_EquipData; };
    ::RPG::Client::PixAir::PixAirEquipData* get_EquipData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_EQUIPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_EQUIPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SlotType = ::RPG::GameCore::PixAirSlotType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotType { static constexpr ::std::uintptr_t rva = 0xEF50490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotType"; using Fn = Fn_get_SlotType; };
    ::RPG::GameCore::PixAirSlotType get_SlotType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_SLOTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PixAirSlotType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_SLOTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SellPrice = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SellPrice { static constexpr ::std::uintptr_t rva = 0xEF50590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SellPrice"; using Fn = Fn_get_SellPrice; };
    ::System::UInt32 get_SellPrice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_SELLPRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_SELLPRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSkillDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSkillDesc { static constexpr ::std::uintptr_t rva = 0xEF50650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillDesc"; using Fn = Fn_GetSkillDesc; };
    ::System::String* GetSkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GETSKILLDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GETSKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSkillDescList = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSkillDescList { static constexpr ::std::uintptr_t rva = 0xEF50700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillDescList"; using Fn = Fn_GetSkillDescList; };
    ::Il2CppList<::System::String*>* GetSkillDescList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GETSKILLDESCLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GETSKILLDESCLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DamagePower = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamagePower { static constexpr ::std::uintptr_t rva = 0xEF50E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamagePower"; using Fn = Fn_get_DamagePower; };
    ::System::UInt32 get_DamagePower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_DAMAGEPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_DAMAGEPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShieldPower = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShieldPower { static constexpr ::std::uintptr_t rva = 0xEF51030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShieldPower"; using Fn = Fn_get_ShieldPower; };
    ::System::UInt32 get_ShieldPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_SHIELDPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_SHIELDPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BurnPower = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BurnPower { static constexpr ::std::uintptr_t rva = 0xEF511D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BurnPower"; using Fn = Fn_get_BurnPower; };
    ::System::UInt32 get_BurnPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_BURNPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_BURNPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CoolDown = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoolDown { static constexpr ::std::uintptr_t rva = 0xEF51370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoolDown"; using Fn = Fn_get_CoolDown; };
    ::System::Single get_CoolDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_COOLDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_COOLDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AdditionalDamagePower = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdditionalDamagePower { static constexpr ::std::uintptr_t rva = 0xEF51490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdditionalDamagePower"; using Fn = Fn_get_AdditionalDamagePower; };
    ::System::Int32 get_AdditionalDamagePower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_ADDITIONALDAMAGEPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_ADDITIONALDAMAGEPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AdditionalDamagePower = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_AdditionalDamagePower { static constexpr ::std::uintptr_t rva = 0xEF514A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdditionalDamagePower"; using Fn = Fn_set_AdditionalDamagePower; };
    ::System::Void set_AdditionalDamagePower(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_ADDITIONALDAMAGEPOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_ADDITIONALDAMAGEPOWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AdditionalShieldPower = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdditionalShieldPower { static constexpr ::std::uintptr_t rva = 0xEF514B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdditionalShieldPower"; using Fn = Fn_get_AdditionalShieldPower; };
    ::System::Int32 get_AdditionalShieldPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_ADDITIONALSHIELDPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_ADDITIONALSHIELDPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AdditionalShieldPower = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_AdditionalShieldPower { static constexpr ::std::uintptr_t rva = 0xEF514C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdditionalShieldPower"; using Fn = Fn_set_AdditionalShieldPower; };
    ::System::Void set_AdditionalShieldPower(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_ADDITIONALSHIELDPOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_ADDITIONALSHIELDPOWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AdditionalBurnPower = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdditionalBurnPower { static constexpr ::std::uintptr_t rva = 0xEF514D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdditionalBurnPower"; using Fn = Fn_get_AdditionalBurnPower; };
    ::System::Int32 get_AdditionalBurnPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_ADDITIONALBURNPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_ADDITIONALBURNPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AdditionalBurnPower = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_AdditionalBurnPower { static constexpr ::std::uintptr_t rva = 0xEF514E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdditionalBurnPower"; using Fn = Fn_set_AdditionalBurnPower; };
    ::System::Void set_AdditionalBurnPower(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_ADDITIONALBURNPOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_ADDITIONALBURNPOWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AdditionalMultiCastPower = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdditionalMultiCastPower { static constexpr ::std::uintptr_t rva = 0xEF514F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdditionalMultiCastPower"; using Fn = Fn_get_AdditionalMultiCastPower; };
    ::System::Int32 get_AdditionalMultiCastPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_ADDITIONALMULTICASTPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_ADDITIONALMULTICASTPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AdditionalMultiCastPower = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_AdditionalMultiCastPower { static constexpr ::std::uintptr_t rva = 0xEF51500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdditionalMultiCastPower"; using Fn = Fn_set_AdditionalMultiCastPower; };
    ::System::Void set_AdditionalMultiCastPower(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_ADDITIONALMULTICASTPOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_ADDITIONALMULTICASTPOWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BaseCooldownReduction = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseCooldownReduction { static constexpr ::std::uintptr_t rva = 0xEF51510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseCooldownReduction"; using Fn = Fn_get_BaseCooldownReduction; };
    ::RPG::GameCore::FixPoint get_BaseCooldownReduction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_BASECOOLDOWNREDUCTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_BASECOOLDOWNREDUCTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BaseCooldownReduction = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_BaseCooldownReduction { static constexpr ::std::uintptr_t rva = 0xEF51520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseCooldownReduction"; using Fn = Fn_set_BaseCooldownReduction; };
    ::System::Void set_BaseCooldownReduction(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_BASECOOLDOWNREDUCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_BASECOOLDOWNREDUCTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AdditionalJamPower = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdditionalJamPower { static constexpr ::std::uintptr_t rva = 0xEF51530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdditionalJamPower"; using Fn = Fn_get_AdditionalJamPower; };
    ::System::Int32 get_AdditionalJamPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_ADDITIONALJAMPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_ADDITIONALJAMPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AdditionalJamPower = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_AdditionalJamPower { static constexpr ::std::uintptr_t rva = 0xEF51540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdditionalJamPower"; using Fn = Fn_set_AdditionalJamPower; };
    ::System::Void set_AdditionalJamPower(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_ADDITIONALJAMPOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_ADDITIONALJAMPOWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DamageBoostPercent = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageBoostPercent { static constexpr ::std::uintptr_t rva = 0xEF51550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageBoostPercent"; using Fn = Fn_get_DamageBoostPercent; };
    ::RPG::GameCore::FixPoint get_DamageBoostPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_DAMAGEBOOSTPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_DAMAGEBOOSTPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamageBoostPercent = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_DamageBoostPercent { static constexpr ::std::uintptr_t rva = 0xEF51560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageBoostPercent"; using Fn = Fn_set_DamageBoostPercent; };
    ::System::Void set_DamageBoostPercent(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_DAMAGEBOOSTPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_DAMAGEBOOSTPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShieldBoostPercent = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShieldBoostPercent { static constexpr ::std::uintptr_t rva = 0xEF51570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShieldBoostPercent"; using Fn = Fn_get_ShieldBoostPercent; };
    ::RPG::GameCore::FixPoint get_ShieldBoostPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_SHIELDBOOSTPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_SHIELDBOOSTPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShieldBoostPercent = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_ShieldBoostPercent { static constexpr ::std::uintptr_t rva = 0xEF51580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShieldBoostPercent"; using Fn = Fn_set_ShieldBoostPercent; };
    ::System::Void set_ShieldBoostPercent(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_SHIELDBOOSTPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_SHIELDBOOSTPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BurnBoostPercent = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_BurnBoostPercent { static constexpr ::std::uintptr_t rva = 0xEF51590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BurnBoostPercent"; using Fn = Fn_get_BurnBoostPercent; };
    ::RPG::GameCore::FixPoint get_BurnBoostPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_BURNBOOSTPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_BURNBOOSTPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BurnBoostPercent = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_BurnBoostPercent { static constexpr ::std::uintptr_t rva = 0xEF515A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BurnBoostPercent"; using Fn = Fn_set_BurnBoostPercent; };
    ::System::Void set_BurnBoostPercent(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_BURNBOOSTPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_BURNBOOSTPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DamageFromShieldPercent = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageFromShieldPercent { static constexpr ::std::uintptr_t rva = 0xEF515B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageFromShieldPercent"; using Fn = Fn_get_DamageFromShieldPercent; };
    ::RPG::GameCore::FixPoint get_DamageFromShieldPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_DAMAGEFROMSHIELDPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_DAMAGEFROMSHIELDPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamageFromShieldPercent = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_DamageFromShieldPercent { static constexpr ::std::uintptr_t rva = 0xEF515C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageFromShieldPercent"; using Fn = Fn_set_DamageFromShieldPercent; };
    ::System::Void set_DamageFromShieldPercent(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_DAMAGEFROMSHIELDPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_DAMAGEFROMSHIELDPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DamageFromBurnPercent = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageFromBurnPercent { static constexpr ::std::uintptr_t rva = 0xEF515D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageFromBurnPercent"; using Fn = Fn_get_DamageFromBurnPercent; };
    ::RPG::GameCore::FixPoint get_DamageFromBurnPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_DAMAGEFROMBURNPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_DAMAGEFROMBURNPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamageFromBurnPercent = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_DamageFromBurnPercent { static constexpr ::std::uintptr_t rva = 0xEF515E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageFromBurnPercent"; using Fn = Fn_set_DamageFromBurnPercent; };
    ::System::Void set_DamageFromBurnPercent(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_DAMAGEFROMBURNPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_DAMAGEFROMBURNPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShieldFromDamagePercent = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShieldFromDamagePercent { static constexpr ::std::uintptr_t rva = 0xEF515F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShieldFromDamagePercent"; using Fn = Fn_get_ShieldFromDamagePercent; };
    ::RPG::GameCore::FixPoint get_ShieldFromDamagePercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_SHIELDFROMDAMAGEPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_SHIELDFROMDAMAGEPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShieldFromDamagePercent = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_ShieldFromDamagePercent { static constexpr ::std::uintptr_t rva = 0xEF51600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShieldFromDamagePercent"; using Fn = Fn_set_ShieldFromDamagePercent; };
    ::System::Void set_ShieldFromDamagePercent(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_SHIELDFROMDAMAGEPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_SHIELDFROMDAMAGEPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShieldFromBurnPercent = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShieldFromBurnPercent { static constexpr ::std::uintptr_t rva = 0xEF51610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShieldFromBurnPercent"; using Fn = Fn_get_ShieldFromBurnPercent; };
    ::RPG::GameCore::FixPoint get_ShieldFromBurnPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_SHIELDFROMBURNPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_SHIELDFROMBURNPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShieldFromBurnPercent = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_ShieldFromBurnPercent { static constexpr ::std::uintptr_t rva = 0xEF51620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShieldFromBurnPercent"; using Fn = Fn_set_ShieldFromBurnPercent; };
    ::System::Void set_ShieldFromBurnPercent(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_SHIELDFROMBURNPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_SHIELDFROMBURNPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BurnFromDamagePercent = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_BurnFromDamagePercent { static constexpr ::std::uintptr_t rva = 0xEF51630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BurnFromDamagePercent"; using Fn = Fn_get_BurnFromDamagePercent; };
    ::RPG::GameCore::FixPoint get_BurnFromDamagePercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_BURNFROMDAMAGEPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_BURNFROMDAMAGEPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BurnFromDamagePercent = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_BurnFromDamagePercent { static constexpr ::std::uintptr_t rva = 0xEF51640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BurnFromDamagePercent"; using Fn = Fn_set_BurnFromDamagePercent; };
    ::System::Void set_BurnFromDamagePercent(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_BURNFROMDAMAGEPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_BURNFROMDAMAGEPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BurnFromShieldPercent = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_BurnFromShieldPercent { static constexpr ::std::uintptr_t rva = 0xEF51650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BurnFromShieldPercent"; using Fn = Fn_get_BurnFromShieldPercent; };
    ::RPG::GameCore::FixPoint get_BurnFromShieldPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_BURNFROMSHIELDPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_BURNFROMSHIELDPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BurnFromShieldPercent = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_BurnFromShieldPercent { static constexpr ::std::uintptr_t rva = 0xEF51660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BurnFromShieldPercent"; using Fn = Fn_set_BurnFromShieldPercent; };
    ::System::Void set_BurnFromShieldPercent(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_BURNFROMSHIELDPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SET_BURNFROMSHIELDPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinalDamagePower = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalDamagePower { static constexpr ::std::uintptr_t rva = 0xEF51670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinalDamagePower"; using Fn = Fn_get_FinalDamagePower; };
    ::System::Int32 get_FinalDamagePower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_FINALDAMAGEPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_FINALDAMAGEPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinalShieldPower = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalShieldPower { static constexpr ::std::uintptr_t rva = 0xEF516F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinalShieldPower"; using Fn = Fn_get_FinalShieldPower; };
    ::System::Int32 get_FinalShieldPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_FINALSHIELDPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_FINALSHIELDPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinalBurnPower = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalBurnPower { static constexpr ::std::uintptr_t rva = 0xEF51770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinalBurnPower"; using Fn = Fn_get_FinalBurnPower; };
    ::System::Int32 get_FinalBurnPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_FINALBURNPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_FINALBURNPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasDamage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasDamage { static constexpr ::std::uintptr_t rva = 0xEF517F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasDamage"; using Fn = Fn_get_HasDamage; };
    ::System::Boolean get_HasDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_HASDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_HASDAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasShield = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasShield { static constexpr ::std::uintptr_t rva = 0xEF518A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasShield"; using Fn = Fn_get_HasShield; };
    ::System::Boolean get_HasShield(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_HASSHIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_HASSHIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasBurn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasBurn { static constexpr ::std::uintptr_t rva = 0xEF51950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasBurn"; using Fn = Fn_get_HasBurn; };
    ::System::Boolean get_HasBurn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_HASBURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_HASBURN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasCoolDown = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasCoolDown { static constexpr ::std::uintptr_t rva = 0xEF51A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasCoolDown"; using Fn = Fn_get_HasCoolDown; };
    ::System::Boolean get_HasCoolDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_HASCOOLDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_HASCOOLDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Size = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Size { static constexpr ::std::uintptr_t rva = 0xEF51AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Size"; using Fn = Fn_get_Size; };
    ::System::Int32 get_Size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_GET_SIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryCreate = ::RPG::Client::PixAir::PixAirEquipInstance* (*)(::JPEBEDHMNLA*, const ::MethodInfo*);
    struct Hook_TryCreate { static constexpr ::std::uintptr_t rva = 0xEF3F280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreate"; using Fn = Fn_TryCreate; };
    static ::RPG::Client::PixAir::PixAirEquipInstance* TryCreate(::JPEBEDHMNLA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_TRYCREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipInstance* (*)(::JPEBEDHMNLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_TRYCREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateUpgrade = ::RPG::Client::PixAir::PixAirEquipInstance* (*)(::RPG::Client::PixAir::PixAirEquipInstance*, ::System::Boolean, ::RPG::GameCore::PixAirEnchantmentType, const ::MethodInfo*);
    struct Hook_CreateUpgrade { static constexpr ::std::uintptr_t rva = 0xEF46400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateUpgrade"; using Fn = Fn_CreateUpgrade; };
    static ::RPG::Client::PixAir::PixAirEquipInstance* CreateUpgrade(::RPG::Client::PixAir::PixAirEquipInstance* a1, ::System::Boolean a2, ::RPG::GameCore::PixAirEnchantmentType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_CREATEUPGRADE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipInstance* (*)(::RPG::Client::PixAir::PixAirEquipInstance*, ::System::Boolean, ::RPG::GameCore::PixAirEnchantmentType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_CREATEUPGRADE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Clone = ::RPG::Client::PixAir::PixAirEquipInstance* (*)(::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xEF51B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    static ::RPG::Client::PixAir::PixAirEquipInstance* Clone(::RPG::Client::PixAir::PixAirEquipInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipInstance* (*)(::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_CLONE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::JPEBEDHMNLA*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xEF51C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::JPEBEDHMNLA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JPEBEDHMNLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncPosition = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncPosition { static constexpr ::std::uintptr_t rva = 0xEF51CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncPosition"; using Fn = Fn_SyncPosition; };
    ::System::Void SyncPosition(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SYNCPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_SYNCPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasPropertyChanged = ::System::Boolean (*)(void*, ::JPEBEDHMNLA*, const ::MethodInfo*);
    struct Hook_HasPropertyChanged { static constexpr ::std::uintptr_t rva = 0xEF51D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasPropertyChanged"; using Fn = Fn_HasPropertyChanged; };
    ::System::Boolean HasPropertyChanged(::JPEBEDHMNLA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_HASPROPERTYCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JPEBEDHMNLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_HASPROPERTYCHANGED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasPositionChanged = ::System::Boolean (*)(void*, ::JPEBEDHMNLA*, const ::MethodInfo*);
    struct Hook_HasPositionChanged { static constexpr ::std::uintptr_t rva = 0xEF51D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasPositionChanged"; using Fn = Fn_HasPositionChanged; };
    ::System::Boolean HasPositionChanged(::JPEBEDHMNLA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_HASPOSITIONCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JPEBEDHMNLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_HASPOSITIONCHANGED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clone_2 = ::RPG::Client::PixAir::PixAirEquipInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone_2 { static constexpr ::std::uintptr_t rva = 0xEF51B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone_2; };
    ::RPG::Client::PixAir::PixAirEquipInstance* Clone_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_CLONE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_CLONE_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetAdditionalAttributes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetAdditionalAttributes { static constexpr ::std::uintptr_t rva = 0xEF51DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetAdditionalAttributes"; using Fn = Fn_ResetAdditionalAttributes; };
    ::System::Void ResetAdditionalAttributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_RESETADDITIONALATTRIBUTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPINSTANCE_RESETADDITIONALATTRIBUTES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEquipInstance) == 0x88, "PixAirEquipInstance size mismatch");
static_assert(offsetof(PixAirEquipInstance, m_BaseCooldownReduction_k_u_BackingField) == 0x10, "PixAirEquipInstance.m_BaseCooldownReduction_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipInstance, m_BurnFromShieldPercent_k_u_BackingField) == 0x18, "PixAirEquipInstance.m_BurnFromShieldPercent_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipInstance, m_ShieldFromDamagePercent_k_u_BackingField) == 0x20, "PixAirEquipInstance.m_ShieldFromDamagePercent_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipInstance, m_DamageFromBurnPercent_k_u_BackingField) == 0x28, "PixAirEquipInstance.m_DamageFromBurnPercent_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipInstance, m_ShieldFromBurnPercent_k_u_BackingField) == 0x30, "PixAirEquipInstance.m_ShieldFromBurnPercent_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipInstance, m_DamageFromShieldPercent_k_u_BackingField) == 0x38, "PixAirEquipInstance.m_DamageFromShieldPercent_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipInstance, m_AdditionalShieldPower_k_u_BackingField) == 0x40, "PixAirEquipInstance.m_AdditionalShieldPower_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipInstance, m_AdditionalJamPower_k_u_BackingField) == 0x44, "PixAirEquipInstance.m_AdditionalJamPower_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipInstance, m_AdditionalDamagePower_k_u_BackingField) == 0x48, "PixAirEquipInstance.m_AdditionalDamagePower_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipInstance, m_EquipID_k_u_BackingField) == 0x4C, "PixAirEquipInstance.m_EquipID_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipInstance, m_ShieldBoostPercent_k_u_BackingField) == 0x50, "PixAirEquipInstance.m_ShieldBoostPercent_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipInstance, m_DamageBoostPercent_k_u_BackingField) == 0x58, "PixAirEquipInstance.m_DamageBoostPercent_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipInstance, m_BurnBoostPercent_k_u_BackingField) == 0x60, "PixAirEquipInstance.m_BurnBoostPercent_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipInstance, m_BurnFromDamagePercent_k_u_BackingField) == 0x68, "PixAirEquipInstance.m_BurnFromDamagePercent_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipInstance, m_AdditionalBurnPower_k_u_BackingField) == 0x70, "PixAirEquipInstance.m_AdditionalBurnPower_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipInstance, m_AdditionalMultiCastPower_k_u_BackingField) == 0x74, "PixAirEquipInstance.m_AdditionalMultiCastPower_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipInstance, m_Position_k_u_BackingField) == 0x78, "PixAirEquipInstance.m_Position_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipInstance, m_EnchantType_k_u_BackingField) == 0x7C, "PixAirEquipInstance.m_EnchantType_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipInstance, m_EquipLevel_k_u_BackingField) == 0x80, "PixAirEquipInstance.m_EquipLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipInstance, m_UniqueID_k_u_BackingField) == 0x84, "PixAirEquipInstance.m_UniqueID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
