#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LightConeQuickGrowCalculator__GrowSimState.h"

#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE770C90)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xE7753C0)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_GET_RESULT_OFFSET UNITYSDK_OFFSET(0xE770DF0)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_SETEQUIPMENT_OFFSET UNITYSDK_OFFSET(0xE770ED0)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_SETRULECONTEXT_OFFSET UNITYSDK_OFFSET(0xE770F90)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_CLEARRULECONTEXT_OFFSET UNITYSDK_OFFSET(0xE771020)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_MARKDIRTY_OFFSET UNITYSDK_OFFSET(0xE770F50)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_TRYRECALCULATE_OFFSET UNITYSDK_OFFSET(0xE770E70)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_CALCULATE_OFFSET UNITYSDK_OFFSET(0xE771090)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_FILLREQCOSTLISTS_OFFSET UNITYSDK_OFFSET(0xE7721F0)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_FILLEXPUSAGESUMMARY_OFFSET UNITYSDK_OFFSET(0xE772680)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_RESOLVEFARMDEMAND_OFFSET UNITYSDK_OFFSET(0xE772EA0)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_FILLPREVIEWCOSTS_OFFSET UNITYSDK_OFFSET(0xE772880)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_BUILDLEVELUPCOSTSFORREQ_OFFSET UNITYSDK_OFFSET(0xE773350)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_BUILDPROMOTIONCOSTLIST_OFFSET UNITYSDK_OFFSET(0xE773460)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_APPENDPILEEQUIPMENTITEMCOSTS_OFFSET UNITYSDK_OFFSET(0xE773A50)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_CREATEPILEITEMCOST_OFFSET UNITYSDK_OFFSET(0xE773D10)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_SIMULATEGROW_OFFSET UNITYSDK_OFFSET(0xE771B90)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_DETERMINELEVELTARGET_OFFSET UNITYSDK_OFFSET(0xE773DA0)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_GETEXPCOSTFORLEVELS_OFFSET UNITYSDK_OFFSET(0xE773F30)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_GETTOTALAVAILABLEEXP_OFFSET UNITYSDK_OFFSET(0xE771AB0)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_TRYPROMOTION_OFFSET UNITYSDK_OFFSET(0xE773FB0)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_GETTARGETPROMOTIONLEVEL_OFFSET UNITYSDK_OFFSET(0xE771960)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_GETPROMOTIONMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xE771A30)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_GETLEVELMAXEXP_OFFSET UNITYSDK_OFFSET(0xE774300)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_GETREMAININGEXPTOPROMOTIONCAP_OFFSET UNITYSDK_OFFSET(0xE773870)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_CEILDIV_OFFSET UNITYSDK_OFFSET(0xE773900)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_BUILDEXPPLAN_OFFSET UNITYSDK_OFFSET(0xE773580)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_TRIMEXPOVERFLOW_OFFSET UNITYSDK_OFFSET(0xE774610)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_SUMMARIZEPILELIGHTCONES_OFFSET UNITYSDK_OFFSET(0xE7743E0)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_FINDEXPSOURCE_OFFSET UNITYSDK_OFFSET(0xE773960)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_GETAVAILABLEITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xE774120)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_BUILDEXPSOURCES_OFFSET UNITYSDK_OFFSET(0xE771640)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_BUILDEXPSOURCEBYEXPITEM_OFFSET UNITYSDK_OFFSET(0xE7748C0)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_BUILDEXPSOURCEBYEQUIPMENT_OFFSET UNITYSDK_OFFSET(0xE774B20)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_ISPILEENABLED_OFFSET UNITYSDK_OFFSET(0xE774DA0)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_COLLECTPILEEQUIPMENTS_OFFSET UNITYSDK_OFFSET(0xE774E40)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_CALCULATETOTALLIGHTCONECOUNT_OFFSET UNITYSDK_OFFSET(0xE7751F0)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_CALCULATE_B_21_0_OFFSET UNITYSDK_OFFSET(0xE7753D0)

namespace RPG::Client {
namespace offsets {
struct LightConeQuickGrowCalculator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68837u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PileEquipmentByConfig = 0x10u;
    static constexpr ::std::size_t kField_m_Result = 0x18u;
    static constexpr ::std::size_t kField_m_Equipment = 0x20u;
    static constexpr ::std::size_t kField_m_PileConfigIDs = 0x28u;
    static constexpr ::std::size_t kField_m_ExpSources = 0x30u;
    static constexpr ::std::size_t kField_m_HighestNonPileExpItemID = 0x38u;
    static constexpr ::std::size_t kField_m_RulePlayerLevel = 0x3Cu;
    static constexpr ::std::size_t kField_m_IsDirty = 0x40u;
    static constexpr ::std::size_t kField_m_RuleWorldLevel = 0x44u;
    static constexpr ::std::size_t kField_m_LightConeCanConvertCount = 0x48u;
    static constexpr ::std::size_t kField_m_HighestNonPileExpProvide = 0x4Cu;
    static constexpr ::std::uint32_t kStatic_m_CoinItemID = 0x9B60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE770C90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE7753C0u;
    static constexpr ::std::uintptr_t kRva_get_Result = 0xE770DF0u;
    static constexpr ::std::uintptr_t kRva_SetEquipment = 0xE770ED0u;
    static constexpr ::std::uintptr_t kRva_SetRuleContext = 0xE770F90u;
    static constexpr ::std::uintptr_t kRva_ClearRuleContext = 0xE771020u;
    static constexpr ::std::uintptr_t kRva_MarkDirty = 0xE770F50u;
    static constexpr ::std::uintptr_t kRva_m_TryRecalculate = 0xE770E70u;
    static constexpr ::std::uintptr_t kRva_m_Calculate = 0xE771090u;
    static constexpr ::std::uintptr_t kRva_m_FillReqCostLists = 0xE7721F0u;
    static constexpr ::std::uintptr_t kRva_m_FillExpUsageSummary = 0xE772680u;
    static constexpr ::std::uintptr_t kRva_m_ResolveFarmDemand = 0xE772EA0u;
    static constexpr ::std::uintptr_t kRva_m_FillPreviewCosts = 0xE772880u;
    static constexpr ::std::uintptr_t kRva_m_BuildLevelupCostsForReq = 0xE773350u;
    static constexpr ::std::uintptr_t kRva_m_BuildPromotionCostList = 0xE773460u;
    static constexpr ::std::uintptr_t kRva_m_AppendPileEquipmentItemCosts = 0xE773A50u;
    static constexpr ::std::uintptr_t kRva_m_CreatePileItemCost = 0xE773D10u;
    static constexpr ::std::uintptr_t kRva_m_SimulateGrow = 0xE771B90u;
    static constexpr ::std::uintptr_t kRva_m_DetermineLevelTarget = 0xE773DA0u;
    static constexpr ::std::uintptr_t kRva_m_GetExpCostForLevels = 0xE773F30u;
    static constexpr ::std::uintptr_t kRva_m_GetTotalAvailableExp = 0xE771AB0u;
    static constexpr ::std::uintptr_t kRva_m_TryPromotion = 0xE773FB0u;
    static constexpr ::std::uintptr_t kRva_m_GetTargetPromotionLevel = 0xE771960u;
    static constexpr ::std::uintptr_t kRva_m_GetPromotionMaxLevel = 0xE771A30u;
    static constexpr ::std::uintptr_t kRva_m_GetLevelMaxExp = 0xE774300u;
    static constexpr ::std::uintptr_t kRva_m_GetRemainingExpToPromotionCap = 0xE773870u;
    static constexpr ::std::uintptr_t kRva_m_CeilDiv = 0xE773900u;
    static constexpr ::std::uintptr_t kRva_m_BuildExpPlan = 0xE773580u;
    static constexpr ::std::uintptr_t kRva_m_TrimExpOverflow = 0xE774610u;
    static constexpr ::std::uintptr_t kRva_m_SummarizePileLightCones = 0xE7743E0u;
    static constexpr ::std::uintptr_t kRva_m_FindExpSource = 0xE773960u;
    static constexpr ::std::uintptr_t kRva_m_GetAvailableItemCount = 0xE774120u;
    static constexpr ::std::uintptr_t kRva_m_BuildExpSources = 0xE771640u;
    static constexpr ::std::uintptr_t kRva_m_BuildExpSourceByExpItem = 0xE7748C0u;
    static constexpr ::std::uintptr_t kRva_m_BuildExpSourceByEquipment = 0xE774B20u;
    static constexpr ::std::uintptr_t kRva_m_IsPileEnabled = 0xE774DA0u;
    static constexpr ::std::uintptr_t kRva_m_CollectPileEquipments = 0xE774E40u;
    static constexpr ::std::uintptr_t kRva_m_CalculateTotalLightConeCount = 0xE7751F0u;
    static constexpr ::std::uintptr_t kRva_u_u_Calculate_b_u_21_0 = 0xE7753D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightConeQuickGrowCalculator_TypeDefinitionIndex = 68837u;
#pragma pack(push, 1)
class LightConeQuickGrowCalculator : public ::Il2CppObject {
public:
    using GrowSimState = ::RPG::Client::LightConeQuickGrowCalculator__GrowSimState;
    using ExpSourceRow = ::RPG::Client::LightConeQuickGrowCalculator__ExpSourceRow;
    using ExpItemPlan = ::RPG::Client::LightConeQuickGrowCalculator__ExpItemPlan;
    using u_u_c = ::RPG::Client::LightConeQuickGrowCalculator__u_u_c;
    using u_u_c_u_DisplayClass22_0 = ::RPG::Client::LightConeQuickGrowCalculator__u_u_c_u_DisplayClass22_0;
    using u_u_c_u_DisplayClass23_0 = ::RPG::Client::LightConeQuickGrowCalculator__u_u_c_u_DisplayClass23_0;
    using u_u_c_u_DisplayClass24_0 = ::RPG::Client::LightConeQuickGrowCalculator__u_u_c_u_DisplayClass24_0;
    using u_u_c_u_DisplayClass26_0 = ::RPG::Client::LightConeQuickGrowCalculator__u_u_c_u_DisplayClass26_0;
    using u_u_c_u_DisplayClass27_0 = ::RPG::Client::LightConeQuickGrowCalculator__u_u_c_u_DisplayClass27_0;
    using u_u_c_u_DisplayClass49_0 = ::RPG::Client::LightConeQuickGrowCalculator__u_u_c_u_DisplayClass49_0;
    using u_u_c_u_DisplayClass50_0 = ::RPG::Client::LightConeQuickGrowCalculator__u_u_c_u_DisplayClass50_0;
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::EquipmentItemData*>*>* m_PileEquipmentByConfig; // 0x10
    ::RPG::Client::LightConeGrowPlanResult* m_Result; // 0x18
    ::RPG::Client::EquipmentItemData* m_Equipment; // 0x20
    ::Il2CppObject* m_PileConfigIDs; // 0x28
    ::Il2CppList<::RPG::Client::LightConeQuickGrowCalculator__ExpSourceRow*>* m_ExpSources; // 0x30
    ::System::UInt32 m_HighestNonPileExpItemID; // 0x38
    ::System::UInt32 m_RulePlayerLevel; // 0x3C
    ::System::Boolean m_IsDirty; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::UInt32 m_RuleWorldLevel; // 0x44
    ::System::Int32 m_LightConeCanConvertCount; // 0x48
    ::System::UInt32 m_HighestNonPileExpProvide; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_m_CoinItemID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(LightConeQuickGrowCalculator_TypeDefinitionIndex, 0x9B60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::EquipmentItemData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE770C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::EquipmentItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EquipmentItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE7753C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Result = ::RPG::Client::LightConeGrowPlanResult* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Result { static constexpr ::std::uintptr_t rva = 0xE770DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Result"; using Fn = Fn_get_Result; };
    ::RPG::Client::LightConeGrowPlanResult* get_Result(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_GET_RESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LightConeGrowPlanResult* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_GET_RESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetEquipment = ::System::Void (*)(void*, ::RPG::Client::EquipmentItemData*, const ::MethodInfo*);
    struct Hook_SetEquipment { static constexpr ::std::uintptr_t rva = 0xE770ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEquipment"; using Fn = Fn_SetEquipment; };
    ::System::Void SetEquipment(::RPG::Client::EquipmentItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_SETEQUIPMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EquipmentItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_SETEQUIPMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRuleContext = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetRuleContext { static constexpr ::std::uintptr_t rva = 0xE770F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRuleContext"; using Fn = Fn_SetRuleContext; };
    ::System::Void SetRuleContext(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_SETRULECONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_SETRULECONTEXT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearRuleContext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearRuleContext { static constexpr ::std::uintptr_t rva = 0xE771020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearRuleContext"; using Fn = Fn_ClearRuleContext; };
    ::System::Void ClearRuleContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_CLEARRULECONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_CLEARRULECONTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkDirty { static constexpr ::std::uintptr_t rva = 0xE770F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkDirty"; using Fn = Fn_MarkDirty; };
    ::System::Void MarkDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_MARKDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_MARKDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryRecalculate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryRecalculate { static constexpr ::std::uintptr_t rva = 0xE770E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRecalculate"; using Fn = Fn_m_TryRecalculate; };
    ::System::Void m_TryRecalculate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_TRYRECALCULATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_TRYRECALCULATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Calculate = ::RPG::Client::LightConeGrowPlanResult* (*)(void*, const ::MethodInfo*);
    struct Hook_m_Calculate { static constexpr ::std::uintptr_t rva = 0xE771090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Calculate"; using Fn = Fn_m_Calculate; };
    ::RPG::Client::LightConeGrowPlanResult* m_Calculate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_CALCULATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LightConeGrowPlanResult* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_CALCULATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FillReqCostLists = ::System::Void (*)(void*, ::RPG::Client::ItemCostCalculator*, ::NAIEKONLHAL*, ::NAIEKONLHAL*, ::RPG::Client::LightConeGrowPlanResult*, const ::MethodInfo*);
    struct Hook_m_FillReqCostLists { static constexpr ::std::uintptr_t rva = 0xE7721F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FillReqCostLists"; using Fn = Fn_m_FillReqCostLists; };
    ::System::Void m_FillReqCostLists(::RPG::Client::ItemCostCalculator* a1, ::NAIEKONLHAL* a2, ::NAIEKONLHAL* a3, ::RPG::Client::LightConeGrowPlanResult* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_FILLREQCOSTLISTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemCostCalculator*, ::NAIEKONLHAL*, ::NAIEKONLHAL*, ::RPG::Client::LightConeGrowPlanResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_FILLREQCOSTLISTS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_FillExpUsageSummary = ::System::Void (*)(void*, ::NAIEKONLHAL*, ::NAIEKONLHAL*, ::RPG::Client::LightConeGrowPlanResult*, const ::MethodInfo*);
    struct Hook_m_FillExpUsageSummary { static constexpr ::std::uintptr_t rva = 0xE772680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FillExpUsageSummary"; using Fn = Fn_m_FillExpUsageSummary; };
    ::System::Void m_FillExpUsageSummary(::NAIEKONLHAL* a1, ::NAIEKONLHAL* a2, ::RPG::Client::LightConeGrowPlanResult* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_FILLEXPUSAGESUMMARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAIEKONLHAL*, ::NAIEKONLHAL*, ::RPG::Client::LightConeGrowPlanResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_FILLEXPUSAGESUMMARY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ResolveFarmDemand = ::System::Void (*)(void*, ::RPG::Client::ItemCostCalculator*, ::NAIEKONLHAL*, ::NAIEKONLHAL*, ::RPG::Client::LightConeGrowPlanResult*, const ::MethodInfo*);
    struct Hook_m_ResolveFarmDemand { static constexpr ::std::uintptr_t rva = 0xE772EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResolveFarmDemand"; using Fn = Fn_m_ResolveFarmDemand; };
    ::System::Void m_ResolveFarmDemand(::RPG::Client::ItemCostCalculator* a1, ::NAIEKONLHAL* a2, ::NAIEKONLHAL* a3, ::RPG::Client::LightConeGrowPlanResult* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_RESOLVEFARMDEMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemCostCalculator*, ::NAIEKONLHAL*, ::NAIEKONLHAL*, ::RPG::Client::LightConeGrowPlanResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_RESOLVEFARMDEMAND_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_FillPreviewCosts = ::System::Void (*)(void*, ::NAIEKONLHAL*, ::NAIEKONLHAL*, ::RPG::Client::LightConeQuickGrowCalculator__GrowSimState, ::RPG::Client::LightConeGrowPlanResult*, const ::MethodInfo*);
    struct Hook_m_FillPreviewCosts { static constexpr ::std::uintptr_t rva = 0xE772880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FillPreviewCosts"; using Fn = Fn_m_FillPreviewCosts; };
    ::System::Void m_FillPreviewCosts(::NAIEKONLHAL* a1, ::NAIEKONLHAL* a2, ::RPG::Client::LightConeQuickGrowCalculator__GrowSimState a3, ::RPG::Client::LightConeGrowPlanResult* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_FILLPREVIEWCOSTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAIEKONLHAL*, ::NAIEKONLHAL*, ::RPG::Client::LightConeQuickGrowCalculator__GrowSimState, ::RPG::Client::LightConeGrowPlanResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_FILLPREVIEWCOSTS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_BuildLevelupCostsForReq = ::Il2CppList<::Proto::ItemCost*>* (*)(void*, ::NAIEKONLHAL*, const ::MethodInfo*);
    struct Hook_m_BuildLevelupCostsForReq { static constexpr ::std::uintptr_t rva = 0xE773350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildLevelupCostsForReq"; using Fn = Fn_m_BuildLevelupCostsForReq; };
    ::Il2CppList<::Proto::ItemCost*>* m_BuildLevelupCostsForReq(::NAIEKONLHAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_BUILDLEVELUPCOSTSFORREQ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Proto::ItemCost*>* (*)(void*, ::NAIEKONLHAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_BUILDLEVELUPCOSTSFORREQ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildPromotionCostList = ::Il2CppList<::Proto::ItemCost*>* (*)(void*, ::NAIEKONLHAL*, const ::MethodInfo*);
    struct Hook_m_BuildPromotionCostList { static constexpr ::std::uintptr_t rva = 0xE773460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildPromotionCostList"; using Fn = Fn_m_BuildPromotionCostList; };
    ::Il2CppList<::Proto::ItemCost*>* m_BuildPromotionCostList(::NAIEKONLHAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_BUILDPROMOTIONCOSTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Proto::ItemCost*>* (*)(void*, ::NAIEKONLHAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_BUILDPROMOTIONCOSTLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AppendPileEquipmentItemCosts = ::System::Void (*)(void*, ::Il2CppList<::Proto::ItemCost*>*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AppendPileEquipmentItemCosts { static constexpr ::std::uintptr_t rva = 0xE773A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AppendPileEquipmentItemCosts"; using Fn = Fn_m_AppendPileEquipmentItemCosts; };
    ::System::Void m_AppendPileEquipmentItemCosts(::Il2CppList<::Proto::ItemCost*>* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_APPENDPILEEQUIPMENTITEMCOSTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Proto::ItemCost*>*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_APPENDPILEEQUIPMENTITEMCOSTS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CreatePileItemCost = ::Proto::ItemCost* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CreatePileItemCost { static constexpr ::std::uintptr_t rva = 0xE773D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreatePileItemCost"; using Fn = Fn_m_CreatePileItemCost; };
    static ::Proto::ItemCost* m_CreatePileItemCost(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_CREATEPILEITEMCOST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::ItemCost* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_CREATEPILEITEMCOST_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_SimulateGrow = ::RPG::Client::LightConeQuickGrowCalculator__GrowSimState (*)(void*, ::RPG::Client::ItemCostCalculator*, ::NAIEKONLHAL*, ::NAIEKONLHAL*, ::RPG::Client::LightConeQuickGrowCalculator__GrowSimState, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::Client::LightConeGrowPlanResult*, const ::MethodInfo*);
    struct Hook_m_SimulateGrow { static constexpr ::std::uintptr_t rva = 0xE771B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SimulateGrow"; using Fn = Fn_m_SimulateGrow; };
    ::RPG::Client::LightConeQuickGrowCalculator__GrowSimState m_SimulateGrow(::RPG::Client::ItemCostCalculator* a1, ::NAIEKONLHAL* a2, ::NAIEKONLHAL* a3, ::RPG::Client::LightConeQuickGrowCalculator__GrowSimState a4, ::System::UInt32 a5, ::System::UInt32 a6, ::System::UInt32 a7, ::RPG::Client::LightConeGrowPlanResult* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_SIMULATEGROW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LightConeQuickGrowCalculator__GrowSimState (*)(void*, ::RPG::Client::ItemCostCalculator*, ::NAIEKONLHAL*, ::NAIEKONLHAL*, ::RPG::Client::LightConeQuickGrowCalculator__GrowSimState, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::Client::LightConeGrowPlanResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_SIMULATEGROW_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_m_DetermineLevelTarget = ::Il2CppObject* (*)(void*, ::NAIEKONLHAL*, ::RPG::Client::LightConeQuickGrowCalculator__GrowSimState, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_DetermineLevelTarget { static constexpr ::std::uintptr_t rva = 0xE773DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DetermineLevelTarget"; using Fn = Fn_m_DetermineLevelTarget; };
    ::Il2CppObject* m_DetermineLevelTarget(::NAIEKONLHAL* a1, ::RPG::Client::LightConeQuickGrowCalculator__GrowSimState a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_DETERMINELEVELTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::NAIEKONLHAL*, ::RPG::Client::LightConeQuickGrowCalculator__GrowSimState, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_DETERMINELEVELTARGET_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_GetExpCostForLevels = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetExpCostForLevels { static constexpr ::std::uintptr_t rva = 0xE773F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetExpCostForLevels"; using Fn = Fn_m_GetExpCostForLevels; };
    ::System::UInt32 m_GetExpCostForLevels(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_GETEXPCOSTFORLEVELS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_GETEXPCOSTFORLEVELS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetTotalAvailableExp = ::System::UInt32 (*)(void*, ::NAIEKONLHAL*, const ::MethodInfo*);
    struct Hook_m_GetTotalAvailableExp { static constexpr ::std::uintptr_t rva = 0xE771AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTotalAvailableExp"; using Fn = Fn_m_GetTotalAvailableExp; };
    ::System::UInt32 m_GetTotalAvailableExp(::NAIEKONLHAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_GETTOTALAVAILABLEEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::NAIEKONLHAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_GETTOTALAVAILABLEEXP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryPromotion = ::System::Boolean (*)(void*, ::RPG::Client::ItemCostCalculator*, ::NAIEKONLHAL*, ::RPG::Client::LightConeQuickGrowCalculator__GrowSimState*, const ::MethodInfo*);
    struct Hook_m_TryPromotion { static constexpr ::std::uintptr_t rva = 0xE773FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryPromotion"; using Fn = Fn_m_TryPromotion; };
    ::System::Boolean m_TryPromotion(::RPG::Client::ItemCostCalculator* a1, ::NAIEKONLHAL* a2, ::RPG::Client::LightConeQuickGrowCalculator__GrowSimState* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_TRYPROMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ItemCostCalculator*, ::NAIEKONLHAL*, ::RPG::Client::LightConeQuickGrowCalculator__GrowSimState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_TRYPROMOTION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetTargetPromotionLevel = ::System::UInt32 (*)(void*, ::RPG::Client::EquipmentItemData*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetTargetPromotionLevel { static constexpr ::std::uintptr_t rva = 0xE771960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTargetPromotionLevel"; using Fn = Fn_m_GetTargetPromotionLevel; };
    ::System::UInt32 m_GetTargetPromotionLevel(::RPG::Client::EquipmentItemData* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_GETTARGETPROMOTIONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::EquipmentItemData*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_GETTARGETPROMOTIONLEVEL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetPromotionMaxLevel = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetPromotionMaxLevel { static constexpr ::std::uintptr_t rva = 0xE771A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPromotionMaxLevel"; using Fn = Fn_m_GetPromotionMaxLevel; };
    ::System::UInt32 m_GetPromotionMaxLevel(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_GETPROMOTIONMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_GETPROMOTIONMAXLEVEL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetLevelMaxExp = ::System::UInt32 (*)(void*, ::RPG::Client::EquipmentItemData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetLevelMaxExp { static constexpr ::std::uintptr_t rva = 0xE774300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLevelMaxExp"; using Fn = Fn_m_GetLevelMaxExp; };
    ::System::UInt32 m_GetLevelMaxExp(::RPG::Client::EquipmentItemData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_GETLEVELMAXEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::EquipmentItemData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_GETLEVELMAXEXP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetRemainingExpToPromotionCap = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetRemainingExpToPromotionCap { static constexpr ::std::uintptr_t rva = 0xE773870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRemainingExpToPromotionCap"; using Fn = Fn_m_GetRemainingExpToPromotionCap; };
    ::System::UInt32 m_GetRemainingExpToPromotionCap(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_GETREMAININGEXPTOPROMOTIONCAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_GETREMAININGEXPTOPROMOTIONCAP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CeilDiv = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CeilDiv { static constexpr ::std::uintptr_t rva = 0xE773900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CeilDiv"; using Fn = Fn_m_CeilDiv; };
    ::System::UInt32 m_CeilDiv(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_CEILDIV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_CEILDIV_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_BuildExpPlan = ::RPG::Client::LightConeQuickGrowCalculator__ExpItemPlan* (*)(void*, ::NAIEKONLHAL*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_BuildExpPlan { static constexpr ::std::uintptr_t rva = 0xE773580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildExpPlan"; using Fn = Fn_m_BuildExpPlan; };
    ::RPG::Client::LightConeQuickGrowCalculator__ExpItemPlan* m_BuildExpPlan(::NAIEKONLHAL* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_BUILDEXPPLAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LightConeQuickGrowCalculator__ExpItemPlan* (*)(void*, ::NAIEKONLHAL*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_BUILDEXPPLAN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TrimExpOverflow = ::System::Void (*)(void*, ::RPG::Client::LightConeQuickGrowCalculator__ExpItemPlan*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TrimExpOverflow { static constexpr ::std::uintptr_t rva = 0xE774610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TrimExpOverflow"; using Fn = Fn_m_TrimExpOverflow; };
    ::System::Void m_TrimExpOverflow(::RPG::Client::LightConeQuickGrowCalculator__ExpItemPlan* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_TRIMEXPOVERFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LightConeQuickGrowCalculator__ExpItemPlan*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_TRIMEXPOVERFLOW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SummarizePileLightCones = ::System::Void (*)(void*, ::RPG::Client::LightConeQuickGrowCalculator__ExpItemPlan*, const ::MethodInfo*);
    struct Hook_m_SummarizePileLightCones { static constexpr ::std::uintptr_t rva = 0xE7743E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SummarizePileLightCones"; using Fn = Fn_m_SummarizePileLightCones; };
    ::System::Void m_SummarizePileLightCones(::RPG::Client::LightConeQuickGrowCalculator__ExpItemPlan* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_SUMMARIZEPILELIGHTCONES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LightConeQuickGrowCalculator__ExpItemPlan*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_SUMMARIZEPILELIGHTCONES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FindExpSource = ::RPG::Client::LightConeQuickGrowCalculator__ExpSourceRow* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_FindExpSource { static constexpr ::std::uintptr_t rva = 0xE773960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindExpSource"; using Fn = Fn_m_FindExpSource; };
    ::RPG::Client::LightConeQuickGrowCalculator__ExpSourceRow* m_FindExpSource(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_FINDEXPSOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LightConeQuickGrowCalculator__ExpSourceRow* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_FINDEXPSOURCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAvailableItemCount = ::System::UInt32 (*)(void*, ::System::UInt32, ::NAIEKONLHAL*, const ::MethodInfo*);
    struct Hook_m_GetAvailableItemCount { static constexpr ::std::uintptr_t rva = 0xE774120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAvailableItemCount"; using Fn = Fn_m_GetAvailableItemCount; };
    ::System::UInt32 m_GetAvailableItemCount(::System::UInt32 a1, ::NAIEKONLHAL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_GETAVAILABLEITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::NAIEKONLHAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_GETAVAILABLEITEMCOUNT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_BuildExpSources = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildExpSources { static constexpr ::std::uintptr_t rva = 0xE771640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildExpSources"; using Fn = Fn_m_BuildExpSources; };
    ::System::Void m_BuildExpSources(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_BUILDEXPSOURCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_BUILDEXPSOURCES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildExpSourceByExpItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildExpSourceByExpItem { static constexpr ::std::uintptr_t rva = 0xE7748C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildExpSourceByExpItem"; using Fn = Fn_m_BuildExpSourceByExpItem; };
    ::System::Void m_BuildExpSourceByExpItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_BUILDEXPSOURCEBYEXPITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_BUILDEXPSOURCEBYEXPITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildExpSourceByEquipment = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildExpSourceByEquipment { static constexpr ::std::uintptr_t rva = 0xE774B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildExpSourceByEquipment"; using Fn = Fn_m_BuildExpSourceByEquipment; };
    ::System::Void m_BuildExpSourceByEquipment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_BUILDEXPSOURCEBYEQUIPMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_BUILDEXPSOURCEBYEQUIPMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsPileEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsPileEnabled { static constexpr ::std::uintptr_t rva = 0xE774DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsPileEnabled"; using Fn = Fn_m_IsPileEnabled; };
    ::System::Boolean m_IsPileEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_ISPILEENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_ISPILEENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CollectPileEquipments = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CollectPileEquipments { static constexpr ::std::uintptr_t rva = 0xE774E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectPileEquipments"; using Fn = Fn_m_CollectPileEquipments; };
    ::System::Void m_CollectPileEquipments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_COLLECTPILEEQUIPMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_COLLECTPILEEQUIPMENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CalculateTotalLightConeCount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CalculateTotalLightConeCount { static constexpr ::std::uintptr_t rva = 0xE7751F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateTotalLightConeCount"; using Fn = Fn_m_CalculateTotalLightConeCount; };
    ::System::Void m_CalculateTotalLightConeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_CALCULATETOTALLIGHTCONECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_CALCULATETOTALLIGHTCONECOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Calculate_b_u_21_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::ItemConfig*, const ::MethodInfo*);
    struct Hook_u_u_Calculate_b_u_21_0 { static constexpr ::std::uintptr_t rva = 0xE7753D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Calculate>b__21_0"; using Fn = Fn_u_u_Calculate_b_u_21_0; };
    ::System::Boolean u_u_Calculate_b_u_21_0(::RPG::GameCore::ItemConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_CALCULATE_B_21_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_CALCULATE_B_21_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightConeQuickGrowCalculator) == 0x50, "LightConeQuickGrowCalculator size mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator, m_PileEquipmentByConfig) == 0x10, "LightConeQuickGrowCalculator.m_PileEquipmentByConfig offset mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator, m_Result) == 0x18, "LightConeQuickGrowCalculator.m_Result offset mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator, m_Equipment) == 0x20, "LightConeQuickGrowCalculator.m_Equipment offset mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator, m_PileConfigIDs) == 0x28, "LightConeQuickGrowCalculator.m_PileConfigIDs offset mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator, m_ExpSources) == 0x30, "LightConeQuickGrowCalculator.m_ExpSources offset mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator, m_HighestNonPileExpItemID) == 0x38, "LightConeQuickGrowCalculator.m_HighestNonPileExpItemID offset mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator, m_RulePlayerLevel) == 0x3C, "LightConeQuickGrowCalculator.m_RulePlayerLevel offset mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator, m_IsDirty) == 0x40, "LightConeQuickGrowCalculator.m_IsDirty offset mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator, m_RuleWorldLevel) == 0x44, "LightConeQuickGrowCalculator.m_RuleWorldLevel offset mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator, m_LightConeCanConvertCount) == 0x48, "LightConeQuickGrowCalculator.m_LightConeCanConvertCount offset mismatch");
static_assert(offsetof(LightConeQuickGrowCalculator, m_HighestNonPileExpProvide) == 0x4C, "LightConeQuickGrowCalculator.m_HighestNonPileExpProvide offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
