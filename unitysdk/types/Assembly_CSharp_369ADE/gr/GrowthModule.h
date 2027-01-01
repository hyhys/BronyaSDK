#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fa/FarmEntrySource.h"

#define RPG_CLIENT_GROWTHMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xE6B8630)
#define RPG_CLIENT_GROWTHMODULE_GETAVATARPROGRESSIONFARMGUIDES_OFFSET UNITYSDK_OFFSET(0xE6B14A0)
#define RPG_CLIENT_GROWTHMODULE_GETLIGHTCONEPROGRESSIONFARMGUIDES_OFFSET UNITYSDK_OFFSET(0xE6B17C0)
#define RPG_CLIENT_GROWTHMODULE_GETAVATARTRACETREEFARMGUIDES_OFFSET UNITYSDK_OFFSET(0xE6B1C60)
#define RPG_CLIENT_GROWTHMODULE_GETAVATARPROGRESSIONLACKMATERIALS_OFFSET UNITYSDK_OFFSET(0xE6B15A0)
#define RPG_CLIENT_GROWTHMODULE_GETAVATARTRACETREELACKMATERIALS_OFFSET UNITYSDK_OFFSET(0xE6B1D60)
#define RPG_CLIENT_GROWTHMODULE_GETLIGHTCONEPROGRESSIONLACKMATERIALS_OFFSET UNITYSDK_OFFSET(0xE6B1880)
#define RPG_CLIENT_GROWTHMODULE_GETAVATARPROGRESSIONPOTENTIALMATERIALS_OFFSET UNITYSDK_OFFSET(0xE6B2B30)
#define RPG_CLIENT_GROWTHMODULE_GETAVATARTRACETREEPOTENTIALMATERIALS_OFFSET UNITYSDK_OFFSET(0xE6B3090)
#define RPG_CLIENT_GROWTHMODULE_GETLIGHTCONEPROGRESSIONPOTENTIALMATERIALS_OFFSET UNITYSDK_OFFSET(0xE6B32E0)
#define RPG_CLIENT_GROWTHMODULE_GETALLGROWTHTARGETMATERIAL_OFFSET UNITYSDK_OFFSET(0xE6B35C0)
#define RPG_CLIENT_GROWTHMODULE_GETPOTENTIALGROWTHTARGETMATERIAL_OFFSET UNITYSDK_OFFSET(0xE6B3A50)
#define RPG_CLIENT_GROWTHMODULE_CHECKCOMPOSABLEMATERIALEXIST_OFFSET UNITYSDK_OFFSET(0xE6B3E30)
#define RPG_CLIENT_GROWTHMODULE_ISAVATARGROWABLEMINIMUMSTEP_OFFSET UNITYSDK_OFFSET(0xE6B4060)
#define RPG_CLIENT_GROWTHMODULE_CHECKAVATARSKILLGROWABLEMINIMUMSTEP_OFFSET UNITYSDK_OFFSET(0xE6B4930)
#define RPG_CLIENT_GROWTHMODULE_GETALLGROWTHTARGETMATERIALFORPRERELEASE_OFFSET UNITYSDK_OFFSET(0xE6B3810)
#define RPG_CLIENT_GROWTHMODULE_GETPOTENTIALGROWTHTARGETMATERIALFORPRERELEASE_OFFSET UNITYSDK_OFFSET(0xE6B3BC0)
#define RPG_CLIENT_GROWTHMODULE_SETFARMCONTEXT_OFFSET UNITYSDK_OFFSET(0xE6B5080)
#define RPG_CLIENT_GROWTHMODULE_CLEARFARMCONTEXT_OFFSET UNITYSDK_OFFSET(0xE6B50E0)
#define RPG_CLIENT_GROWTHMODULE_COLLECTAVATARLEVELUPMATERIALS_OFFSET UNITYSDK_OFFSET(0xE6B1E90)
#define RPG_CLIENT_GROWTHMODULE_COLLECTAVATARLEVELUPMATERIALSBYEXP_OFFSET UNITYSDK_OFFSET(0xE6B4520)
#define RPG_CLIENT_GROWTHMODULE_COLLECTAVATARPROMOTIONMATERIALS_OFFSET UNITYSDK_OFFSET(0xE6B1F60)
#define RPG_CLIENT_GROWTHMODULE_COLLECTLIGHTCONELEVELUPMATERIALS_OFFSET UNITYSDK_OFFSET(0xE6B2690)
#define RPG_CLIENT_GROWTHMODULE_COLLECTLIGHTCONEPROMOTIONMATERIALS_OFFSET UNITYSDK_OFFSET(0xE6B2920)
#define RPG_CLIENT_GROWTHMODULE_GETLIGHTCONEMAXPROMOTIONBYPLAYERPROGRESS_OFFSET UNITYSDK_OFFSET(0xE6B27B0)
#define RPG_CLIENT_GROWTHMODULE_GETLIGHTCONECOCOONWORLD_OFFSET UNITYSDK_OFFSET(0xE6B19C0)
#define RPG_CLIENT_GROWTHMODULE_COLLECTTRACETREEPROGRESSIONMATERIALS_OFFSET UNITYSDK_OFFSET(0xE6B24F0)
#define RPG_CLIENT_GROWTHMODULE_COLLECTTRACENODELEVELUPMATERIALS_OFFSET UNITYSDK_OFFSET(0xE6B57E0)
#define RPG_CLIENT_GROWTHMODULE_GATHERMATERIALITEMSFORPRERELEASE_OFFSET UNITYSDK_OFFSET(0xE6B4E90)
#define RPG_CLIENT_GROWTHMODULE_COLLECTAVATARLEVELUPPOTENTIALMATERIALS_OFFSET UNITYSDK_OFFSET(0xE6B2C30)
#define RPG_CLIENT_GROWTHMODULE_COLLECTAVATARPROMOTIONPOTENTIALMATERIALS_OFFSET UNITYSDK_OFFSET(0xE6B2F20)
#define RPG_CLIENT_GROWTHMODULE_COLLECTLIGHTCONELEVELUPPOTENTIALMATERIALS_OFFSET UNITYSDK_OFFSET(0xE6B3420)
#define RPG_CLIENT_GROWTHMODULE_COLLECTLIGHTCONEEXPITEMS_OFFSET UNITYSDK_OFFSET(0xE6B5A70)
#define RPG_CLIENT_GROWTHMODULE_COLLECTLIGHTCONEPROMOTIONPOTENTIALMATERIALS_OFFSET UNITYSDK_OFFSET(0xE6B3470)
#define RPG_CLIENT_GROWTHMODULE_COLLECTTRACETREEPOTENTIALMATERIALS_OFFSET UNITYSDK_OFFSET(0xE6B3190)
#define RPG_CLIENT_GROWTHMODULE_SORTANDCLEAN_OFFSET UNITYSDK_OFFSET(0xE6B2300)
#define RPG_CLIENT_GROWTHMODULE_CONVERTTOITEMCONFIGS_OFFSET UNITYSDK_OFFSET(0xE6B5C50)
#define RPG_CLIENT_GROWTHMODULE_ISNEEDEDITEMSALLGOT_OFFSET UNITYSDK_OFFSET(0xE6B46B0)
#define RPG_CLIENT_GROWTHMODULE_COMPAREGROWTHTARGETITEM_OFFSET UNITYSDK_OFFSET(0xE6B7280)
#define RPG_CLIENT_GROWTHMODULE_REMOVEALREADYOWNEDITEMS_OFFSET UNITYSDK_OFFSET(0xE6B61B0)
#define RPG_CLIENT_GROWTHMODULE_REMOVECOMPOSABLEITEM_OFFSET UNITYSDK_OFFSET(0xE6B7470)
#define RPG_CLIENT_GROWTHMODULE_ADDNEEDCOIN_OFFSET UNITYSDK_OFFSET(0xE6B7CE0)
#define RPG_CLIENT_GROWTHMODULE_GETITEMCOMPOSEROWBYITEMID_OFFSET UNITYSDK_OFFSET(0xE6B3EE0)
#define RPG_CLIENT_GROWTHMODULE_GETAVATARDISPLAYEXPITEM_OFFSET UNITYSDK_OFFSET(0xE6B53A0)
#define RPG_CLIENT_GROWTHMODULE_GETLIGHTCONEDISPLAYEXPITEM_OFFSET UNITYSDK_OFFSET(0xE6B5430)
#define RPG_CLIENT_GROWTHMODULE_GETDISPLAYEXPITEMID_OFFSET UNITYSDK_OFFSET(0xE6B7F40)
#define RPG_CLIENT_GROWTHMODULE_INSERTITEM_OFFSET UNITYSDK_OFFSET(0xE6B4420)
#define RPG_CLIENT_GROWTHMODULE_GET_FARMFORAVATARID_OFFSET UNITYSDK_OFFSET(0xE6B80E0)
#define RPG_CLIENT_GROWTHMODULE_SET_FARMFORAVATARID_OFFSET UNITYSDK_OFFSET(0xE6B80F0)
#define RPG_CLIENT_GROWTHMODULE_GET_FARMENTRY_OFFSET UNITYSDK_OFFSET(0xE6B8100)
#define RPG_CLIENT_GROWTHMODULE_SET_FARMENTRY_OFFSET UNITYSDK_OFFSET(0xE6B8110)
#define RPG_CLIENT_GROWTHMODULE_GETGROWTHGUIDE_OFFSET UNITYSDK_OFFSET(0xE6B8120)
#define RPG_CLIENT_GROWTHMODULE_GETGROWTHGUIDE_OFFSET_2 UNITYSDK_OFFSET(0xE6B82F0)
#define RPG_CLIENT_GROWTHMODULE_GETGROWTHGUIDE_OFFSET_3 UNITYSDK_OFFSET(0xE6B8180)
#define RPG_CLIENT_GROWTHMODULE_TRYAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xE6B8390)
#define RPG_CLIENT_GROWTHMODULE_SETAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xE6B85F0)

namespace RPG::Client {
namespace offsets {
struct GrowthModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68712u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GrowthGuideByAvatarID = 0x10u;
    static constexpr ::std::size_t kField_m_ItemPriority = 0x18u;
    static constexpr ::std::size_t kField_m_AutoShowFlag = 0x20u;
    static constexpr ::std::size_t kField_m_FarmForAvatarID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_FarmEntry_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6B8630u;
    static constexpr ::std::uintptr_t kRva_GetAvatarProgressionFarmGuides = 0xE6B14A0u;
    static constexpr ::std::uintptr_t kRva_GetLightConeProgressionFarmGuides = 0xE6B17C0u;
    static constexpr ::std::uintptr_t kRva_GetAvatarTraceTreeFarmGuides = 0xE6B1C60u;
    static constexpr ::std::uintptr_t kRva_GetAvatarProgressionLackMaterials = 0xE6B15A0u;
    static constexpr ::std::uintptr_t kRva_GetAvatarTraceTreeLackMaterials = 0xE6B1D60u;
    static constexpr ::std::uintptr_t kRva_GetLightConeProgressionLackMaterials = 0xE6B1880u;
    static constexpr ::std::uintptr_t kRva_GetAvatarProgressionPotentialMaterials = 0xE6B2B30u;
    static constexpr ::std::uintptr_t kRva_GetAvatarTraceTreePotentialMaterials = 0xE6B3090u;
    static constexpr ::std::uintptr_t kRva_GetLightConeProgressionPotentialMaterials = 0xE6B32E0u;
    static constexpr ::std::uintptr_t kRva_GetAllGrowthTargetMaterial = 0xE6B35C0u;
    static constexpr ::std::uintptr_t kRva_GetPotentialGrowthTargetMaterial = 0xE6B3A50u;
    static constexpr ::std::uintptr_t kRva_CheckComposableMaterialExist = 0xE6B3E30u;
    static constexpr ::std::uintptr_t kRva_IsAvatarGrowableMinimumStep = 0xE6B4060u;
    static constexpr ::std::uintptr_t kRva_CheckAvatarSkillGrowableMinimumStep = 0xE6B4930u;
    static constexpr ::std::uintptr_t kRva_m_GetAllGrowthTargetMaterialForPreRelease = 0xE6B3810u;
    static constexpr ::std::uintptr_t kRva_m_GetPotentialGrowthTargetMaterialForPreRelease = 0xE6B3BC0u;
    static constexpr ::std::uintptr_t kRva_SetFarmContext = 0xE6B5080u;
    static constexpr ::std::uintptr_t kRva_ClearFarmContext = 0xE6B50E0u;
    static constexpr ::std::uintptr_t kRva_m_CollectAvatarLevelUpMaterials = 0xE6B1E90u;
    static constexpr ::std::uintptr_t kRva_m_CollectAvatarLevelUpMaterialsByExp = 0xE6B4520u;
    static constexpr ::std::uintptr_t kRva_m_CollectAvatarPromotionMaterials = 0xE6B1F60u;
    static constexpr ::std::uintptr_t kRva_m_CollectLightConeLevelUpMaterials = 0xE6B2690u;
    static constexpr ::std::uintptr_t kRva_m_CollectLightConePromotionMaterials = 0xE6B2920u;
    static constexpr ::std::uintptr_t kRva_m_GetLightConeMaxPromotionByPlayerProgress = 0xE6B27B0u;
    static constexpr ::std::uintptr_t kRva_m_GetLightConeCocoonWorld = 0xE6B19C0u;
    static constexpr ::std::uintptr_t kRva_m_CollectTraceTreeProgressionMaterials = 0xE6B24F0u;
    static constexpr ::std::uintptr_t kRva_m_CollectTraceNodeLevelUpMaterials = 0xE6B57E0u;
    static constexpr ::std::uintptr_t kRva_m_GatherMaterialItemsForPreRelease = 0xE6B4E90u;
    static constexpr ::std::uintptr_t kRva_m_CollectAvatarLevelUpPotentialMaterials = 0xE6B2C30u;
    static constexpr ::std::uintptr_t kRva_m_CollectAvatarPromotionPotentialMaterials = 0xE6B2F20u;
    static constexpr ::std::uintptr_t kRva_m_CollectLightConeLevelUpPotentialMaterials = 0xE6B3420u;
    static constexpr ::std::uintptr_t kRva_m_CollectLightConeExpItems = 0xE6B5A70u;
    static constexpr ::std::uintptr_t kRva_m_CollectLightConePromotionPotentialMaterials = 0xE6B3470u;
    static constexpr ::std::uintptr_t kRva_m_CollectTraceTreePotentialMaterials = 0xE6B3190u;
    static constexpr ::std::uintptr_t kRva_m_SortAndClean = 0xE6B2300u;
    static constexpr ::std::uintptr_t kRva_m_ConvertToItemConfigs = 0xE6B5C50u;
    static constexpr ::std::uintptr_t kRva_m_IsNeededItemsAllGot = 0xE6B46B0u;
    static constexpr ::std::uintptr_t kRva_m_CompareGrowthTargetItem = 0xE6B7280u;
    static constexpr ::std::uintptr_t kRva_m_RemoveAlreadyOwnedItems = 0xE6B61B0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveComposableItem = 0xE6B7470u;
    static constexpr ::std::uintptr_t kRva_m_AddNeedCoin = 0xE6B7CE0u;
    static constexpr ::std::uintptr_t kRva_m_GetItemComposeRowByItemID = 0xE6B3EE0u;
    static constexpr ::std::uintptr_t kRva_m_GetAvatarDisplayExpItem = 0xE6B53A0u;
    static constexpr ::std::uintptr_t kRva_m_GetLightConeDisplayExpItem = 0xE6B5430u;
    static constexpr ::std::uintptr_t kRva_m_GetDisplayExpItemID = 0xE6B7F40u;
    static constexpr ::std::uintptr_t kRva_m_InsertItem = 0xE6B4420u;
    static constexpr ::std::uintptr_t kRva_get_FarmForAvatarID = 0xE6B80E0u;
    static constexpr ::std::uintptr_t kRva_set_FarmForAvatarID = 0xE6B80F0u;
    static constexpr ::std::uintptr_t kRva_get_FarmEntry = 0xE6B8100u;
    static constexpr ::std::uintptr_t kRva_set_FarmEntry = 0xE6B8110u;
    static constexpr ::std::uintptr_t kRva_GetGrowthGuide = 0xE6B8120u;
    static constexpr ::std::uintptr_t kRva_GetGrowthGuide_2 = 0xE6B82F0u;
    static constexpr ::std::uintptr_t kRva_m_GetGrowthGuide = 0xE6B8180u;
    static constexpr ::std::uintptr_t kRva_TryAutoShow = 0xE6B8390u;
    static constexpr ::std::uintptr_t kRva_SetAutoShow = 0xE6B85F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GrowthModule_TypeDefinitionIndex = 68712u;
#pragma pack(push, 1)
class GrowthModule : public ::RPG::Client::BaseModule {
public:
    using u_u_O = ::RPG::Client::GrowthModule__u_u_O;
    using u_u_c_u_DisplayClass34_0 = ::RPG::Client::GrowthModule__u_u_c_u_DisplayClass34_0;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::GrowthGuideData*>* m_GrowthGuideByAvatarID; // 0x10
    ::Il2CppArray<::Il2CppObject*>* m_ItemPriority; // 0x18
    ::System::Boolean m_AutoShowFlag; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 m_FarmForAvatarID_k_u_BackingField; // 0x24
    ::RPG::Client::FarmEntrySource m_FarmEntry_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6B8630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAvatarProgressionFarmGuides = ::Il2CppList<::RPG::Client::FarmGuide*>* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_GetAvatarProgressionFarmGuides { static constexpr ::std::uintptr_t rva = 0xE6B14A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarProgressionFarmGuides"; using Fn = Fn_GetAvatarProgressionFarmGuides; };
    ::Il2CppList<::RPG::Client::FarmGuide*>* GetAvatarProgressionFarmGuides(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_GETAVATARPROGRESSIONFARMGUIDES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FarmGuide*>* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_GETAVATARPROGRESSIONFARMGUIDES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLightConeProgressionFarmGuides = ::Il2CppList<::RPG::Client::FarmGuide*>* (*)(void*, ::RPG::Client::EquipmentItemData*, const ::MethodInfo*);
    struct Hook_GetLightConeProgressionFarmGuides { static constexpr ::std::uintptr_t rva = 0xE6B17C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLightConeProgressionFarmGuides"; using Fn = Fn_GetLightConeProgressionFarmGuides; };
    ::Il2CppList<::RPG::Client::FarmGuide*>* GetLightConeProgressionFarmGuides(::RPG::Client::EquipmentItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_GETLIGHTCONEPROGRESSIONFARMGUIDES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FarmGuide*>* (*)(void*, ::RPG::Client::EquipmentItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_GETLIGHTCONEPROGRESSIONFARMGUIDES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvatarTraceTreeFarmGuides = ::Il2CppList<::RPG::Client::FarmGuide*>* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_GetAvatarTraceTreeFarmGuides { static constexpr ::std::uintptr_t rva = 0xE6B1C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarTraceTreeFarmGuides"; using Fn = Fn_GetAvatarTraceTreeFarmGuides; };
    ::Il2CppList<::RPG::Client::FarmGuide*>* GetAvatarTraceTreeFarmGuides(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_GETAVATARTRACETREEFARMGUIDES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FarmGuide*>* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_GETAVATARTRACETREEFARMGUIDES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvatarProgressionLackMaterials = ::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_GetAvatarProgressionLackMaterials { static constexpr ::std::uintptr_t rva = 0xE6B15A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarProgressionLackMaterials"; using Fn = Fn_GetAvatarProgressionLackMaterials; };
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* GetAvatarProgressionLackMaterials(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_GETAVATARPROGRESSIONLACKMATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_GETAVATARPROGRESSIONLACKMATERIALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvatarTraceTreeLackMaterials = ::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_GetAvatarTraceTreeLackMaterials { static constexpr ::std::uintptr_t rva = 0xE6B1D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarTraceTreeLackMaterials"; using Fn = Fn_GetAvatarTraceTreeLackMaterials; };
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* GetAvatarTraceTreeLackMaterials(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_GETAVATARTRACETREELACKMATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_GETAVATARTRACETREELACKMATERIALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLightConeProgressionLackMaterials = ::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, ::RPG::Client::EquipmentItemData*, const ::MethodInfo*);
    struct Hook_GetLightConeProgressionLackMaterials { static constexpr ::std::uintptr_t rva = 0xE6B1880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLightConeProgressionLackMaterials"; using Fn = Fn_GetLightConeProgressionLackMaterials; };
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* GetLightConeProgressionLackMaterials(::RPG::Client::EquipmentItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_GETLIGHTCONEPROGRESSIONLACKMATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, ::RPG::Client::EquipmentItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_GETLIGHTCONEPROGRESSIONLACKMATERIALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvatarProgressionPotentialMaterials = ::Il2CppList<::System::UInt32>* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_GetAvatarProgressionPotentialMaterials { static constexpr ::std::uintptr_t rva = 0xE6B2B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarProgressionPotentialMaterials"; using Fn = Fn_GetAvatarProgressionPotentialMaterials; };
    ::Il2CppList<::System::UInt32>* GetAvatarProgressionPotentialMaterials(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_GETAVATARPROGRESSIONPOTENTIALMATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_GETAVATARPROGRESSIONPOTENTIALMATERIALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvatarTraceTreePotentialMaterials = ::Il2CppList<::System::UInt32>* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_GetAvatarTraceTreePotentialMaterials { static constexpr ::std::uintptr_t rva = 0xE6B3090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarTraceTreePotentialMaterials"; using Fn = Fn_GetAvatarTraceTreePotentialMaterials; };
    ::Il2CppList<::System::UInt32>* GetAvatarTraceTreePotentialMaterials(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_GETAVATARTRACETREEPOTENTIALMATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_GETAVATARTRACETREEPOTENTIALMATERIALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLightConeProgressionPotentialMaterials = ::Il2CppList<::System::UInt32>* (*)(void*, ::RPG::Client::EquipmentItemData*, const ::MethodInfo*);
    struct Hook_GetLightConeProgressionPotentialMaterials { static constexpr ::std::uintptr_t rva = 0xE6B32E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLightConeProgressionPotentialMaterials"; using Fn = Fn_GetLightConeProgressionPotentialMaterials; };
    ::Il2CppList<::System::UInt32>* GetLightConeProgressionPotentialMaterials(::RPG::Client::EquipmentItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_GETLIGHTCONEPROGRESSIONPOTENTIALMATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::RPG::Client::EquipmentItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_GETLIGHTCONEPROGRESSIONPOTENTIALMATERIALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllGrowthTargetMaterial = ::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetAllGrowthTargetMaterial { static constexpr ::std::uintptr_t rva = 0xE6B35C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllGrowthTargetMaterial"; using Fn = Fn_GetAllGrowthTargetMaterial; };
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* GetAllGrowthTargetMaterial(::System::UInt32 a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_GETALLGROWTHTARGETMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_GETALLGROWTHTARGETMATERIAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetPotentialGrowthTargetMaterial = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPotentialGrowthTargetMaterial { static constexpr ::std::uintptr_t rva = 0xE6B3A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPotentialGrowthTargetMaterial"; using Fn = Fn_GetPotentialGrowthTargetMaterial; };
    ::Il2CppList<::System::UInt32>* GetPotentialGrowthTargetMaterial(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_GETPOTENTIALGROWTHTARGETMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_GETPOTENTIALGROWTHTARGETMATERIAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckComposableMaterialExist = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckComposableMaterialExist { static constexpr ::std::uintptr_t rva = 0xE6B3E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckComposableMaterialExist"; using Fn = Fn_CheckComposableMaterialExist; };
    ::System::Boolean CheckComposableMaterialExist(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_CHECKCOMPOSABLEMATERIALEXIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_CHECKCOMPOSABLEMATERIALEXIST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsAvatarGrowableMinimumStep = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_IsAvatarGrowableMinimumStep { static constexpr ::std::uintptr_t rva = 0xE6B4060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAvatarGrowableMinimumStep"; using Fn = Fn_IsAvatarGrowableMinimumStep; };
    ::System::Boolean IsAvatarGrowableMinimumStep(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_ISAVATARGROWABLEMINIMUMSTEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_ISAVATARGROWABLEMINIMUMSTEP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckAvatarSkillGrowableMinimumStep = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::System::Boolean, ::System::Boolean*, ::System::Boolean*, ::System::Boolean*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_CheckAvatarSkillGrowableMinimumStep { static constexpr ::std::uintptr_t rva = 0xE6B4930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAvatarSkillGrowableMinimumStep"; using Fn = Fn_CheckAvatarSkillGrowableMinimumStep; };
    ::System::Void CheckAvatarSkillGrowableMinimumStep(::RPG::AvatarSystem::IAvatar* a1, ::System::Boolean a2, ::System::Boolean* a3, ::System::Boolean* a4, ::System::Boolean* a5, ::System::UInt32* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_CHECKAVATARSKILLGROWABLEMINIMUMSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::System::Boolean, ::System::Boolean*, ::System::Boolean*, ::System::Boolean*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_CHECKAVATARSKILLGROWABLEMINIMUMSTEP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_GetAllGrowthTargetMaterialForPreRelease = ::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_GetAllGrowthTargetMaterialForPreRelease { static constexpr ::std::uintptr_t rva = 0xE6B3810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAllGrowthTargetMaterialForPreRelease"; using Fn = Fn_m_GetAllGrowthTargetMaterialForPreRelease; };
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* m_GetAllGrowthTargetMaterialForPreRelease(::System::UInt32 a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_GETALLGROWTHTARGETMATERIALFORPRERELEASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_GETALLGROWTHTARGETMATERIALFORPRERELEASE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetPotentialGrowthTargetMaterialForPreRelease = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetPotentialGrowthTargetMaterialForPreRelease { static constexpr ::std::uintptr_t rva = 0xE6B3BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPotentialGrowthTargetMaterialForPreRelease"; using Fn = Fn_m_GetPotentialGrowthTargetMaterialForPreRelease; };
    ::Il2CppList<::System::UInt32>* m_GetPotentialGrowthTargetMaterialForPreRelease(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_GETPOTENTIALGROWTHTARGETMATERIALFORPRERELEASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_GETPOTENTIALGROWTHTARGETMATERIALFORPRERELEASE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFarmContext = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::FarmEntrySource, const ::MethodInfo*);
    struct Hook_SetFarmContext { static constexpr ::std::uintptr_t rva = 0xE6B5080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFarmContext"; using Fn = Fn_SetFarmContext; };
    ::System::Void SetFarmContext(::System::UInt32 a1, ::RPG::Client::FarmEntrySource a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_SETFARMCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::FarmEntrySource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_SETFARMCONTEXT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearFarmContext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearFarmContext { static constexpr ::std::uintptr_t rva = 0xE6B50E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearFarmContext"; using Fn = Fn_ClearFarmContext; };
    ::System::Void ClearFarmContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_CLEARFARMCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_CLEARFARMCONTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CollectAvatarLevelUpMaterials = ::System::Void (*)(::RPG::AvatarSystem::IAvatar*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_CollectAvatarLevelUpMaterials { static constexpr ::std::uintptr_t rva = 0xE6B1E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectAvatarLevelUpMaterials"; using Fn = Fn_m_CollectAvatarLevelUpMaterials; };
    static ::System::Void m_CollectAvatarLevelUpMaterials(::RPG::AvatarSystem::IAvatar* a1, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_COLLECTAVATARLEVELUPMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::AvatarSystem::IAvatar*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_COLLECTAVATARLEVELUPMATERIALS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CollectAvatarLevelUpMaterialsByExp = ::System::Void (*)(::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_CollectAvatarLevelUpMaterialsByExp { static constexpr ::std::uintptr_t rva = 0xE6B4520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectAvatarLevelUpMaterialsByExp"; using Fn = Fn_m_CollectAvatarLevelUpMaterialsByExp; };
    static ::System::Void m_CollectAvatarLevelUpMaterialsByExp(::System::UInt32 a1, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_COLLECTAVATARLEVELUPMATERIALSBYEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_COLLECTAVATARLEVELUPMATERIALSBYEXP_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CollectAvatarPromotionMaterials = ::System::Void (*)(::RPG::AvatarSystem::IAvatar*, ::System::UInt32, ::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_CollectAvatarPromotionMaterials { static constexpr ::std::uintptr_t rva = 0xE6B1F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectAvatarPromotionMaterials"; using Fn = Fn_m_CollectAvatarPromotionMaterials; };
    static ::System::Void m_CollectAvatarPromotionMaterials(::RPG::AvatarSystem::IAvatar* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_COLLECTAVATARPROMOTIONMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::AvatarSystem::IAvatar*, ::System::UInt32, ::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_COLLECTAVATARPROMOTIONMATERIALS_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_CollectLightConeLevelUpMaterials = ::System::Void (*)(::RPG::Client::EquipmentItemData*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_CollectLightConeLevelUpMaterials { static constexpr ::std::uintptr_t rva = 0xE6B2690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectLightConeLevelUpMaterials"; using Fn = Fn_m_CollectLightConeLevelUpMaterials; };
    static ::System::Void m_CollectLightConeLevelUpMaterials(::RPG::Client::EquipmentItemData* a1, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_COLLECTLIGHTCONELEVELUPMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::EquipmentItemData*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_COLLECTLIGHTCONELEVELUPMATERIALS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CollectLightConePromotionMaterials = ::System::Void (*)(::RPG::Client::EquipmentItemData*, ::System::UInt32, ::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_CollectLightConePromotionMaterials { static constexpr ::std::uintptr_t rva = 0xE6B2920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectLightConePromotionMaterials"; using Fn = Fn_m_CollectLightConePromotionMaterials; };
    static ::System::Void m_CollectLightConePromotionMaterials(::RPG::Client::EquipmentItemData* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_COLLECTLIGHTCONEPROMOTIONMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::EquipmentItemData*, ::System::UInt32, ::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_COLLECTLIGHTCONEPROMOTIONMATERIALS_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_GetLightConeMaxPromotionByPlayerProgress = ::System::UInt32 (*)(::RPG::Client::EquipmentItemData*, const ::MethodInfo*);
    struct Hook_m_GetLightConeMaxPromotionByPlayerProgress { static constexpr ::std::uintptr_t rva = 0xE6B27B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLightConeMaxPromotionByPlayerProgress"; using Fn = Fn_m_GetLightConeMaxPromotionByPlayerProgress; };
    static ::System::UInt32 m_GetLightConeMaxPromotionByPlayerProgress(::RPG::Client::EquipmentItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_GETLIGHTCONEMAXPROMOTIONBYPLAYERPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::Client::EquipmentItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_GETLIGHTCONEMAXPROMOTIONBYPLAYERPROGRESS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetLightConeCocoonWorld = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_m_GetLightConeCocoonWorld { static constexpr ::std::uintptr_t rva = 0xE6B19C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLightConeCocoonWorld"; using Fn = Fn_m_GetLightConeCocoonWorld; };
    static ::System::UInt32 m_GetLightConeCocoonWorld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_GETLIGHTCONECOCOONWORLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_GETLIGHTCONECOCOONWORLD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_CollectTraceTreeProgressionMaterials = ::System::Void (*)(::RPG::AvatarSystem::IAvatar*, ::System::Boolean, ::System::Boolean, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_CollectTraceTreeProgressionMaterials { static constexpr ::std::uintptr_t rva = 0xE6B24F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectTraceTreeProgressionMaterials"; using Fn = Fn_m_CollectTraceTreeProgressionMaterials; };
    static ::System::Void m_CollectTraceTreeProgressionMaterials(::RPG::AvatarSystem::IAvatar* a1, ::System::Boolean a2, ::System::Boolean a3, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_COLLECTTRACETREEPROGRESSIONMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::AvatarSystem::IAvatar*, ::System::Boolean, ::System::Boolean, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_COLLECTTRACETREEPROGRESSIONMATERIALS_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_CollectTraceNodeLevelUpMaterials = ::System::Void (*)(::RPG::AvatarSystem::IAvatar*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_CollectTraceNodeLevelUpMaterials { static constexpr ::std::uintptr_t rva = 0xE6B57E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectTraceNodeLevelUpMaterials"; using Fn = Fn_m_CollectTraceNodeLevelUpMaterials; };
    static ::System::Void m_CollectTraceNodeLevelUpMaterials(::RPG::AvatarSystem::IAvatar* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::Boolean a5, ::System::Boolean a6, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_COLLECTTRACENODELEVELUPMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::AvatarSystem::IAvatar*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_COLLECTTRACENODELEVELUPMATERIALS_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_m_GatherMaterialItemsForPreRelease = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>**, const ::MethodInfo*);
    struct Hook_m_GatherMaterialItemsForPreRelease { static constexpr ::std::uintptr_t rva = 0xE6B4E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GatherMaterialItemsForPreRelease"; using Fn = Fn_m_GatherMaterialItemsForPreRelease; };
    ::System::Void m_GatherMaterialItemsForPreRelease(::System::UInt32 a1, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_GATHERMATERIALITEMSFORPRERELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_GATHERMATERIALITEMSFORPRERELEASE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CollectAvatarLevelUpPotentialMaterials = ::System::Void (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_CollectAvatarLevelUpPotentialMaterials { static constexpr ::std::uintptr_t rva = 0xE6B2C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectAvatarLevelUpPotentialMaterials"; using Fn = Fn_m_CollectAvatarLevelUpPotentialMaterials; };
    static ::System::Void m_CollectAvatarLevelUpPotentialMaterials(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_COLLECTAVATARLEVELUPPOTENTIALMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_COLLECTAVATARLEVELUPPOTENTIALMATERIALS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CollectAvatarPromotionPotentialMaterials = ::System::Void (*)(::RPG::AvatarSystem::IAvatar*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_CollectAvatarPromotionPotentialMaterials { static constexpr ::std::uintptr_t rva = 0xE6B2F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectAvatarPromotionPotentialMaterials"; using Fn = Fn_m_CollectAvatarPromotionPotentialMaterials; };
    static ::System::Void m_CollectAvatarPromotionPotentialMaterials(::RPG::AvatarSystem::IAvatar* a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_COLLECTAVATARPROMOTIONPOTENTIALMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::AvatarSystem::IAvatar*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_COLLECTAVATARPROMOTIONPOTENTIALMATERIALS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CollectLightConeLevelUpPotentialMaterials = ::System::Void (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_CollectLightConeLevelUpPotentialMaterials { static constexpr ::std::uintptr_t rva = 0xE6B3420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectLightConeLevelUpPotentialMaterials"; using Fn = Fn_m_CollectLightConeLevelUpPotentialMaterials; };
    static ::System::Void m_CollectLightConeLevelUpPotentialMaterials(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_COLLECTLIGHTCONELEVELUPPOTENTIALMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_COLLECTLIGHTCONELEVELUPPOTENTIALMATERIALS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CollectLightConeExpItems = ::System::Void (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_CollectLightConeExpItems { static constexpr ::std::uintptr_t rva = 0xE6B5A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectLightConeExpItems"; using Fn = Fn_m_CollectLightConeExpItems; };
    static ::System::Void m_CollectLightConeExpItems(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_COLLECTLIGHTCONEEXPITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_COLLECTLIGHTCONEEXPITEMS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CollectLightConePromotionPotentialMaterials = ::System::Void (*)(::RPG::Client::EquipmentItemData*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_CollectLightConePromotionPotentialMaterials { static constexpr ::std::uintptr_t rva = 0xE6B3470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectLightConePromotionPotentialMaterials"; using Fn = Fn_m_CollectLightConePromotionPotentialMaterials; };
    static ::System::Void m_CollectLightConePromotionPotentialMaterials(::RPG::Client::EquipmentItemData* a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_COLLECTLIGHTCONEPROMOTIONPOTENTIALMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::EquipmentItemData*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_COLLECTLIGHTCONEPROMOTIONPOTENTIALMATERIALS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CollectTraceTreePotentialMaterials = ::System::Void (*)(::RPG::AvatarSystem::IAvatar*, ::System::Boolean, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_CollectTraceTreePotentialMaterials { static constexpr ::std::uintptr_t rva = 0xE6B3190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectTraceTreePotentialMaterials"; using Fn = Fn_m_CollectTraceTreePotentialMaterials; };
    static ::System::Void m_CollectTraceTreePotentialMaterials(::RPG::AvatarSystem::IAvatar* a1, ::System::Boolean a2, ::Il2CppList<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_COLLECTTRACETREEPOTENTIALMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::AvatarSystem::IAvatar*, ::System::Boolean, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_COLLECTTRACETREEPOTENTIALMATERIALS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SortAndClean = ::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, ::Il2CppObject*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SortAndClean { static constexpr ::std::uintptr_t rva = 0xE6B2300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortAndClean"; using Fn = Fn_m_SortAndClean; };
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* m_SortAndClean(::Il2CppObject* a1, ::System::Boolean a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_SORTANDCLEAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, ::Il2CppObject*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_SORTANDCLEAN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ConvertToItemConfigs = ::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ConvertToItemConfigs { static constexpr ::std::uintptr_t rva = 0xE6B5C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertToItemConfigs"; using Fn = Fn_m_ConvertToItemConfigs; };
    static ::Il2CppList<::RPG::GameCore::ItemConfig*>* m_ConvertToItemConfigs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_CONVERTTOITEMCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_CONVERTTOITEMCONFIGS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsNeededItemsAllGot = ::System::Boolean (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_IsNeededItemsAllGot { static constexpr ::std::uintptr_t rva = 0xE6B46B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsNeededItemsAllGot"; using Fn = Fn_m_IsNeededItemsAllGot; };
    ::System::Boolean m_IsNeededItemsAllGot(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_ISNEEDEDITEMSALLGOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_ISNEEDEDITEMSALLGOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CompareGrowthTargetItem = ::System::Int32 (*)(void*, ::RPG::GameCore::ItemConfig*, ::RPG::GameCore::ItemConfig*, const ::MethodInfo*);
    struct Hook_m_CompareGrowthTargetItem { static constexpr ::std::uintptr_t rva = 0xE6B7280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CompareGrowthTargetItem"; using Fn = Fn_m_CompareGrowthTargetItem; };
    ::System::Int32 m_CompareGrowthTargetItem(::RPG::GameCore::ItemConfig* a1, ::RPG::GameCore::ItemConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_COMPAREGROWTHTARGETITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::ItemConfig*, ::RPG::GameCore::ItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_COMPAREGROWTHTARGETITEM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RemoveAlreadyOwnedItems = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*);
    struct Hook_m_RemoveAlreadyOwnedItems { static constexpr ::std::uintptr_t rva = 0xE6B61B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveAlreadyOwnedItems"; using Fn = Fn_m_RemoveAlreadyOwnedItems; };
    ::System::Void m_RemoveAlreadyOwnedItems(::Il2CppList<::RPG::GameCore::ItemConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_REMOVEALREADYOWNEDITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_REMOVEALREADYOWNEDITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveComposableItem = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::ItemComposeConfigRow*>*, ::System::Int32, ::System::UInt32, ::RPG::GameCore::ItemConfig**, ::Il2CppList<::RPG::GameCore::ItemConfig*>**, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>**, const ::MethodInfo*);
    struct Hook_m_RemoveComposableItem { static constexpr ::std::uintptr_t rva = 0xE6B7470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveComposableItem"; using Fn = Fn_m_RemoveComposableItem; };
    ::System::Void m_RemoveComposableItem(::Il2CppList<::RPG::GameCore::ItemComposeConfigRow*>* a1, ::System::Int32 a2, ::System::UInt32 a3, ::RPG::GameCore::ItemConfig** a4, ::Il2CppList<::RPG::GameCore::ItemConfig*>** a5, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>** a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_REMOVECOMPOSABLEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::ItemComposeConfigRow*>*, ::System::Int32, ::System::UInt32, ::RPG::GameCore::ItemConfig**, ::Il2CppList<::RPG::GameCore::ItemConfig*>**, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_REMOVECOMPOSABLEITEM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_AddNeedCoin = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::GameCore::ItemConfig*>**, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>**, const ::MethodInfo*);
    struct Hook_m_AddNeedCoin { static constexpr ::std::uintptr_t rva = 0xE6B7CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddNeedCoin"; using Fn = Fn_m_AddNeedCoin; };
    ::System::Void m_AddNeedCoin(::System::UInt32 a1, ::Il2CppList<::RPG::GameCore::ItemConfig*>** a2, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_ADDNEEDCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::GameCore::ItemConfig*>**, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_ADDNEEDCOIN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetItemComposeRowByItemID = ::RPG::GameCore::ItemComposeConfigRow* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetItemComposeRowByItemID { static constexpr ::std::uintptr_t rva = 0xE6B3EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetItemComposeRowByItemID"; using Fn = Fn_m_GetItemComposeRowByItemID; };
    ::RPG::GameCore::ItemComposeConfigRow* m_GetItemComposeRowByItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_GETITEMCOMPOSEROWBYITEMID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ItemComposeConfigRow* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_GETITEMCOMPOSEROWBYITEMID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAvatarDisplayExpItem = ::RPG::GameCore::AvatarExpItemConfigRow* (*)(const ::MethodInfo*);
    struct Hook_m_GetAvatarDisplayExpItem { static constexpr ::std::uintptr_t rva = 0xE6B53A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAvatarDisplayExpItem"; using Fn = Fn_m_GetAvatarDisplayExpItem; };
    static ::RPG::GameCore::AvatarExpItemConfigRow* m_GetAvatarDisplayExpItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_GETAVATARDISPLAYEXPITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarExpItemConfigRow* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_GETAVATARDISPLAYEXPITEM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_GetLightConeDisplayExpItem = ::RPG::GameCore::EquipmentExpItemRow* (*)(const ::MethodInfo*);
    struct Hook_m_GetLightConeDisplayExpItem { static constexpr ::std::uintptr_t rva = 0xE6B5430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLightConeDisplayExpItem"; using Fn = Fn_m_GetLightConeDisplayExpItem; };
    static ::RPG::GameCore::EquipmentExpItemRow* m_GetLightConeDisplayExpItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_GETLIGHTCONEDISPLAYEXPITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EquipmentExpItemRow* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_GETLIGHTCONEDISPLAYEXPITEM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_GetDisplayExpItemID = ::System::UInt32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_GetDisplayExpItemID { static constexpr ::std::uintptr_t rva = 0xE6B7F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDisplayExpItemID"; using Fn = Fn_m_GetDisplayExpItemID; };
    static ::System::UInt32 m_GetDisplayExpItemID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_GETDISPLAYEXPITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_GETDISPLAYEXPITEMID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_InsertItem = ::System::Void (*)(::System::UInt32, ::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>**, const ::MethodInfo*);
    struct Hook_m_InsertItem { static constexpr ::std::uintptr_t rva = 0xE6B4420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InsertItem"; using Fn = Fn_m_InsertItem; };
    static ::System::Void m_InsertItem(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_INSERTITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_INSERTITEM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_FarmForAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FarmForAvatarID { static constexpr ::std::uintptr_t rva = 0xE6B80E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FarmForAvatarID"; using Fn = Fn_get_FarmForAvatarID; };
    ::System::UInt32 get_FarmForAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_GET_FARMFORAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_GET_FARMFORAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FarmForAvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FarmForAvatarID { static constexpr ::std::uintptr_t rva = 0xE6B80F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FarmForAvatarID"; using Fn = Fn_set_FarmForAvatarID; };
    ::System::Void set_FarmForAvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_SET_FARMFORAVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_SET_FARMFORAVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FarmEntry = ::RPG::Client::FarmEntrySource (*)(void*, const ::MethodInfo*);
    struct Hook_get_FarmEntry { static constexpr ::std::uintptr_t rva = 0xE6B8100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FarmEntry"; using Fn = Fn_get_FarmEntry; };
    ::RPG::Client::FarmEntrySource get_FarmEntry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_GET_FARMENTRY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FarmEntrySource (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_GET_FARMENTRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FarmEntry = ::System::Void (*)(void*, ::RPG::Client::FarmEntrySource, const ::MethodInfo*);
    struct Hook_set_FarmEntry { static constexpr ::std::uintptr_t rva = 0xE6B8110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FarmEntry"; using Fn = Fn_set_FarmEntry; };
    ::System::Void set_FarmEntry(::RPG::Client::FarmEntrySource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_SET_FARMENTRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FarmEntrySource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_SET_FARMENTRY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGrowthGuide = ::RPG::Client::GrowthGuideData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGrowthGuide { static constexpr ::std::uintptr_t rva = 0xE6B8120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGrowthGuide"; using Fn = Fn_GetGrowthGuide; };
    ::RPG::Client::GrowthGuideData* GetGrowthGuide(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_GETGROWTHGUIDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GrowthGuideData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_GETGROWTHGUIDE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGrowthGuide_2 = ::RPG::Client::GrowthGuideData* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_GetGrowthGuide_2 { static constexpr ::std::uintptr_t rva = 0xE6B82F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGrowthGuide"; using Fn = Fn_GetGrowthGuide_2; };
    ::RPG::Client::GrowthGuideData* GetGrowthGuide_2(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_GETGROWTHGUIDE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GrowthGuideData* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_GETGROWTHGUIDE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetGrowthGuide = ::RPG::Client::GrowthGuideData* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_GetGrowthGuide { static constexpr ::std::uintptr_t rva = 0xE6B8180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetGrowthGuide"; using Fn = Fn_m_GetGrowthGuide; };
    ::RPG::Client::GrowthGuideData* m_GetGrowthGuide(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_GETGROWTHGUIDE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GrowthGuideData* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_GETGROWTHGUIDE_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryAutoShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryAutoShow { static constexpr ::std::uintptr_t rva = 0xE6B8390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoShow"; using Fn = Fn_TryAutoShow; };
    ::System::Void TryAutoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_TRYAUTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_TRYAUTOSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAutoShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetAutoShow { static constexpr ::std::uintptr_t rva = 0xE6B85F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAutoShow"; using Fn = Fn_SetAutoShow; };
    ::System::Void SetAutoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHMODULE_SETAUTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHMODULE_SETAUTOSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GrowthModule) == 0x30, "GrowthModule size mismatch");
static_assert(offsetof(GrowthModule, m_GrowthGuideByAvatarID) == 0x10, "GrowthModule.m_GrowthGuideByAvatarID offset mismatch");
static_assert(offsetof(GrowthModule, m_ItemPriority) == 0x18, "GrowthModule.m_ItemPriority offset mismatch");
static_assert(offsetof(GrowthModule, m_AutoShowFlag) == 0x20, "GrowthModule.m_AutoShowFlag offset mismatch");
static_assert(offsetof(GrowthModule, m_FarmForAvatarID_k_u_BackingField) == 0x24, "GrowthModule.m_FarmForAvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(GrowthModule, m_FarmEntry_k_u_BackingField) == 0x28, "GrowthModule.m_FarmEntry_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
