#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTAHARARITY_CCTOR_OFFSET UNITYSDK_OFFSET(0xE3E8B90)
#define RPG_CLIENT_GRIDFIGHTAHARARITY_ISAHAROLE_OFFSET UNITYSDK_OFFSET(0xE3E5E80)
#define RPG_CLIENT_GRIDFIGHTAHARARITY_ISAHAROLE_OFFSET_2 UNITYSDK_OFFSET(0xE3E60F0)
#define RPG_CLIENT_GRIDFIGHTAHARARITY_SHOULDSKIPSTARUPGRADE_OFFSET UNITYSDK_OFFSET(0xE3E6260)
#define RPG_CLIENT_GRIDFIGHTAHARARITY_GETVISUALSTYLE_OFFSET UNITYSDK_OFFSET(0xE3E6450)
#define RPG_CLIENT_GRIDFIGHTAHARARITY_GETVISUALSTYLE_OFFSET_2 UNITYSDK_OFFSET(0xE3E65D0)
#define RPG_CLIENT_GRIDFIGHTAHARARITY_SHOULDSHOWGROWTHBADGE_OFFSET UNITYSDK_OFFSET(0xE3E6740)
#define RPG_CLIENT_GRIDFIGHTAHARARITY_ISSEVENCOST_OFFSET UNITYSDK_OFFSET(0xE3E67D0)
#define RPG_CLIENT_GRIDFIGHTAHARARITY_ISSEVENCOST_OFFSET_2 UNITYSDK_OFFSET(0xE3E6310)
#define RPG_CLIENT_GRIDFIGHTAHARARITY_GETDISPLAYRARITY_OFFSET UNITYSDK_OFFSET(0xE3E6860)
#define RPG_CLIENT_GRIDFIGHTAHARARITY_GETDISPLAYRARITY_OFFSET_2 UNITYSDK_OFFSET(0xE3E68F0)
#define RPG_CLIENT_GRIDFIGHTAHARARITY_SHOULDSHOWUNLOCKTASK_OFFSET UNITYSDK_OFFSET(0xE3E6B40)
#define RPG_CLIENT_GRIDFIGHTAHARARITY_GETRARITYSTATENAME_OFFSET UNITYSDK_OFFSET(0xE3E6CA0)
#define RPG_CLIENT_GRIDFIGHTAHARARITY_GETUNLOCKCONDITIONS_OFFSET UNITYSDK_OFFSET(0xE3E6E70)
#define RPG_CLIENT_GRIDFIGHTAHARARITY_ISAHASEVENCOSTUPGRADE_OFFSET UNITYSDK_OFFSET(0xE3E74F0)
#define RPG_CLIENT_GRIDFIGHTAHARARITY_GET_GROWTHLEVEL_OFFSET UNITYSDK_OFFSET(0xE3E7140)
#define RPG_CLIENT_GRIDFIGHTAHARARITY_GETGROWTHLEVELAFTERADD_OFFSET UNITYSDK_OFFSET(0xE3E75E0)
#define RPG_CLIENT_GRIDFIGHTAHARARITY_GETGROWTHLEVEL_OFFSET UNITYSDK_OFFSET(0xE3E7660)
#define RPG_CLIENT_GRIDFIGHTAHARARITY_GETGROWTHLEVEL_OFFSET_2 UNITYSDK_OFFSET(0xE3E7760)
#define RPG_CLIENT_GRIDFIGHTAHARARITY_GET_MAXGROWTHLEVEL_OFFSET UNITYSDK_OFFSET(0xE3E78E0)
#define RPG_CLIENT_GRIDFIGHTAHARARITY_ISFORMATIONSPRANKROLE_OFFSET UNITYSDK_OFFSET(0xE3E7920)
#define RPG_CLIENT_GRIDFIGHTAHARARITY_GETFORMATIONROLEIDBYSPRANK_OFFSET UNITYSDK_OFFSET(0xE3E7A90)
#define RPG_CLIENT_GRIDFIGHTAHARARITY_ISGROWTHRARITYUP_OFFSET UNITYSDK_OFFSET(0xE3E81A0)
#define RPG_CLIENT_GRIDFIGHTAHARARITY_GETFORMRARITY_OFFSET UNITYSDK_OFFSET(0xE3E82A0)
#define RPG_CLIENT_GRIDFIGHTAHARARITY_TRYGETFORMATIONGROWTHLEVEL_OFFSET UNITYSDK_OFFSET(0xE3E82F0)
#define RPG_CLIENT_GRIDFIGHTAHARARITY_GET_TRAITSTARPROGRESS_OFFSET UNITYSDK_OFFSET(0xE3E8450)
#define RPG_CLIENT_GRIDFIGHTAHARARITY_GETOWNEDAHA_OFFSET UNITYSDK_OFFSET(0xE3E8520)
#define RPG_CLIENT_GRIDFIGHTAHARARITY_HASREACHEDTHREESTAR_OFFSET UNITYSDK_OFFSET(0xE3E87E0)
#define RPG_CLIENT_GRIDFIGHTAHARARITY_HASREACHEDTHREESTAR_OFFSET_2 UNITYSDK_OFFSET(0xE3E8980)
#define RPG_CLIENT_GRIDFIGHTAHARARITY_GET_ISULTRASTARPHASE_OFFSET UNITYSDK_OFFSET(0xE3E8A00)
#define RPG_CLIENT_GRIDFIGHTAHARARITY_GETUPGRADEAHARARITYMODIFIER_OFFSET UNITYSDK_OFFSET(0xE3E72F0)
#define RPG_CLIENT_GRIDFIGHTAHARARITY_CREATEUNLOCKCONDITION_OFFSET UNITYSDK_OFFSET(0xE3E7440)
#define RPG_CLIENT_GRIDFIGHTAHARARITY_GETROLECONFIG_OFFSET UNITYSDK_OFFSET(0xE3E5FB0)

namespace RPG::Client {
namespace offsets {
struct GridFightAhaRarity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67972u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_GrowthUnlockTextID = 0x15830u;
    static constexpr ::std::uint32_t kStatic_m_TraitStarUnlockTextID = 0x15840u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE3E8B90u;
    static constexpr ::std::uintptr_t kRva_IsAhaRole = 0xE3E5E80u;
    static constexpr ::std::uintptr_t kRva_IsAhaRole_2 = 0xE3E60F0u;
    static constexpr ::std::uintptr_t kRva_ShouldSkipStarUpgrade = 0xE3E6260u;
    static constexpr ::std::uintptr_t kRva_GetVisualStyle = 0xE3E6450u;
    static constexpr ::std::uintptr_t kRva_GetVisualStyle_2 = 0xE3E65D0u;
    static constexpr ::std::uintptr_t kRva_ShouldShowGrowthBadge = 0xE3E6740u;
    static constexpr ::std::uintptr_t kRva_IsSevenCost = 0xE3E67D0u;
    static constexpr ::std::uintptr_t kRva_IsSevenCost_2 = 0xE3E6310u;
    static constexpr ::std::uintptr_t kRva_GetDisplayRarity = 0xE3E6860u;
    static constexpr ::std::uintptr_t kRva_GetDisplayRarity_2 = 0xE3E68F0u;
    static constexpr ::std::uintptr_t kRva_ShouldShowUnlockTask = 0xE3E6B40u;
    static constexpr ::std::uintptr_t kRva_GetRarityStateName = 0xE3E6CA0u;
    static constexpr ::std::uintptr_t kRva_GetUnlockConditions = 0xE3E6E70u;
    static constexpr ::std::uintptr_t kRva_IsAhaSevenCostUpgrade = 0xE3E74F0u;
    static constexpr ::std::uintptr_t kRva_get_GrowthLevel = 0xE3E7140u;
    static constexpr ::std::uintptr_t kRva_GetGrowthLevelAfterAdd = 0xE3E75E0u;
    static constexpr ::std::uintptr_t kRva_GetGrowthLevel = 0xE3E7660u;
    static constexpr ::std::uintptr_t kRva_GetGrowthLevel_2 = 0xE3E7760u;
    static constexpr ::std::uintptr_t kRva_get_MaxGrowthLevel = 0xE3E78E0u;
    static constexpr ::std::uintptr_t kRva_IsFormationSpRankRole = 0xE3E7920u;
    static constexpr ::std::uintptr_t kRva_GetFormationRoleIDBySpRank = 0xE3E7A90u;
    static constexpr ::std::uintptr_t kRva_IsGrowthRarityUp = 0xE3E81A0u;
    static constexpr ::std::uintptr_t kRva_m_GetFormRarity = 0xE3E82A0u;
    static constexpr ::std::uintptr_t kRva_TryGetFormationGrowthLevel = 0xE3E82F0u;
    static constexpr ::std::uintptr_t kRva_get_TraitStarProgress = 0xE3E8450u;
    static constexpr ::std::uintptr_t kRva_GetOwnedAha = 0xE3E8520u;
    static constexpr ::std::uintptr_t kRva_HasReachedThreeStar = 0xE3E87E0u;
    static constexpr ::std::uintptr_t kRva_HasReachedThreeStar_2 = 0xE3E8980u;
    static constexpr ::std::uintptr_t kRva_get_IsUltraStarPhase = 0xE3E8A00u;
    static constexpr ::std::uintptr_t kRva_m_GetUpgradeAhaRarityModifier = 0xE3E72F0u;
    static constexpr ::std::uintptr_t kRva_m_CreateUnlockCondition = 0xE3E7440u;
    static constexpr ::std::uintptr_t kRva_m_GetRoleConfig = 0xE3E5FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightAhaRarity_TypeDefinitionIndex = 67972u;
#pragma pack(push, 1)
class GridFightAhaRarity : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::GridFightAhaRarity__u_u_O;
    using u_u_c = ::RPG::Client::GridFightAhaRarity__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_m_GrowthUnlockTextID() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightAhaRarity_TypeDefinitionIndex, 0x15830u));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_m_TraitStarUnlockTextID() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightAhaRarity_TypeDefinitionIndex, 0x15840u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE3E8B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHARARITY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHARARITY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsAhaRole = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsAhaRole { static constexpr ::std::uintptr_t rva = 0xE3E5E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAhaRole"; using Fn = Fn_IsAhaRole; };
    static ::System::Boolean IsAhaRole(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHARARITY_ISAHAROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHARARITY_ISAHAROLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAhaRole_2 = ::System::Boolean (*)(::RPG::Client::IGridFightRoleProfile*, const ::MethodInfo*);
    struct Hook_IsAhaRole_2 { static constexpr ::std::uintptr_t rva = 0xE3E60F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAhaRole"; using Fn = Fn_IsAhaRole_2; };
    static ::System::Boolean IsAhaRole_2(::RPG::Client::IGridFightRoleProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHARARITY_ISAHAROLE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IGridFightRoleProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHARARITY_ISAHAROLE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShouldSkipStarUpgrade = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_ShouldSkipStarUpgrade { static constexpr ::std::uintptr_t rva = 0xE3E6260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldSkipStarUpgrade"; using Fn = Fn_ShouldSkipStarUpgrade; };
    static ::System::Boolean ShouldSkipStarUpgrade(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHARARITY_SHOULDSKIPSTARUPGRADE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHARARITY_SHOULDSKIPSTARUPGRADE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetVisualStyle = ::RPG::Client::GridFightAhaVisualStyle (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetVisualStyle { static constexpr ::std::uintptr_t rva = 0xE3E6450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVisualStyle"; using Fn = Fn_GetVisualStyle; };
    static ::RPG::Client::GridFightAhaVisualStyle GetVisualStyle(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHARARITY_GETVISUALSTYLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightAhaVisualStyle (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHARARITY_GETVISUALSTYLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetVisualStyle_2 = ::RPG::Client::GridFightAhaVisualStyle (*)(::RPG::Client::IGridFightRoleProfile*, const ::MethodInfo*);
    struct Hook_GetVisualStyle_2 { static constexpr ::std::uintptr_t rva = 0xE3E65D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVisualStyle"; using Fn = Fn_GetVisualStyle_2; };
    static ::RPG::Client::GridFightAhaVisualStyle GetVisualStyle_2(::RPG::Client::IGridFightRoleProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHARARITY_GETVISUALSTYLE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightAhaVisualStyle (*)(::RPG::Client::IGridFightRoleProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHARARITY_GETVISUALSTYLE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShouldShowGrowthBadge = ::System::Boolean (*)(::RPG::Client::IGridFightRoleProfile*, const ::MethodInfo*);
    struct Hook_ShouldShowGrowthBadge { static constexpr ::std::uintptr_t rva = 0xE3E6740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldShowGrowthBadge"; using Fn = Fn_ShouldShowGrowthBadge; };
    static ::System::Boolean ShouldShowGrowthBadge(::RPG::Client::IGridFightRoleProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHARARITY_SHOULDSHOWGROWTHBADGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IGridFightRoleProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHARARITY_SHOULDSHOWGROWTHBADGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsSevenCost = ::System::Boolean (*)(::RPG::Client::IGridFightRoleProfile*, const ::MethodInfo*);
    struct Hook_IsSevenCost { static constexpr ::std::uintptr_t rva = 0xE3E67D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSevenCost"; using Fn = Fn_IsSevenCost; };
    static ::System::Boolean IsSevenCost(::RPG::Client::IGridFightRoleProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHARARITY_ISSEVENCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IGridFightRoleProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHARARITY_ISSEVENCOST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsSevenCost_2 = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsSevenCost_2 { static constexpr ::std::uintptr_t rva = 0xE3E6310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSevenCost"; using Fn = Fn_IsSevenCost_2; };
    static ::System::Boolean IsSevenCost_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHARARITY_ISSEVENCOST_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHARARITY_ISSEVENCOST_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDisplayRarity = ::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDisplayRarity { static constexpr ::std::uintptr_t rva = 0xE3E6860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayRarity"; using Fn = Fn_GetDisplayRarity; };
    static ::System::UInt32 GetDisplayRarity(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHARARITY_GETDISPLAYRARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHARARITY_GETDISPLAYRARITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetDisplayRarity_2 = ::System::UInt32 (*)(::RPG::Client::IGridFightRoleProfile*, const ::MethodInfo*);
    struct Hook_GetDisplayRarity_2 { static constexpr ::std::uintptr_t rva = 0xE3E68F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayRarity"; using Fn = Fn_GetDisplayRarity_2; };
    static ::System::UInt32 GetDisplayRarity_2(::RPG::Client::IGridFightRoleProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHARARITY_GETDISPLAYRARITY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::Client::IGridFightRoleProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHARARITY_GETDISPLAYRARITY_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShouldShowUnlockTask = ::System::Boolean (*)(::RPG::Client::IGridFightRoleProfile*, const ::MethodInfo*);
    struct Hook_ShouldShowUnlockTask { static constexpr ::std::uintptr_t rva = 0xE3E6B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldShowUnlockTask"; using Fn = Fn_ShouldShowUnlockTask; };
    static ::System::Boolean ShouldShowUnlockTask(::RPG::Client::IGridFightRoleProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHARARITY_SHOULDSHOWUNLOCKTASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IGridFightRoleProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHARARITY_SHOULDSHOWUNLOCKTASK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRarityStateName = ::System::String* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRarityStateName { static constexpr ::std::uintptr_t rva = 0xE3E6CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRarityStateName"; using Fn = Fn_GetRarityStateName; };
    static ::System::String* GetRarityStateName(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHARARITY_GETRARITYSTATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHARARITY_GETRARITYSTATENAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetUnlockConditions = ::Il2CppList<::RPG::Client::GridFightAhaUnlockCondition*>* (*)(const ::MethodInfo*);
    struct Hook_GetUnlockConditions { static constexpr ::std::uintptr_t rva = 0xE3E6E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockConditions"; using Fn = Fn_GetUnlockConditions; };
    static ::Il2CppList<::RPG::Client::GridFightAhaUnlockCondition*>* GetUnlockConditions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHARARITY_GETUNLOCKCONDITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightAhaUnlockCondition*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHARARITY_GETUNLOCKCONDITIONS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsAhaSevenCostUpgrade = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsAhaSevenCostUpgrade { static constexpr ::std::uintptr_t rva = 0xE3E74F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAhaSevenCostUpgrade"; using Fn = Fn_IsAhaSevenCostUpgrade; };
    static ::System::Boolean IsAhaSevenCostUpgrade(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHARARITY_ISAHASEVENCOSTUPGRADE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHARARITY_ISAHASEVENCOSTUPGRADE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_GrowthLevel = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_GrowthLevel { static constexpr ::std::uintptr_t rva = 0xE3E7140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GrowthLevel"; using Fn = Fn_get_GrowthLevel; };
    static ::System::UInt32 get_GrowthLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHARARITY_GET_GROWTHLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHARARITY_GET_GROWTHLEVEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGrowthLevelAfterAdd = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGrowthLevelAfterAdd { static constexpr ::std::uintptr_t rva = 0xE3E75E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGrowthLevelAfterAdd"; using Fn = Fn_GetGrowthLevelAfterAdd; };
    static ::System::UInt32 GetGrowthLevelAfterAdd(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHARARITY_GETGROWTHLEVELAFTERADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHARARITY_GETGROWTHLEVELAFTERADD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGrowthLevel = ::System::UInt32 (*)(::RPG::Client::GridFightSettleRecord*, const ::MethodInfo*);
    struct Hook_GetGrowthLevel { static constexpr ::std::uintptr_t rva = 0xE3E7660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGrowthLevel"; using Fn = Fn_GetGrowthLevel; };
    static ::System::UInt32 GetGrowthLevel(::RPG::Client::GridFightSettleRecord* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHARARITY_GETGROWTHLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::Client::GridFightSettleRecord*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHARARITY_GETGROWTHLEVEL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGrowthLevel_2 = ::System::UInt32 (*)(::RPG::Client::IGridFightRoleProfile*, const ::MethodInfo*);
    struct Hook_GetGrowthLevel_2 { static constexpr ::std::uintptr_t rva = 0xE3E7760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGrowthLevel"; using Fn = Fn_GetGrowthLevel_2; };
    static ::System::UInt32 GetGrowthLevel_2(::RPG::Client::IGridFightRoleProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHARARITY_GETGROWTHLEVEL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::Client::IGridFightRoleProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHARARITY_GETGROWTHLEVEL_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_MaxGrowthLevel = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_MaxGrowthLevel { static constexpr ::std::uintptr_t rva = 0xE3E78E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxGrowthLevel"; using Fn = Fn_get_MaxGrowthLevel; };
    static ::System::UInt32 get_MaxGrowthLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHARARITY_GET_MAXGROWTHLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHARARITY_GET_MAXGROWTHLEVEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsFormationSpRankRole = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFormationSpRankRole { static constexpr ::std::uintptr_t rva = 0xE3E7920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFormationSpRankRole"; using Fn = Fn_IsFormationSpRankRole; };
    static ::System::Boolean IsFormationSpRankRole(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHARARITY_ISFORMATIONSPRANKROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHARARITY_ISFORMATIONSPRANKROLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFormationRoleIDBySpRank = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFormationRoleIDBySpRank { static constexpr ::std::uintptr_t rva = 0xE3E7A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormationRoleIDBySpRank"; using Fn = Fn_GetFormationRoleIDBySpRank; };
    static ::System::UInt32 GetFormationRoleIDBySpRank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHARARITY_GETFORMATIONROLEIDBYSPRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHARARITY_GETFORMATIONROLEIDBYSPRANK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsGrowthRarityUp = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsGrowthRarityUp { static constexpr ::std::uintptr_t rva = 0xE3E81A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGrowthRarityUp"; using Fn = Fn_IsGrowthRarityUp; };
    static ::System::Boolean IsGrowthRarityUp(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHARARITY_ISGROWTHRARITYUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHARARITY_ISGROWTHRARITYUP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetFormRarity = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetFormRarity { static constexpr ::std::uintptr_t rva = 0xE3E82A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFormRarity"; using Fn = Fn_m_GetFormRarity; };
    static ::System::UInt32 m_GetFormRarity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHARARITY_GETFORMRARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHARARITY_GETFORMRARITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryGetFormationGrowthLevel = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_TryGetFormationGrowthLevel { static constexpr ::std::uintptr_t rva = 0xE3E82F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetFormationGrowthLevel"; using Fn = Fn_TryGetFormationGrowthLevel; };
    static ::System::Boolean TryGetFormationGrowthLevel(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHARARITY_TRYGETFORMATIONGROWTHLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHARARITY_TRYGETFORMATIONGROWTHLEVEL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_TraitStarProgress = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_TraitStarProgress { static constexpr ::std::uintptr_t rva = 0xE3E8450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitStarProgress"; using Fn = Fn_get_TraitStarProgress; };
    static ::System::UInt32 get_TraitStarProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHARARITY_GET_TRAITSTARPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHARARITY_GET_TRAITSTARPROGRESS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetOwnedAha = ::RPG::Client::GridFightRole* (*)(const ::MethodInfo*);
    struct Hook_GetOwnedAha { static constexpr ::std::uintptr_t rva = 0xE3E8520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOwnedAha"; using Fn = Fn_GetOwnedAha; };
    static ::RPG::Client::GridFightRole* GetOwnedAha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHARARITY_GETOWNEDAHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHARARITY_GETOWNEDAHA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HasReachedThreeStar = ::System::Boolean (*)(::RPG::Client::IGridFightRoleProfile*, const ::MethodInfo*);
    struct Hook_HasReachedThreeStar { static constexpr ::std::uintptr_t rva = 0xE3E87E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasReachedThreeStar"; using Fn = Fn_HasReachedThreeStar; };
    static ::System::Boolean HasReachedThreeStar(::RPG::Client::IGridFightRoleProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHARARITY_HASREACHEDTHREESTAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IGridFightRoleProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHARARITY_HASREACHEDTHREESTAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasReachedThreeStar_2 = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HasReachedThreeStar_2 { static constexpr ::std::uintptr_t rva = 0xE3E8980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasReachedThreeStar"; using Fn = Fn_HasReachedThreeStar_2; };
    static ::System::Boolean HasReachedThreeStar_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHARARITY_HASREACHEDTHREESTAR_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHARARITY_HASREACHEDTHREESTAR_OFFSET_2);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsUltraStarPhase = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsUltraStarPhase { static constexpr ::std::uintptr_t rva = 0xE3E8A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUltraStarPhase"; using Fn = Fn_get_IsUltraStarPhase; };
    static ::System::Boolean get_IsUltraStarPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHARARITY_GET_ISULTRASTARPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHARARITY_GET_ISULTRASTARPHASE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_GetUpgradeAhaRarityModifier = ::RPG::Client::GridFightUpgradeAhaRarityModifier* (*)(const ::MethodInfo*);
    struct Hook_m_GetUpgradeAhaRarityModifier { static constexpr ::std::uintptr_t rva = 0xE3E72F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetUpgradeAhaRarityModifier"; using Fn = Fn_m_GetUpgradeAhaRarityModifier; };
    static ::RPG::Client::GridFightUpgradeAhaRarityModifier* m_GetUpgradeAhaRarityModifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHARARITY_GETUPGRADEAHARARITYMODIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightUpgradeAhaRarityModifier* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHARARITY_GETUPGRADEAHARARITYMODIFIER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_CreateUnlockCondition = ::RPG::Client::GridFightAhaUnlockCondition* (*)(::RPG::Client::GridFightAhaUnlockConditionType, ::RPG::Client::TextID, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CreateUnlockCondition { static constexpr ::std::uintptr_t rva = 0xE3E7440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateUnlockCondition"; using Fn = Fn_m_CreateUnlockCondition; };
    static ::RPG::Client::GridFightAhaUnlockCondition* m_CreateUnlockCondition(::RPG::Client::GridFightAhaUnlockConditionType a1, ::RPG::Client::TextID a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHARARITY_CREATEUNLOCKCONDITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightAhaUnlockCondition* (*)(::RPG::Client::GridFightAhaUnlockConditionType, ::RPG::Client::TextID, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHARARITY_CREATEUNLOCKCONDITION_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_GetRoleConfig = ::RPG::Client::GridFightRoleConfig* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetRoleConfig { static constexpr ::std::uintptr_t rva = 0xE3E5FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRoleConfig"; using Fn = Fn_m_GetRoleConfig; };
    static ::RPG::Client::GridFightRoleConfig* m_GetRoleConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAHARARITY_GETROLECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleConfig* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAHARARITY_GETROLECONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightAhaRarity) == 0x10, "GridFightAhaRarity size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
