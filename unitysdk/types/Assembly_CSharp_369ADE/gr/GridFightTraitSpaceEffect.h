#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTraitEffectBase.h"

#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE690BD0)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_DISTRIBUTE_OFFSET UNITYSDK_OFFSET(0xE68DE80)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_CALCULATECURADDVALUE_OFFSET UNITYSDK_OFFSET(0xE68DF20)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_CALCULATEPERFECTPASSADDVALUE_OFFSET UNITYSDK_OFFSET(0xE6904C0)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_CALCULATECAKE_OFFSET UNITYSDK_OFFSET(0xE68E080)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_CALCULATECHEST_OFFSET UNITYSDK_OFFSET(0xE690360)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GETEQUIPSCORE_OFFSET UNITYSDK_OFFSET(0xE690770)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_CALCULATEEQUIP_OFFSET UNITYSDK_OFFSET(0xE68EB60)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_CALCULATEPERFECTPASSADDVALUE_OFFSET_2 UNITYSDK_OFFSET(0xE690580)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_RULECONFIG_OFFSET UNITYSDK_OFFSET(0xE68E010)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_PARAMCONFIG_OFFSET UNITYSDK_OFFSET(0xE6906F0)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_CAKEEFFECTID_OFFSET UNITYSDK_OFFSET(0xE690890)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_CHESTEFFECTID_OFFSET UNITYSDK_OFFSET(0xE690990)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_WOLFEFFECTID_OFFSET UNITYSDK_OFFSET(0xE690A90)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_MOONBONUSEFFECTID_OFFSET UNITYSDK_OFFSET(0xE690B90)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GETPREPARATIONINDICATOR_OFFSET UNITYSDK_OFFSET(0xE690FB0)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_INITCONFIG_OFFSET UNITYSDK_OFFSET(0xE690D30)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xE6910C0)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_ONTRAITCHANGE_OFFSET UNITYSDK_OFFSET(0xE6915F0)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_UPDATEPREPARATIONINDICATORSTATE_OFFSET UNITYSDK_OFFSET(0xE691690)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GETCURRENTBONUSLEVEL_OFFSET UNITYSDK_OFFSET(0xE6916F0)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GETBONUSLEVEL_OFFSET UNITYSDK_OFFSET(0xE691740)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GETNEXTBONUSTHRESHOLD_OFFSET UNITYSDK_OFFSET(0xE691910)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GETCURRENTBONUSCONFIG_OFFSET UNITYSDK_OFFSET(0xE691AE0)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GETCURRENTEFFECTLAYERCONFIG_OFFSET UNITYSDK_OFFSET(0xE691BE0)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_CHECKCANGETBONUS_OFFSET UNITYSDK_OFFSET(0xE691310)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GETCURRENTTHRESHOLDCONFIG_OFFSET UNITYSDK_OFFSET(0xE691C60)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GETCURRENTENHANCETHRESHOLDCONFIG_OFFSET UNITYSDK_OFFSET(0xE691D60)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_LAYER_OFFSET UNITYSDK_OFFSET(0xE691E60)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_SET_LAYER_OFFSET UNITYSDK_OFFSET(0xE691E70)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_PREVIOUSLAYER_OFFSET UNITYSDK_OFFSET(0xE691E80)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_SET_PREVIOUSLAYER_OFFSET UNITYSDK_OFFSET(0xE691E90)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_CANGETBONUS_OFFSET UNITYSDK_OFFSET(0xE691EA0)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_SET_CANGETBONUS_OFFSET UNITYSDK_OFFSET(0xE691EB0)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_RESULTDATA_OFFSET UNITYSDK_OFFSET(0xE691EC0)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_SET_RESULTDATA_OFFSET UNITYSDK_OFFSET(0xE691ED0)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_THRESHOLDCONFIG_OFFSET UNITYSDK_OFFSET(0xE691EE0)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_ENHANCETHRESCONFIG_OFFSET UNITYSDK_OFFSET(0xE691F30)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_BONUSTYPECONFIGS_OFFSET UNITYSDK_OFFSET(0xE691F80)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_ENHANCETYPECONFIGS_OFFSET UNITYSDK_OFFSET(0xE6920E0)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_CURBONUSCONFIG_OFFSET UNITYSDK_OFFSET(0xE692240)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_NEXTBONUSCONFIG_OFFSET UNITYSDK_OFFSET(0xE692310)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_NEXTENHANCECONFIG_OFFSET UNITYSDK_OFFSET(0xE6923E0)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_CURENHANCECONFIG_OFFSET UNITYSDK_OFFSET(0xE6924B0)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_CURBONUSINDEX_OFFSET UNITYSDK_OFFSET(0xE692580)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_CURENHANCEINDEX_OFFSET UNITYSDK_OFFSET(0xE692630)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_CURENHANCELEVEL_OFFSET UNITYSDK_OFFSET(0xE691E10)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_CURBONUSLEVEL_OFFSET UNITYSDK_OFFSET(0xE691D10)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_ISMAXBONUS_OFFSET UNITYSDK_OFFSET(0xE6926E0)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_ISMAXENHANCE_OFFSET UNITYSDK_OFFSET(0xE6927B0)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_CURBONUSCONFIG_B_61_0_OFFSET UNITYSDK_OFFSET(0xE692880)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_NEXTBONUSCONFIG_B_63_0_OFFSET UNITYSDK_OFFSET(0xE6928E0)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_NEXTENHANCECONFIG_B_65_0_OFFSET UNITYSDK_OFFSET(0xE692940)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_CURENHANCECONFIG_B_67_0_OFFSET UNITYSDK_OFFSET(0xE6929A0)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitSpaceEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67065u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PreparationIndicator = 0x30u;
    static constexpr ::std::size_t kField_BonusConfigs = 0x38u;
    static constexpr ::std::size_t kField_m_ResultData_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_PreviousLayer_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_ElationTraitEffectID = 0x4Cu;
    static constexpr ::std::size_t kField_m_CanGetBonus_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_Layer_k_u_BackingField = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE690BD0u;
    static constexpr ::std::uintptr_t kRva_Distribute = 0xE68DE80u;
    static constexpr int kSlot_Distribute = 18;
    static constexpr ::std::uintptr_t kRva_CalculateCurAddValue = 0xE68DF20u;
    static constexpr ::std::uintptr_t kRva_CalculatePerfectPassAddValue = 0xE6904C0u;
    static constexpr ::std::uintptr_t kRva_m_CalculateCake = 0xE68E080u;
    static constexpr ::std::uintptr_t kRva_m_CalculateChest = 0xE690360u;
    static constexpr ::std::uintptr_t kRva_m_GetEquipScore = 0xE690770u;
    static constexpr ::std::uintptr_t kRva_m_CalculateEquip = 0xE68EB60u;
    static constexpr ::std::uintptr_t kRva_m_CalculatePerfectPassAddValue = 0xE690580u;
    static constexpr ::std::uintptr_t kRva_get_u_RuleConfig = 0xE68E010u;
    static constexpr ::std::uintptr_t kRva_get_u_ParamConfig = 0xE6906F0u;
    static constexpr ::std::uintptr_t kRva_get_CakeEffectID = 0xE690890u;
    static constexpr ::std::uintptr_t kRva_get_ChestEffectID = 0xE690990u;
    static constexpr ::std::uintptr_t kRva_get_WolfEffectID = 0xE690A90u;
    static constexpr ::std::uintptr_t kRva_get_MoonBonusEffectID = 0xE690B90u;
    static constexpr ::std::uintptr_t kRva_GetPreparationIndicator = 0xE690FB0u;
    static constexpr int kSlot_GetPreparationIndicator = 19;
    static constexpr ::std::uintptr_t kRva_InitConfig = 0xE690D30u;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0xE6910C0u;
    static constexpr int kSlot_OnUpdate = 15;
    static constexpr ::std::uintptr_t kRva_OnTraitChange = 0xE6915F0u;
    static constexpr int kSlot_OnTraitChange = 17;
    static constexpr ::std::uintptr_t kRva_UpdatePreparationIndicatorState = 0xE691690u;
    static constexpr ::std::uintptr_t kRva_GetCurrentBonusLevel = 0xE6916F0u;
    static constexpr ::std::uintptr_t kRva_GetBonusLevel = 0xE691740u;
    static constexpr ::std::uintptr_t kRva_GetNextBonusThreshold = 0xE691910u;
    static constexpr ::std::uintptr_t kRva_GetCurrentBonusConfig = 0xE691AE0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentEffectLayerConfig = 0xE691BE0u;
    static constexpr ::std::uintptr_t kRva_m_CheckCanGetBonus = 0xE691310u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentThresholdConfig = 0xE691C60u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentEnhanceThresholdConfig = 0xE691D60u;
    static constexpr ::std::uintptr_t kRva_get_Layer = 0xE691E60u;
    static constexpr ::std::uintptr_t kRva_set_Layer = 0xE691E70u;
    static constexpr ::std::uintptr_t kRva_get_PreviousLayer = 0xE691E80u;
    static constexpr ::std::uintptr_t kRva_set_PreviousLayer = 0xE691E90u;
    static constexpr ::std::uintptr_t kRva_get_CanGetBonus = 0xE691EA0u;
    static constexpr ::std::uintptr_t kRva_set_CanGetBonus = 0xE691EB0u;
    static constexpr ::std::uintptr_t kRva_get_ResultData = 0xE691EC0u;
    static constexpr ::std::uintptr_t kRva_set_ResultData = 0xE691ED0u;
    static constexpr ::std::uintptr_t kRva_get_ThresholdConfig = 0xE691EE0u;
    static constexpr ::std::uintptr_t kRva_get_EnhanceThresConfig = 0xE691F30u;
    static constexpr ::std::uintptr_t kRva_get_BonusTypeConfigs = 0xE691F80u;
    static constexpr ::std::uintptr_t kRva_get_EnhanceTypeConfigs = 0xE6920E0u;
    static constexpr ::std::uintptr_t kRva_get_CurBonusConfig = 0xE692240u;
    static constexpr ::std::uintptr_t kRva_get_NextBonusConfig = 0xE692310u;
    static constexpr ::std::uintptr_t kRva_get_NextEnhanceConfig = 0xE6923E0u;
    static constexpr ::std::uintptr_t kRva_get_CurEnhanceConfig = 0xE6924B0u;
    static constexpr ::std::uintptr_t kRva_get_CurBonusIndex = 0xE692580u;
    static constexpr ::std::uintptr_t kRva_get_CurEnhanceIndex = 0xE692630u;
    static constexpr ::std::uintptr_t kRva_get_CurEnhanceLevel = 0xE691E10u;
    static constexpr ::std::uintptr_t kRva_get_CurBonusLevel = 0xE691D10u;
    static constexpr ::std::uintptr_t kRva_get_IsMaxBonus = 0xE6926E0u;
    static constexpr ::std::uintptr_t kRva_get_IsMaxEnhance = 0xE6927B0u;
    static constexpr ::std::uintptr_t kRva__get_CurBonusConfig_b_u_61_0 = 0xE692880u;
    static constexpr ::std::uintptr_t kRva__get_NextBonusConfig_b_u_63_0 = 0xE6928E0u;
    static constexpr ::std::uintptr_t kRva__get_NextEnhanceConfig_b_u_65_0 = 0xE692940u;
    static constexpr ::std::uintptr_t kRva__get_CurEnhanceConfig_b_u_67_0 = 0xE6929A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitSpaceEffect_TypeDefinitionIndex = 67065u;
#pragma pack(push, 1)
class GridFightTraitSpaceEffect : public ::RPG::Client::GridFightTraitEffectBase {
public:
    using u_u_c = ::RPG::Client::GridFightTraitSpaceEffect__u_u_c;
    using u_u_c_u_DisplayClass30_0 = ::RPG::Client::GridFightTraitSpaceEffect__u_u_c_u_DisplayClass30_0;
    ::RPG::Client::GridFightTraitSpaceIndicator* m_PreparationIndicator; // 0x30
    ::Il2CppList<::RPG::Client::GridFightTraitBonusConfig*>* BonusConfigs; // 0x38
    ::RPG::Client::GridFightBonusResultData* m_ResultData_k_u_BackingField; // 0x40
    ::System::UInt32 m_PreviousLayer_k_u_BackingField; // 0x48
    ::System::UInt32 m_ElationTraitEffectID; // 0x4C
    ::System::Boolean m_CanGetBonus_k_u_BackingField; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::UInt32 m_Layer_k_u_BackingField; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE690BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Distribute = ::System::Void (*)(void*, ::RPG::Client::GridFightBonusResultData*, const ::MethodInfo*);
    struct Hook_Distribute { static constexpr ::std::uintptr_t rva = 0xE68DE80u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Distribute"; using Fn = Fn_Distribute; };
    ::System::Void Distribute(::RPG::Client::GridFightBonusResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_DISTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightBonusResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_DISTRIBUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Distribute(::RPG::Client::GridFightBonusResultData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_CalculateCurAddValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateCurAddValue { static constexpr ::std::uintptr_t rva = 0xE68DF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateCurAddValue"; using Fn = Fn_CalculateCurAddValue; };
    ::System::Int32 CalculateCurAddValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_CALCULATECURADDVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_CALCULATECURADDVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculatePerfectPassAddValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculatePerfectPassAddValue { static constexpr ::std::uintptr_t rva = 0xE6904C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculatePerfectPassAddValue"; using Fn = Fn_CalculatePerfectPassAddValue; };
    ::System::Int32 CalculatePerfectPassAddValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_CALCULATEPERFECTPASSADDVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_CALCULATEPERFECTPASSADDVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CalculateCake = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_CalculateCake { static constexpr ::std::uintptr_t rva = 0xE68E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateCake"; using Fn = Fn_m_CalculateCake; };
    ::System::Int32 m_CalculateCake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_CALCULATECAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_CALCULATECAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CalculateChest = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_CalculateChest { static constexpr ::std::uintptr_t rva = 0xE690360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateChest"; using Fn = Fn_m_CalculateChest; };
    ::System::Int32 m_CalculateChest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_CALCULATECHEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_CALCULATECHEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetEquipScore = ::System::Int32 (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_m_GetEquipScore { static constexpr ::std::uintptr_t rva = 0xE690770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEquipScore"; using Fn = Fn_m_GetEquipScore; };
    ::System::Int32 m_GetEquipScore(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GETEQUIPSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GETEQUIPSCORE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CalculateEquip = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_CalculateEquip { static constexpr ::std::uintptr_t rva = 0xE68EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateEquip"; using Fn = Fn_m_CalculateEquip; };
    ::System::Int32 m_CalculateEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_CALCULATEEQUIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_CALCULATEEQUIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CalculatePerfectPassAddValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_CalculatePerfectPassAddValue { static constexpr ::std::uintptr_t rva = 0xE690580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculatePerfectPassAddValue"; using Fn = Fn_m_CalculatePerfectPassAddValue; };
    ::System::Int32 m_CalculatePerfectPassAddValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_CALCULATEPERFECTPASSADDVALUE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_CALCULATEPERFECTPASSADDVALUE_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_RuleConfig = ::RPG::GameCore::GridFightTraitBonusAddRuleConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_RuleConfig { static constexpr ::std::uintptr_t rva = 0xE68E010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__RuleConfig"; using Fn = Fn_get_u_RuleConfig; };
    ::RPG::GameCore::GridFightTraitBonusAddRuleConfigRow* get_u_RuleConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_RULECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightTraitBonusAddRuleConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_RULECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ParamConfig = ::RPG::GameCore::GridFightTraitEffectLayerParamConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ParamConfig { static constexpr ::std::uintptr_t rva = 0xE6906F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ParamConfig"; using Fn = Fn_get_u_ParamConfig; };
    ::RPG::GameCore::GridFightTraitEffectLayerParamConfigRow* get_u_ParamConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_PARAMCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightTraitEffectLayerParamConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_PARAMCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CakeEffectID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_CakeEffectID { static constexpr ::std::uintptr_t rva = 0xE690890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CakeEffectID"; using Fn = Fn_get_CakeEffectID; };
    static ::System::UInt32 get_CakeEffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_CAKEEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_CAKEEFFECTID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ChestEffectID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_ChestEffectID { static constexpr ::std::uintptr_t rva = 0xE690990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChestEffectID"; using Fn = Fn_get_ChestEffectID; };
    static ::System::UInt32 get_ChestEffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_CHESTEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_CHESTEFFECTID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_WolfEffectID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_WolfEffectID { static constexpr ::std::uintptr_t rva = 0xE690A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WolfEffectID"; using Fn = Fn_get_WolfEffectID; };
    static ::System::UInt32 get_WolfEffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_WOLFEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_WOLFEFFECTID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_MoonBonusEffectID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_MoonBonusEffectID { static constexpr ::std::uintptr_t rva = 0xE690B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoonBonusEffectID"; using Fn = Fn_get_MoonBonusEffectID; };
    static ::System::UInt32 get_MoonBonusEffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_MOONBONUSEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_MOONBONUSEFFECTID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPreparationIndicator = ::RPG::Client::GridFightPreparationTraitEffectIndicator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPreparationIndicator { static constexpr ::std::uintptr_t rva = 0xE690FB0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetPreparationIndicator"; using Fn = Fn_GetPreparationIndicator; };
    ::RPG::Client::GridFightPreparationTraitEffectIndicator* GetPreparationIndicator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GETPREPARATIONINDICATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPreparationTraitEffectIndicator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GETPREPARATIONINDICATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightPreparationTraitEffectIndicator* CallVirtual_GetPreparationIndicator() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightPreparationTraitEffectIndicator*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_InitConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitConfig { static constexpr ::std::uintptr_t rva = 0xE690D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitConfig"; using Fn = Fn_InitConfig; };
    ::System::Void InitConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_INITCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_INITCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnUpdate = ::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0xE6910C0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    ::System::Void OnUpdate(::MGBHKCMHDOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate(::MGBHKCMHDOK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_OnTraitChange = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnTraitChange { static constexpr ::std::uintptr_t rva = 0xE6915F0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnTraitChange"; using Fn = Fn_OnTraitChange; };
    ::System::Void OnTraitChange(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_ONTRAITCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_ONTRAITCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTraitChange(::System::UInt32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_UpdatePreparationIndicatorState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdatePreparationIndicatorState { static constexpr ::std::uintptr_t rva = 0xE691690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePreparationIndicatorState"; using Fn = Fn_UpdatePreparationIndicatorState; };
    ::System::Void UpdatePreparationIndicatorState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_UPDATEPREPARATIONINDICATORSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_UPDATEPREPARATIONINDICATORSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentBonusLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentBonusLevel { static constexpr ::std::uintptr_t rva = 0xE6916F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentBonusLevel"; using Fn = Fn_GetCurrentBonusLevel; };
    ::System::UInt32 GetCurrentBonusLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GETCURRENTBONUSLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GETCURRENTBONUSLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBonusLevel = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBonusLevel { static constexpr ::std::uintptr_t rva = 0xE691740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBonusLevel"; using Fn = Fn_GetBonusLevel; };
    static ::System::UInt32 GetBonusLevel(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GETBONUSLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GETBONUSLEVEL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetNextBonusThreshold = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextBonusThreshold { static constexpr ::std::uintptr_t rva = 0xE691910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextBonusThreshold"; using Fn = Fn_GetNextBonusThreshold; };
    ::System::UInt32 GetNextBonusThreshold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GETNEXTBONUSTHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GETNEXTBONUSTHRESHOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentBonusConfig = ::RPG::Client::GridFightTraitBonusConfig* (*)(void*, ::RPG::GameCore::GridFightTraitBonusType, const ::MethodInfo*);
    struct Hook_GetCurrentBonusConfig { static constexpr ::std::uintptr_t rva = 0xE691AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentBonusConfig"; using Fn = Fn_GetCurrentBonusConfig; };
    ::RPG::Client::GridFightTraitBonusConfig* GetCurrentBonusConfig(::RPG::GameCore::GridFightTraitBonusType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GETCURRENTBONUSCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitBonusConfig* (*)(void*, ::RPG::GameCore::GridFightTraitBonusType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GETCURRENTBONUSCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentEffectLayerConfig = ::RPG::GameCore::GridFightTraitEffectLayerParamConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentEffectLayerConfig { static constexpr ::std::uintptr_t rva = 0xE691BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentEffectLayerConfig"; using Fn = Fn_GetCurrentEffectLayerConfig; };
    ::RPG::GameCore::GridFightTraitEffectLayerParamConfigRow* GetCurrentEffectLayerConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GETCURRENTEFFECTLAYERCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightTraitEffectLayerParamConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GETCURRENTEFFECTLAYERCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckCanGetBonus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckCanGetBonus { static constexpr ::std::uintptr_t rva = 0xE691310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckCanGetBonus"; using Fn = Fn_m_CheckCanGetBonus; };
    ::System::Boolean m_CheckCanGetBonus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_CHECKCANGETBONUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_CHECKCANGETBONUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurrentThresholdConfig = ::RPG::GameCore::GridFightTraitBonusThresholdConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurrentThresholdConfig { static constexpr ::std::uintptr_t rva = 0xE691C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurrentThresholdConfig"; using Fn = Fn_m_GetCurrentThresholdConfig; };
    ::RPG::GameCore::GridFightTraitBonusThresholdConfigRow* m_GetCurrentThresholdConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GETCURRENTTHRESHOLDCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightTraitBonusThresholdConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GETCURRENTTHRESHOLDCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurrentEnhanceThresholdConfig = ::RPG::GameCore::GridFightTraitBonusThresholdConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurrentEnhanceThresholdConfig { static constexpr ::std::uintptr_t rva = 0xE691D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurrentEnhanceThresholdConfig"; using Fn = Fn_m_GetCurrentEnhanceThresholdConfig; };
    ::RPG::GameCore::GridFightTraitBonusThresholdConfigRow* m_GetCurrentEnhanceThresholdConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GETCURRENTENHANCETHRESHOLDCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightTraitBonusThresholdConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GETCURRENTENHANCETHRESHOLDCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Layer = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Layer { static constexpr ::std::uintptr_t rva = 0xE691E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Layer"; using Fn = Fn_get_Layer; };
    ::System::UInt32 get_Layer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_LAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_LAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Layer = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Layer { static constexpr ::std::uintptr_t rva = 0xE691E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Layer"; using Fn = Fn_set_Layer; };
    ::System::Void set_Layer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_SET_LAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_SET_LAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PreviousLayer = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviousLayer { static constexpr ::std::uintptr_t rva = 0xE691E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviousLayer"; using Fn = Fn_get_PreviousLayer; };
    ::System::UInt32 get_PreviousLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_PREVIOUSLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_PREVIOUSLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PreviousLayer = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PreviousLayer { static constexpr ::std::uintptr_t rva = 0xE691E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PreviousLayer"; using Fn = Fn_set_PreviousLayer; };
    ::System::Void set_PreviousLayer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_SET_PREVIOUSLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_SET_PREVIOUSLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanGetBonus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanGetBonus { static constexpr ::std::uintptr_t rva = 0xE691EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanGetBonus"; using Fn = Fn_get_CanGetBonus; };
    ::System::Boolean get_CanGetBonus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_CANGETBONUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_CANGETBONUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CanGetBonus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanGetBonus { static constexpr ::std::uintptr_t rva = 0xE691EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanGetBonus"; using Fn = Fn_set_CanGetBonus; };
    ::System::Void set_CanGetBonus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_SET_CANGETBONUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_SET_CANGETBONUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ResultData = ::RPG::Client::GridFightBonusResultData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultData { static constexpr ::std::uintptr_t rva = 0xE691EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResultData"; using Fn = Fn_get_ResultData; };
    ::RPG::Client::GridFightBonusResultData* get_ResultData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_RESULTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBonusResultData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_RESULTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ResultData = ::System::Void (*)(void*, ::RPG::Client::GridFightBonusResultData*, const ::MethodInfo*);
    struct Hook_set_ResultData { static constexpr ::std::uintptr_t rva = 0xE691ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ResultData"; using Fn = Fn_set_ResultData; };
    ::System::Void set_ResultData(::RPG::Client::GridFightBonusResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_SET_RESULTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightBonusResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_SET_RESULTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ThresholdConfig = ::RPG::GameCore::GridFightTraitBonusThresholdConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ThresholdConfig { static constexpr ::std::uintptr_t rva = 0xE691EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ThresholdConfig"; using Fn = Fn_get_ThresholdConfig; };
    ::RPG::GameCore::GridFightTraitBonusThresholdConfigRow* get_ThresholdConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_THRESHOLDCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightTraitBonusThresholdConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_THRESHOLDCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnhanceThresConfig = ::RPG::GameCore::GridFightTraitBonusThresholdConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnhanceThresConfig { static constexpr ::std::uintptr_t rva = 0xE691F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnhanceThresConfig"; using Fn = Fn_get_EnhanceThresConfig; };
    ::RPG::GameCore::GridFightTraitBonusThresholdConfigRow* get_EnhanceThresConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_ENHANCETHRESCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightTraitBonusThresholdConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_ENHANCETHRESCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BonusTypeConfigs = ::Il2CppList<::RPG::Client::GridFightTraitBonusConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BonusTypeConfigs { static constexpr ::std::uintptr_t rva = 0xE691F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BonusTypeConfigs"; using Fn = Fn_get_BonusTypeConfigs; };
    ::Il2CppList<::RPG::Client::GridFightTraitBonusConfig*>* get_BonusTypeConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_BONUSTYPECONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitBonusConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_BONUSTYPECONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnhanceTypeConfigs = ::Il2CppList<::RPG::Client::GridFightTraitBonusConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnhanceTypeConfigs { static constexpr ::std::uintptr_t rva = 0xE6920E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnhanceTypeConfigs"; using Fn = Fn_get_EnhanceTypeConfigs; };
    ::Il2CppList<::RPG::Client::GridFightTraitBonusConfig*>* get_EnhanceTypeConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_ENHANCETYPECONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitBonusConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_ENHANCETYPECONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurBonusConfig = ::RPG::Client::GridFightTraitBonusConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurBonusConfig { static constexpr ::std::uintptr_t rva = 0xE692240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurBonusConfig"; using Fn = Fn_get_CurBonusConfig; };
    ::RPG::Client::GridFightTraitBonusConfig* get_CurBonusConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_CURBONUSCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitBonusConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_CURBONUSCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextBonusConfig = ::RPG::Client::GridFightTraitBonusConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextBonusConfig { static constexpr ::std::uintptr_t rva = 0xE692310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextBonusConfig"; using Fn = Fn_get_NextBonusConfig; };
    ::RPG::Client::GridFightTraitBonusConfig* get_NextBonusConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_NEXTBONUSCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitBonusConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_NEXTBONUSCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextEnhanceConfig = ::RPG::Client::GridFightTraitBonusConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextEnhanceConfig { static constexpr ::std::uintptr_t rva = 0xE6923E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextEnhanceConfig"; using Fn = Fn_get_NextEnhanceConfig; };
    ::RPG::Client::GridFightTraitBonusConfig* get_NextEnhanceConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_NEXTENHANCECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitBonusConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_NEXTENHANCECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurEnhanceConfig = ::RPG::Client::GridFightTraitBonusConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurEnhanceConfig { static constexpr ::std::uintptr_t rva = 0xE6924B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurEnhanceConfig"; using Fn = Fn_get_CurEnhanceConfig; };
    ::RPG::Client::GridFightTraitBonusConfig* get_CurEnhanceConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_CURENHANCECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitBonusConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_CURENHANCECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurBonusIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurBonusIndex { static constexpr ::std::uintptr_t rva = 0xE692580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurBonusIndex"; using Fn = Fn_get_CurBonusIndex; };
    ::System::Int32 get_CurBonusIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_CURBONUSINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_CURBONUSINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurEnhanceIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurEnhanceIndex { static constexpr ::std::uintptr_t rva = 0xE692630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurEnhanceIndex"; using Fn = Fn_get_CurEnhanceIndex; };
    ::System::Int32 get_CurEnhanceIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_CURENHANCEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_CURENHANCEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurEnhanceLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurEnhanceLevel { static constexpr ::std::uintptr_t rva = 0xE691E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurEnhanceLevel"; using Fn = Fn_get_CurEnhanceLevel; };
    ::System::Int32 get_CurEnhanceLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_CURENHANCELEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_CURENHANCELEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurBonusLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurBonusLevel { static constexpr ::std::uintptr_t rva = 0xE691D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurBonusLevel"; using Fn = Fn_get_CurBonusLevel; };
    ::System::Int32 get_CurBonusLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_CURBONUSLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_CURBONUSLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMaxBonus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMaxBonus { static constexpr ::std::uintptr_t rva = 0xE6926E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMaxBonus"; using Fn = Fn_get_IsMaxBonus; };
    ::System::Boolean get_IsMaxBonus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_ISMAXBONUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_ISMAXBONUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMaxEnhance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMaxEnhance { static constexpr ::std::uintptr_t rva = 0xE6927B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMaxEnhance"; using Fn = Fn_get_IsMaxEnhance; };
    ::System::Boolean get_IsMaxEnhance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_ISMAXENHANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_ISMAXENHANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn__get_CurBonusConfig_b_u_61_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitBonusConfig*, const ::MethodInfo*);
    struct Hook__get_CurBonusConfig_b_u_61_0 { static constexpr ::std::uintptr_t rva = 0xE692880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_CurBonusConfig>b__61_0"; using Fn = Fn__get_CurBonusConfig_b_u_61_0; };
    ::System::Boolean _get_CurBonusConfig_b_u_61_0(::RPG::Client::GridFightTraitBonusConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_CURBONUSCONFIG_B_61_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitBonusConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_CURBONUSCONFIG_B_61_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_NextBonusConfig_b_u_63_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitBonusConfig*, const ::MethodInfo*);
    struct Hook__get_NextBonusConfig_b_u_63_0 { static constexpr ::std::uintptr_t rva = 0xE6928E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_NextBonusConfig>b__63_0"; using Fn = Fn__get_NextBonusConfig_b_u_63_0; };
    ::System::Boolean _get_NextBonusConfig_b_u_63_0(::RPG::Client::GridFightTraitBonusConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_NEXTBONUSCONFIG_B_63_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitBonusConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_NEXTBONUSCONFIG_B_63_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_NextEnhanceConfig_b_u_65_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitBonusConfig*, const ::MethodInfo*);
    struct Hook__get_NextEnhanceConfig_b_u_65_0 { static constexpr ::std::uintptr_t rva = 0xE692940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_NextEnhanceConfig>b__65_0"; using Fn = Fn__get_NextEnhanceConfig_b_u_65_0; };
    ::System::Boolean _get_NextEnhanceConfig_b_u_65_0(::RPG::Client::GridFightTraitBonusConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_NEXTENHANCECONFIG_B_65_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitBonusConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_NEXTENHANCECONFIG_B_65_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_CurEnhanceConfig_b_u_67_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitBonusConfig*, const ::MethodInfo*);
    struct Hook__get_CurEnhanceConfig_b_u_67_0 { static constexpr ::std::uintptr_t rva = 0xE6929A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_CurEnhanceConfig>b__67_0"; using Fn = Fn__get_CurEnhanceConfig_b_u_67_0; };
    ::System::Boolean _get_CurEnhanceConfig_b_u_67_0(::RPG::Client::GridFightTraitBonusConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_CURENHANCECONFIG_B_67_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitBonusConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEEFFECT_GET_CURENHANCECONFIG_B_67_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitSpaceEffect) == 0x58, "GridFightTraitSpaceEffect size mismatch");
static_assert(offsetof(GridFightTraitSpaceEffect, m_PreparationIndicator) == 0x30, "GridFightTraitSpaceEffect.m_PreparationIndicator offset mismatch");
static_assert(offsetof(GridFightTraitSpaceEffect, BonusConfigs) == 0x38, "GridFightTraitSpaceEffect.BonusConfigs offset mismatch");
static_assert(offsetof(GridFightTraitSpaceEffect, m_ResultData_k_u_BackingField) == 0x40, "GridFightTraitSpaceEffect.m_ResultData_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitSpaceEffect, m_PreviousLayer_k_u_BackingField) == 0x48, "GridFightTraitSpaceEffect.m_PreviousLayer_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitSpaceEffect, m_ElationTraitEffectID) == 0x4C, "GridFightTraitSpaceEffect.m_ElationTraitEffectID offset mismatch");
static_assert(offsetof(GridFightTraitSpaceEffect, m_CanGetBonus_k_u_BackingField) == 0x50, "GridFightTraitSpaceEffect.m_CanGetBonus_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitSpaceEffect, m_Layer_k_u_BackingField) == 0x54, "GridFightTraitSpaceEffect.m_Layer_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
