#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/av/AvatarQuickGrowCalculator__GrowSimState.h"

#define RPG_CLIENT_AVATARQUICKGROWCALCULATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xD95BD40)
#define RPG_CLIENT_AVATARQUICKGROWCALCULATOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xD95F250)
#define RPG_CLIENT_AVATARQUICKGROWCALCULATOR_GET_RESULT_OFFSET UNITYSDK_OFFSET(0xD95BD50)
#define RPG_CLIENT_AVATARQUICKGROWCALCULATOR_SETAVATAR_OFFSET UNITYSDK_OFFSET(0xD95BE30)
#define RPG_CLIENT_AVATARQUICKGROWCALCULATOR_SETRULECONTEXT_OFFSET UNITYSDK_OFFSET(0xD95BEF0)
#define RPG_CLIENT_AVATARQUICKGROWCALCULATOR_CLEARRULECONTEXT_OFFSET UNITYSDK_OFFSET(0xD95BF80)
#define RPG_CLIENT_AVATARQUICKGROWCALCULATOR_MARKDIRTY_OFFSET UNITYSDK_OFFSET(0xD95BEB0)
#define RPG_CLIENT_AVATARQUICKGROWCALCULATOR_TRYRECALCULATE_OFFSET UNITYSDK_OFFSET(0xD95BDD0)
#define RPG_CLIENT_AVATARQUICKGROWCALCULATOR_CALCULATE_OFFSET UNITYSDK_OFFSET(0xD95BFF0)
#define RPG_CLIENT_AVATARQUICKGROWCALCULATOR_ENSUREAVATAREXPROWS_OFFSET UNITYSDK_OFFSET(0xD95C520)
#define RPG_CLIENT_AVATARQUICKGROWCALCULATOR_GETEFFECTIVERULECONTEXT_OFFSET UNITYSDK_OFFSET(0xD95CCF0)
#define RPG_CLIENT_AVATARQUICKGROWCALCULATOR_GETTARGETPROMOTIONLEVEL_OFFSET UNITYSDK_OFFSET(0xD95CE50)
#define RPG_CLIENT_AVATARQUICKGROWCALCULATOR_GETMAXLEVELOFPROMOTION_OFFSET UNITYSDK_OFFSET(0xD95D030)
#define RPG_CLIENT_AVATARQUICKGROWCALCULATOR_SIMULATEGROW_OFFSET UNITYSDK_OFFSET(0xD95D260)
#define RPG_CLIENT_AVATARQUICKGROWCALCULATOR_DETERMINELEVELTARGET_OFFSET UNITYSDK_OFFSET(0xD95D940)
#define RPG_CLIENT_AVATARQUICKGROWCALCULATOR_GETEXPCOSTFORLEVELS_OFFSET UNITYSDK_OFFSET(0xD95E090)
#define RPG_CLIENT_AVATARQUICKGROWCALCULATOR_GETTOTALAVAILABLEEXP_OFFSET UNITYSDK_OFFSET(0xD95D0B0)
#define RPG_CLIENT_AVATARQUICKGROWCALCULATOR_TRYPROMOTION_OFFSET UNITYSDK_OFFSET(0xD95E0F0)
#define RPG_CLIENT_AVATARQUICKGROWCALCULATOR_FINALIZERESULT_OFFSET UNITYSDK_OFFSET(0xD95D730)
#define RPG_CLIENT_AVATARQUICKGROWCALCULATOR_FILLREQCOSTLISTS_OFFSET UNITYSDK_OFFSET(0xD95E520)
#define RPG_CLIENT_AVATARQUICKGROWCALCULATOR_RESOLVEFARMDEMAND_OFFSET UNITYSDK_OFFSET(0xD95EE60)
#define RPG_CLIENT_AVATARQUICKGROWCALCULATOR_FILLPREVIEWCOSTS_OFFSET UNITYSDK_OFFSET(0xD95E850)
#define RPG_CLIENT_AVATARQUICKGROWCALCULATOR_GETDISPLAYMAXPROMOTIONLEVEL_OFFSET UNITYSDK_OFFSET(0xD95D840)
#define RPG_CLIENT_AVATARQUICKGROWCALCULATOR_GETLEVELUPCOINCOST_OFFSET UNITYSDK_OFFSET(0xD95E3C0)
#define RPG_CLIENT_AVATARQUICKGROWCALCULATOR_CEILDIV_OFFSET UNITYSDK_OFFSET(0xD95F1B0)
#define RPG_CLIENT_AVATARQUICKGROWCALCULATOR_BUILDEXPPLAN_OFFSET UNITYSDK_OFFSET(0xD95DB50)
#define RPG_CLIENT_AVATARQUICKGROWCALCULATOR_GETAVAILABLEITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xD95E290)

namespace RPG::Client {
namespace offsets {
struct AvatarQuickGrowCalculator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65058u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Result = 0x10u;
    static constexpr ::std::size_t kField_m_Avatar = 0x18u;
    static constexpr ::std::size_t kField_m_RuleWorldLevel = 0x20u;
    static constexpr ::std::size_t kField_m_RulePlayerLevel = 0x24u;
    static constexpr ::std::size_t kField_m_IsDirty = 0x28u;
    static constexpr ::std::uint32_t kStatic_m_AvatarExpRows = 0x595F0u;
    static constexpr ::std::uint32_t kStatic_m_HighestExpProvide = 0x13400u;
    static constexpr ::std::uint32_t kStatic_m_CoinItemID = 0x13404u;
    static constexpr ::std::uint32_t kStatic_m_HighestExpItemID = 0x13408u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD95BD40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD95F250u;
    static constexpr ::std::uintptr_t kRva_get_Result = 0xD95BD50u;
    static constexpr ::std::uintptr_t kRva_SetAvatar = 0xD95BE30u;
    static constexpr ::std::uintptr_t kRva_SetRuleContext = 0xD95BEF0u;
    static constexpr ::std::uintptr_t kRva_ClearRuleContext = 0xD95BF80u;
    static constexpr ::std::uintptr_t kRva_MarkDirty = 0xD95BEB0u;
    static constexpr ::std::uintptr_t kRva_m_TryRecalculate = 0xD95BDD0u;
    static constexpr ::std::uintptr_t kRva_m_Calculate = 0xD95BFF0u;
    static constexpr ::std::uintptr_t kRva_m_EnsureAvatarExpRows = 0xD95C520u;
    static constexpr ::std::uintptr_t kRva_m_GetEffectiveRuleContext = 0xD95CCF0u;
    static constexpr ::std::uintptr_t kRva_m_GetTargetPromotionLevel = 0xD95CE50u;
    static constexpr ::std::uintptr_t kRva_m_GetMaxLevelOfPromotion = 0xD95D030u;
    static constexpr ::std::uintptr_t kRva_m_SimulateGrow = 0xD95D260u;
    static constexpr ::std::uintptr_t kRva_m_DetermineLevelTarget = 0xD95D940u;
    static constexpr ::std::uintptr_t kRva_m_GetExpCostForLevels = 0xD95E090u;
    static constexpr ::std::uintptr_t kRva_m_GetTotalAvailableExp = 0xD95D0B0u;
    static constexpr ::std::uintptr_t kRva_m_TryPromotion = 0xD95E0F0u;
    static constexpr ::std::uintptr_t kRva_m_FinalizeResult = 0xD95D730u;
    static constexpr ::std::uintptr_t kRva_m_FillReqCostLists = 0xD95E520u;
    static constexpr ::std::uintptr_t kRva_m_ResolveFarmDemand = 0xD95EE60u;
    static constexpr ::std::uintptr_t kRva_m_FillPreviewCosts = 0xD95E850u;
    static constexpr ::std::uintptr_t kRva_m_GetDisplayMaxPromotionLevel = 0xD95D840u;
    static constexpr ::std::uintptr_t kRva_m_GetLevelUpCoinCost = 0xD95E3C0u;
    static constexpr ::std::uintptr_t kRva_m_CeilDiv = 0xD95F1B0u;
    static constexpr ::std::uintptr_t kRva_m_BuildExpPlan = 0xD95DB50u;
    static constexpr ::std::uintptr_t kRva_m_GetAvailableItemCount = 0xD95E290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarQuickGrowCalculator_TypeDefinitionIndex = 65058u;
#pragma pack(push, 1)
class AvatarQuickGrowCalculator : public ::Il2CppObject {
public:
    using GrowSimState = ::RPG::Client::AvatarQuickGrowCalculator__GrowSimState;
    using ExpItemPlan = ::RPG::Client::AvatarQuickGrowCalculator__ExpItemPlan;
    using u_u_c = ::RPG::Client::AvatarQuickGrowCalculator__u_u_c;
    using u_u_c_u_DisplayClass28_0 = ::RPG::Client::AvatarQuickGrowCalculator__u_u_c_u_DisplayClass28_0;
    using u_u_c_u_DisplayClass29_0 = ::RPG::Client::AvatarQuickGrowCalculator__u_u_c_u_DisplayClass29_0;
    ::RPG::Client::AvatarGrowPlanResult* m_Result; // 0x10
    ::RPG::AvatarSystem::IAvatar* m_Avatar; // 0x18
    ::System::UInt32 m_RuleWorldLevel; // 0x20
    ::System::UInt32 m_RulePlayerLevel; // 0x24
    ::System::Boolean m_IsDirty; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::RPG::GameCore::AvatarExpItemConfigRow*>** StaticGet_m_AvatarExpRows() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::GameCore::AvatarExpItemConfigRow*>**>(::Il2CppClass::GetStaticFieldFromIndex(AvatarQuickGrowCalculator_TypeDefinitionIndex, 0x595F0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_HighestExpProvide() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(AvatarQuickGrowCalculator_TypeDefinitionIndex, 0x13400u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_CoinItemID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(AvatarQuickGrowCalculator_TypeDefinitionIndex, 0x13404u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_HighestExpItemID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(AvatarQuickGrowCalculator_TypeDefinitionIndex, 0x13408u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD95BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARQUICKGROWCALCULATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARQUICKGROWCALCULATOR_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD95F250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARQUICKGROWCALCULATOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARQUICKGROWCALCULATOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Result = ::RPG::Client::AvatarGrowPlanResult* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Result { static constexpr ::std::uintptr_t rva = 0xD95BD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Result"; using Fn = Fn_get_Result; };
    ::RPG::Client::AvatarGrowPlanResult* get_Result(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARQUICKGROWCALCULATOR_GET_RESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarGrowPlanResult* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARQUICKGROWCALCULATOR_GET_RESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAvatar = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_SetAvatar { static constexpr ::std::uintptr_t rva = 0xD95BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAvatar"; using Fn = Fn_SetAvatar; };
    ::System::Void SetAvatar(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARQUICKGROWCALCULATOR_SETAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARQUICKGROWCALCULATOR_SETAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRuleContext = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetRuleContext { static constexpr ::std::uintptr_t rva = 0xD95BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRuleContext"; using Fn = Fn_SetRuleContext; };
    ::System::Void SetRuleContext(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARQUICKGROWCALCULATOR_SETRULECONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARQUICKGROWCALCULATOR_SETRULECONTEXT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearRuleContext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearRuleContext { static constexpr ::std::uintptr_t rva = 0xD95BF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearRuleContext"; using Fn = Fn_ClearRuleContext; };
    ::System::Void ClearRuleContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARQUICKGROWCALCULATOR_CLEARRULECONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARQUICKGROWCALCULATOR_CLEARRULECONTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkDirty { static constexpr ::std::uintptr_t rva = 0xD95BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkDirty"; using Fn = Fn_MarkDirty; };
    ::System::Void MarkDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARQUICKGROWCALCULATOR_MARKDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARQUICKGROWCALCULATOR_MARKDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryRecalculate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryRecalculate { static constexpr ::std::uintptr_t rva = 0xD95BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRecalculate"; using Fn = Fn_m_TryRecalculate; };
    ::System::Void m_TryRecalculate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARQUICKGROWCALCULATOR_TRYRECALCULATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARQUICKGROWCALCULATOR_TRYRECALCULATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Calculate = ::RPG::Client::AvatarGrowPlanResult* (*)(void*, const ::MethodInfo*);
    struct Hook_m_Calculate { static constexpr ::std::uintptr_t rva = 0xD95BFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Calculate"; using Fn = Fn_m_Calculate; };
    ::RPG::Client::AvatarGrowPlanResult* m_Calculate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARQUICKGROWCALCULATOR_CALCULATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarGrowPlanResult* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARQUICKGROWCALCULATOR_CALCULATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnsureAvatarExpRows = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnsureAvatarExpRows { static constexpr ::std::uintptr_t rva = 0xD95C520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureAvatarExpRows"; using Fn = Fn_m_EnsureAvatarExpRows; };
    ::System::Void m_EnsureAvatarExpRows(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARQUICKGROWCALCULATOR_ENSUREAVATAREXPROWS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARQUICKGROWCALCULATOR_ENSUREAVATAREXPROWS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetEffectiveRuleContext = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetEffectiveRuleContext { static constexpr ::std::uintptr_t rva = 0xD95CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEffectiveRuleContext"; using Fn = Fn_m_GetEffectiveRuleContext; };
    ::Il2CppObject* m_GetEffectiveRuleContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARQUICKGROWCALCULATOR_GETEFFECTIVERULECONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARQUICKGROWCALCULATOR_GETEFFECTIVERULECONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTargetPromotionLevel = ::System::UInt32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetTargetPromotionLevel { static constexpr ::std::uintptr_t rva = 0xD95CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTargetPromotionLevel"; using Fn = Fn_m_GetTargetPromotionLevel; };
    ::System::UInt32 m_GetTargetPromotionLevel(::RPG::AvatarSystem::IAvatar* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARQUICKGROWCALCULATOR_GETTARGETPROMOTIONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARQUICKGROWCALCULATOR_GETTARGETPROMOTIONLEVEL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetMaxLevelOfPromotion = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetMaxLevelOfPromotion { static constexpr ::std::uintptr_t rva = 0xD95D030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMaxLevelOfPromotion"; using Fn = Fn_m_GetMaxLevelOfPromotion; };
    ::System::UInt32 m_GetMaxLevelOfPromotion(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARQUICKGROWCALCULATOR_GETMAXLEVELOFPROMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARQUICKGROWCALCULATOR_GETMAXLEVELOFPROMOTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SimulateGrow = ::RPG::Client::AvatarQuickGrowCalculator__GrowSimState (*)(void*, ::RPG::Client::ItemCostCalculator*, ::NAIEKONLHAL*, ::NAIEKONLHAL*, ::RPG::Client::AvatarQuickGrowCalculator__GrowSimState, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SimulateGrow { static constexpr ::std::uintptr_t rva = 0xD95D260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SimulateGrow"; using Fn = Fn_m_SimulateGrow; };
    ::RPG::Client::AvatarQuickGrowCalculator__GrowSimState m_SimulateGrow(::RPG::Client::ItemCostCalculator* a1, ::NAIEKONLHAL* a2, ::NAIEKONLHAL* a3, ::RPG::Client::AvatarQuickGrowCalculator__GrowSimState a4, ::System::UInt32 a5, ::System::UInt32 a6, ::System::UInt32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARQUICKGROWCALCULATOR_SIMULATEGROW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarQuickGrowCalculator__GrowSimState (*)(void*, ::RPG::Client::ItemCostCalculator*, ::NAIEKONLHAL*, ::NAIEKONLHAL*, ::RPG::Client::AvatarQuickGrowCalculator__GrowSimState, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARQUICKGROWCALCULATOR_SIMULATEGROW_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_m_DetermineLevelTarget = ::Il2CppObject* (*)(void*, ::NAIEKONLHAL*, ::RPG::Client::AvatarQuickGrowCalculator__GrowSimState, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_DetermineLevelTarget { static constexpr ::std::uintptr_t rva = 0xD95D940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DetermineLevelTarget"; using Fn = Fn_m_DetermineLevelTarget; };
    ::Il2CppObject* m_DetermineLevelTarget(::NAIEKONLHAL* a1, ::RPG::Client::AvatarQuickGrowCalculator__GrowSimState a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARQUICKGROWCALCULATOR_DETERMINELEVELTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::NAIEKONLHAL*, ::RPG::Client::AvatarQuickGrowCalculator__GrowSimState, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARQUICKGROWCALCULATOR_DETERMINELEVELTARGET_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_GetExpCostForLevels = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetExpCostForLevels { static constexpr ::std::uintptr_t rva = 0xD95E090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetExpCostForLevels"; using Fn = Fn_m_GetExpCostForLevels; };
    ::System::UInt32 m_GetExpCostForLevels(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARQUICKGROWCALCULATOR_GETEXPCOSTFORLEVELS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARQUICKGROWCALCULATOR_GETEXPCOSTFORLEVELS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetTotalAvailableExp = ::System::UInt32 (*)(void*, ::NAIEKONLHAL*, const ::MethodInfo*);
    struct Hook_m_GetTotalAvailableExp { static constexpr ::std::uintptr_t rva = 0xD95D0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTotalAvailableExp"; using Fn = Fn_m_GetTotalAvailableExp; };
    ::System::UInt32 m_GetTotalAvailableExp(::NAIEKONLHAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARQUICKGROWCALCULATOR_GETTOTALAVAILABLEEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::NAIEKONLHAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARQUICKGROWCALCULATOR_GETTOTALAVAILABLEEXP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryPromotion = ::System::Boolean (*)(void*, ::RPG::Client::ItemCostCalculator*, ::NAIEKONLHAL*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryPromotion { static constexpr ::std::uintptr_t rva = 0xD95E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryPromotion"; using Fn = Fn_m_TryPromotion; };
    ::System::Boolean m_TryPromotion(::RPG::Client::ItemCostCalculator* a1, ::NAIEKONLHAL* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARQUICKGROWCALCULATOR_TRYPROMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ItemCostCalculator*, ::NAIEKONLHAL*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARQUICKGROWCALCULATOR_TRYPROMOTION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_FinalizeResult = ::System::Void (*)(void*, ::RPG::Client::AvatarGrowPlanResult*, ::RPG::Client::ItemCostCalculator*, ::NAIEKONLHAL*, ::NAIEKONLHAL*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_FinalizeResult { static constexpr ::std::uintptr_t rva = 0xD95D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinalizeResult"; using Fn = Fn_m_FinalizeResult; };
    ::System::Void m_FinalizeResult(::RPG::Client::AvatarGrowPlanResult* a1, ::RPG::Client::ItemCostCalculator* a2, ::NAIEKONLHAL* a3, ::NAIEKONLHAL* a4, ::System::UInt32 a5, ::System::UInt32 a6, ::System::UInt32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARQUICKGROWCALCULATOR_FINALIZERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AvatarGrowPlanResult*, ::RPG::Client::ItemCostCalculator*, ::NAIEKONLHAL*, ::NAIEKONLHAL*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARQUICKGROWCALCULATOR_FINALIZERESULT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_m_FillReqCostLists = ::System::Void (*)(void*, ::RPG::Client::ItemCostCalculator*, ::NAIEKONLHAL*, ::NAIEKONLHAL*, ::RPG::Client::AvatarGrowPlanResult*, const ::MethodInfo*);
    struct Hook_m_FillReqCostLists { static constexpr ::std::uintptr_t rva = 0xD95E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FillReqCostLists"; using Fn = Fn_m_FillReqCostLists; };
    ::System::Void m_FillReqCostLists(::RPG::Client::ItemCostCalculator* a1, ::NAIEKONLHAL* a2, ::NAIEKONLHAL* a3, ::RPG::Client::AvatarGrowPlanResult* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARQUICKGROWCALCULATOR_FILLREQCOSTLISTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemCostCalculator*, ::NAIEKONLHAL*, ::NAIEKONLHAL*, ::RPG::Client::AvatarGrowPlanResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARQUICKGROWCALCULATOR_FILLREQCOSTLISTS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_ResolveFarmDemand = ::System::Void (*)(void*, ::RPG::Client::ItemCostCalculator*, ::NAIEKONLHAL*, ::NAIEKONLHAL*, ::RPG::Client::AvatarGrowPlanResult*, const ::MethodInfo*);
    struct Hook_m_ResolveFarmDemand { static constexpr ::std::uintptr_t rva = 0xD95EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResolveFarmDemand"; using Fn = Fn_m_ResolveFarmDemand; };
    ::System::Void m_ResolveFarmDemand(::RPG::Client::ItemCostCalculator* a1, ::NAIEKONLHAL* a2, ::NAIEKONLHAL* a3, ::RPG::Client::AvatarGrowPlanResult* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARQUICKGROWCALCULATOR_RESOLVEFARMDEMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemCostCalculator*, ::NAIEKONLHAL*, ::NAIEKONLHAL*, ::RPG::Client::AvatarGrowPlanResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARQUICKGROWCALCULATOR_RESOLVEFARMDEMAND_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_FillPreviewCosts = ::System::Void (*)(void*, ::NAIEKONLHAL*, ::NAIEKONLHAL*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::Client::AvatarGrowPlanResult*, const ::MethodInfo*);
    struct Hook_m_FillPreviewCosts { static constexpr ::std::uintptr_t rva = 0xD95E850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FillPreviewCosts"; using Fn = Fn_m_FillPreviewCosts; };
    ::System::Void m_FillPreviewCosts(::NAIEKONLHAL* a1, ::NAIEKONLHAL* a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, ::RPG::Client::AvatarGrowPlanResult* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARQUICKGROWCALCULATOR_FILLPREVIEWCOSTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAIEKONLHAL*, ::NAIEKONLHAL*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::Client::AvatarGrowPlanResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARQUICKGROWCALCULATOR_FILLPREVIEWCOSTS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_GetDisplayMaxPromotionLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDisplayMaxPromotionLevel { static constexpr ::std::uintptr_t rva = 0xD95D840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDisplayMaxPromotionLevel"; using Fn = Fn_m_GetDisplayMaxPromotionLevel; };
    ::System::UInt32 m_GetDisplayMaxPromotionLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARQUICKGROWCALCULATOR_GETDISPLAYMAXPROMOTIONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARQUICKGROWCALCULATOR_GETDISPLAYMAXPROMOTIONLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetLevelUpCoinCost = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetLevelUpCoinCost { static constexpr ::std::uintptr_t rva = 0xD95E3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLevelUpCoinCost"; using Fn = Fn_m_GetLevelUpCoinCost; };
    ::System::UInt32 m_GetLevelUpCoinCost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARQUICKGROWCALCULATOR_GETLEVELUPCOINCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARQUICKGROWCALCULATOR_GETLEVELUPCOINCOST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CeilDiv = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CeilDiv { static constexpr ::std::uintptr_t rva = 0xD95F1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CeilDiv"; using Fn = Fn_m_CeilDiv; };
    ::System::UInt32 m_CeilDiv(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARQUICKGROWCALCULATOR_CEILDIV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARQUICKGROWCALCULATOR_CEILDIV_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_BuildExpPlan = ::RPG::Client::AvatarQuickGrowCalculator__ExpItemPlan* (*)(void*, ::NAIEKONLHAL*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_BuildExpPlan { static constexpr ::std::uintptr_t rva = 0xD95DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildExpPlan"; using Fn = Fn_m_BuildExpPlan; };
    ::RPG::Client::AvatarQuickGrowCalculator__ExpItemPlan* m_BuildExpPlan(::NAIEKONLHAL* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARQUICKGROWCALCULATOR_BUILDEXPPLAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarQuickGrowCalculator__ExpItemPlan* (*)(void*, ::NAIEKONLHAL*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARQUICKGROWCALCULATOR_BUILDEXPPLAN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetAvailableItemCount = ::System::UInt32 (*)(void*, ::System::UInt32, ::NAIEKONLHAL*, const ::MethodInfo*);
    struct Hook_m_GetAvailableItemCount { static constexpr ::std::uintptr_t rva = 0xD95E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAvailableItemCount"; using Fn = Fn_m_GetAvailableItemCount; };
    ::System::UInt32 m_GetAvailableItemCount(::System::UInt32 a1, ::NAIEKONLHAL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARQUICKGROWCALCULATOR_GETAVAILABLEITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::NAIEKONLHAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARQUICKGROWCALCULATOR_GETAVAILABLEITEMCOUNT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarQuickGrowCalculator) == 0x30, "AvatarQuickGrowCalculator size mismatch");
static_assert(offsetof(AvatarQuickGrowCalculator, m_Result) == 0x10, "AvatarQuickGrowCalculator.m_Result offset mismatch");
static_assert(offsetof(AvatarQuickGrowCalculator, m_Avatar) == 0x18, "AvatarQuickGrowCalculator.m_Avatar offset mismatch");
static_assert(offsetof(AvatarQuickGrowCalculator, m_RuleWorldLevel) == 0x20, "AvatarQuickGrowCalculator.m_RuleWorldLevel offset mismatch");
static_assert(offsetof(AvatarQuickGrowCalculator, m_RulePlayerLevel) == 0x24, "AvatarQuickGrowCalculator.m_RulePlayerLevel offset mismatch");
static_assert(offsetof(AvatarQuickGrowCalculator, m_IsDirty) == 0x28, "AvatarQuickGrowCalculator.m_IsDirty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
