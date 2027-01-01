#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_ISELATIONLAUGHPOINTSOURCE_OFFSET UNITYSDK_OFFSET(0xE458830)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_ISELATIONLAUGHPOINTSOURCE_OFFSET_2 UNITYSDK_OFFSET(0xE45D650)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_CANUSEASCRAFTCOST_OFFSET UNITYSDK_OFFSET(0xE45B2B0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_CANPAIRASCRAFTCOST_OFFSET UNITYSDK_OFFSET(0xE45D9F0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_CANCRAFTWITHCOSTITEMS_OFFSET UNITYSDK_OFFSET(0xE45ACE0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_CREATECRAFTTARGETPREVIEWITEMDATA_OFFSET UNITYSDK_OFFSET(0xE45DD30)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_ARECRAFTCOSTSOURCESCOMPATIBLE_OFFSET UNITYSDK_OFFSET(0xE45E020)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_ISRECIPECANCRAFTEXCLUDEDRESSED_OFFSET UNITYSDK_OFFSET(0xE45E800)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_ISRECIPECANCRAFTINCLUDEDRESSED_OFFSET UNITYSDK_OFFSET(0xE45E8A0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_GETALLAVAILABLECRAFTCOMBINATIONS_OFFSET UNITYSDK_OFFSET(0xE45EA70)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_GETALLAVAILABLECRAFTCOMBINATIONS_OFFSET_2 UNITYSDK_OFFSET(0xE45ECF0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_GETALLAVAILABLECRAFTCOMBINATIONS_OFFSET_3 UNITYSDK_OFFSET(0xE45EC90)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_GETALLAVAILABLECRAFTCOMBINATIONS_OFFSET_4 UNITYSDK_OFFSET(0xE45BFA0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_FINDCOMBINATIONS_OFFSET UNITYSDK_OFFSET(0xE45F020)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_GENERATECOMBINATIONS_OFFSET UNITYSDK_OFFSET(0xE45FF40)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_GENERATECOMBINATIONSHELPER_OFFSET UNITYSDK_OFFSET(0xE460010)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipCraftUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67723u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsElationLaughPointSource = 0xE458830u;
    static constexpr ::std::uintptr_t kRva_IsElationLaughPointSource_2 = 0xE45D650u;
    static constexpr ::std::uintptr_t kRva_CanUseAsCraftCost = 0xE45B2B0u;
    static constexpr ::std::uintptr_t kRva_CanPairAsCraftCost = 0xE45D9F0u;
    static constexpr ::std::uintptr_t kRva_CanCraftWithCostItems = 0xE45ACE0u;
    static constexpr ::std::uintptr_t kRva_CreateCraftTargetPreviewItemData = 0xE45DD30u;
    static constexpr ::std::uintptr_t kRva_AreCraftCostSourcesCompatible = 0xE45E020u;
    static constexpr ::std::uintptr_t kRva_IsRecipeCanCraftExcludeDressed = 0xE45E800u;
    static constexpr ::std::uintptr_t kRva_IsRecipeCanCraftIncludeDressed = 0xE45E8A0u;
    static constexpr ::std::uintptr_t kRva_GetAllAvailableCraftCombinations = 0xE45EA70u;
    static constexpr ::std::uintptr_t kRva_GetAllAvailableCraftCombinations_2 = 0xE45ECF0u;
    static constexpr ::std::uintptr_t kRva_GetAllAvailableCraftCombinations_3 = 0xE45EC90u;
    static constexpr ::std::uintptr_t kRva_GetAllAvailableCraftCombinations_4 = 0xE45BFA0u;
    static constexpr ::std::uintptr_t kRva_m_FindCombinations = 0xE45F020u;
    static constexpr ::std::uintptr_t kRva_m_GenerateCombinations = 0xE45FF40u;
    static constexpr ::std::uintptr_t kRva_m_GenerateCombinationsHelper = 0xE460010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipCraftUtils_TypeDefinitionIndex = 67723u;
#pragma pack(push, 1)
class GridFightEquipCraftUtils : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass12_0 = ::RPG::Client::GridFightEquipCraftUtils__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass12_1 = ::RPG::Client::GridFightEquipCraftUtils__u_u_c_u_DisplayClass12_1;
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::GridFightEquipCraftUtils__u_u_c_u_DisplayClass8_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsElationLaughPointSource = ::System::Boolean (*)(::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_IsElationLaughPointSource { static constexpr ::std::uintptr_t rva = 0xE458830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsElationLaughPointSource"; using Fn = Fn_IsElationLaughPointSource; };
    static ::System::Boolean IsElationLaughPointSource(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_ISELATIONLAUGHPOINTSOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_ISELATIONLAUGHPOINTSOURCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsElationLaughPointSource_2 = ::System::Boolean (*)(::RPG::GameCore::GridFightAddItemSourceType, const ::MethodInfo*);
    struct Hook_IsElationLaughPointSource_2 { static constexpr ::std::uintptr_t rva = 0xE45D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsElationLaughPointSource"; using Fn = Fn_IsElationLaughPointSource_2; };
    static ::System::Boolean IsElationLaughPointSource_2(::RPG::GameCore::GridFightAddItemSourceType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_ISELATIONLAUGHPOINTSOURCE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GridFightAddItemSourceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_ISELATIONLAUGHPOINTSOURCE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CanUseAsCraftCost = ::System::Boolean (*)(::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_CanUseAsCraftCost { static constexpr ::std::uintptr_t rva = 0xE45B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanUseAsCraftCost"; using Fn = Fn_CanUseAsCraftCost; };
    static ::System::Boolean CanUseAsCraftCost(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_CANUSEASCRAFTCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_CANUSEASCRAFTCOST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CanPairAsCraftCost = ::System::Boolean (*)(::RPG::Client::GridFightEquipItemData*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_CanPairAsCraftCost { static constexpr ::std::uintptr_t rva = 0xE45D9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanPairAsCraftCost"; using Fn = Fn_CanPairAsCraftCost; };
    static ::System::Boolean CanPairAsCraftCost(::RPG::Client::GridFightEquipItemData* a1, ::RPG::Client::GridFightEquipItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_CANPAIRASCRAFTCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::GridFightEquipItemData*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_CANPAIRASCRAFTCOST_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CanCraftWithCostItems = ::System::Boolean (*)(::RPG::Client::GridFightEquipCraftRecipe*, ::RPG::Client::GridFightEquipItemData*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_CanCraftWithCostItems { static constexpr ::std::uintptr_t rva = 0xE45ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanCraftWithCostItems"; using Fn = Fn_CanCraftWithCostItems; };
    static ::System::Boolean CanCraftWithCostItems(::RPG::Client::GridFightEquipCraftRecipe* a1, ::RPG::Client::GridFightEquipItemData* a2, ::RPG::Client::GridFightEquipItemData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_CANCRAFTWITHCOSTITEMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::GridFightEquipCraftRecipe*, ::RPG::Client::GridFightEquipItemData*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_CANCRAFTWITHCOSTITEMS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateCraftTargetPreviewItemData = ::RPG::Client::GridFightEquipItemData* (*)(::RPG::Client::GridFightEquipCraftRecipe*, ::RPG::Client::GridFightEquipItemData*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_CreateCraftTargetPreviewItemData { static constexpr ::std::uintptr_t rva = 0xE45DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCraftTargetPreviewItemData"; using Fn = Fn_CreateCraftTargetPreviewItemData; };
    static ::RPG::Client::GridFightEquipItemData* CreateCraftTargetPreviewItemData(::RPG::Client::GridFightEquipCraftRecipe* a1, ::RPG::Client::GridFightEquipItemData* a2, ::RPG::Client::GridFightEquipItemData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_CREATECRAFTTARGETPREVIEWITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(::RPG::Client::GridFightEquipCraftRecipe*, ::RPG::Client::GridFightEquipItemData*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_CREATECRAFTTARGETPREVIEWITEMDATA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AreCraftCostSourcesCompatible = ::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AreCraftCostSourcesCompatible { static constexpr ::std::uintptr_t rva = 0xE45E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AreCraftCostSourcesCompatible"; using Fn = Fn_AreCraftCostSourcesCompatible; };
    static ::System::Boolean AreCraftCostSourcesCompatible(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_ARECRAFTCOSTSOURCESCOMPATIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_ARECRAFTCOSTSOURCESCOMPATIBLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsRecipeCanCraftExcludeDressed = ::System::Boolean (*)(::RPG::Client::GridFightEquipCraftRecipe*, ::RPG::Client::GridFightEquipInfo*, const ::MethodInfo*);
    struct Hook_IsRecipeCanCraftExcludeDressed { static constexpr ::std::uintptr_t rva = 0xE45E800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRecipeCanCraftExcludeDressed"; using Fn = Fn_IsRecipeCanCraftExcludeDressed; };
    static ::System::Boolean IsRecipeCanCraftExcludeDressed(::RPG::Client::GridFightEquipCraftRecipe* a1, ::RPG::Client::GridFightEquipInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_ISRECIPECANCRAFTEXCLUDEDRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::GridFightEquipCraftRecipe*, ::RPG::Client::GridFightEquipInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_ISRECIPECANCRAFTEXCLUDEDRESSED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsRecipeCanCraftIncludeDressed = ::System::Boolean (*)(::RPG::Client::GridFightEquipCraftRecipe*, ::RPG::Client::GridFightEquipInfo*, const ::MethodInfo*);
    struct Hook_IsRecipeCanCraftIncludeDressed { static constexpr ::std::uintptr_t rva = 0xE45E8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRecipeCanCraftIncludeDressed"; using Fn = Fn_IsRecipeCanCraftIncludeDressed; };
    static ::System::Boolean IsRecipeCanCraftIncludeDressed(::RPG::Client::GridFightEquipCraftRecipe* a1, ::RPG::Client::GridFightEquipInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_ISRECIPECANCRAFTINCLUDEDRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::GridFightEquipCraftRecipe*, ::RPG::Client::GridFightEquipInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_ISRECIPECANCRAFTINCLUDEDRESSED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAllAvailableCraftCombinations = ::Il2CppList<::RPG::Client::GridFightEquipCraftCombination*>* (*)(::RPG::Client::GridFightEquipCraftRecipeCollection*, ::RPG::Client::GridFightEquipInfo*, const ::MethodInfo*);
    struct Hook_GetAllAvailableCraftCombinations { static constexpr ::std::uintptr_t rva = 0xE45EA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllAvailableCraftCombinations"; using Fn = Fn_GetAllAvailableCraftCombinations; };
    static ::Il2CppList<::RPG::Client::GridFightEquipCraftCombination*>* GetAllAvailableCraftCombinations(::RPG::Client::GridFightEquipCraftRecipeCollection* a1, ::RPG::Client::GridFightEquipInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_GETALLAVAILABLECRAFTCOMBINATIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipCraftCombination*>* (*)(::RPG::Client::GridFightEquipCraftRecipeCollection*, ::RPG::Client::GridFightEquipInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_GETALLAVAILABLECRAFTCOMBINATIONS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAllAvailableCraftCombinations_2 = ::Il2CppList<::RPG::Client::GridFightEquipCraftCombination*>* (*)(::RPG::Client::GridFightEquipCraftRecipeCollection*, ::RPG::Client::GridFightEquipInfo*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetAllAvailableCraftCombinations_2 { static constexpr ::std::uintptr_t rva = 0xE45ECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllAvailableCraftCombinations"; using Fn = Fn_GetAllAvailableCraftCombinations_2; };
    static ::Il2CppList<::RPG::Client::GridFightEquipCraftCombination*>* GetAllAvailableCraftCombinations_2(::RPG::Client::GridFightEquipCraftRecipeCollection* a1, ::RPG::Client::GridFightEquipInfo* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_GETALLAVAILABLECRAFTCOMBINATIONS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipCraftCombination*>* (*)(::RPG::Client::GridFightEquipCraftRecipeCollection*, ::RPG::Client::GridFightEquipInfo*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_GETALLAVAILABLECRAFTCOMBINATIONS_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAllAvailableCraftCombinations_3 = ::Il2CppList<::RPG::Client::GridFightEquipCraftCombination*>* (*)(::RPG::Client::GridFightEquipCraftRecipe*, ::RPG::Client::GridFightEquipInfo*, const ::MethodInfo*);
    struct Hook_GetAllAvailableCraftCombinations_3 { static constexpr ::std::uintptr_t rva = 0xE45EC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllAvailableCraftCombinations"; using Fn = Fn_GetAllAvailableCraftCombinations_3; };
    static ::Il2CppList<::RPG::Client::GridFightEquipCraftCombination*>* GetAllAvailableCraftCombinations_3(::RPG::Client::GridFightEquipCraftRecipe* a1, ::RPG::Client::GridFightEquipInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_GETALLAVAILABLECRAFTCOMBINATIONS_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipCraftCombination*>* (*)(::RPG::Client::GridFightEquipCraftRecipe*, ::RPG::Client::GridFightEquipInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_GETALLAVAILABLECRAFTCOMBINATIONS_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAllAvailableCraftCombinations_4 = ::Il2CppList<::RPG::Client::GridFightEquipCraftCombination*>* (*)(::RPG::Client::GridFightEquipCraftRecipe*, ::RPG::Client::GridFightEquipInfo*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetAllAvailableCraftCombinations_4 { static constexpr ::std::uintptr_t rva = 0xE45BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllAvailableCraftCombinations"; using Fn = Fn_GetAllAvailableCraftCombinations_4; };
    static ::Il2CppList<::RPG::Client::GridFightEquipCraftCombination*>* GetAllAvailableCraftCombinations_4(::RPG::Client::GridFightEquipCraftRecipe* a1, ::RPG::Client::GridFightEquipInfo* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_GETALLAVAILABLECRAFTCOMBINATIONS_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipCraftCombination*>* (*)(::RPG::Client::GridFightEquipCraftRecipe*, ::RPG::Client::GridFightEquipInfo*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_GETALLAVAILABLECRAFTCOMBINATIONS_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_FindCombinations = ::System::Void (*)(::RPG::Client::GridFightEquipCraftRecipe*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::GridFightEquipItemData*>*>*, ::System::Int32, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::GridFightEquipItemData*>*>*, ::Il2CppList<::RPG::Client::GridFightEquipCraftCombination*>*, const ::MethodInfo*);
    struct Hook_m_FindCombinations { static constexpr ::std::uintptr_t rva = 0xE45F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindCombinations"; using Fn = Fn_m_FindCombinations; };
    static ::System::Void m_FindCombinations(::RPG::Client::GridFightEquipCraftRecipe* a1, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::GridFightEquipItemData*>*>* a2, ::System::Int32 a3, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::GridFightEquipItemData*>*>* a4, ::Il2CppList<::RPG::Client::GridFightEquipCraftCombination*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_FINDCOMBINATIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::GridFightEquipCraftRecipe*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::GridFightEquipItemData*>*>*, ::System::Int32, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::GridFightEquipItemData*>*>*, ::Il2CppList<::RPG::Client::GridFightEquipCraftCombination*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_FINDCOMBINATIONS_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_GenerateCombinations = ::Il2CppList<::Il2CppList<::RPG::Client::GridFightEquipItemData*>*>* (*)(::Il2CppList<::RPG::Client::GridFightEquipItemData*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GenerateCombinations { static constexpr ::std::uintptr_t rva = 0xE45FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateCombinations"; using Fn = Fn_m_GenerateCombinations; };
    static ::Il2CppList<::Il2CppList<::RPG::Client::GridFightEquipItemData*>*>* m_GenerateCombinations(::Il2CppList<::RPG::Client::GridFightEquipItemData*>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_GENERATECOMBINATIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppList<::RPG::Client::GridFightEquipItemData*>*>* (*)(::Il2CppList<::RPG::Client::GridFightEquipItemData*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_GENERATECOMBINATIONS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GenerateCombinationsHelper = ::System::Void (*)(::Il2CppList<::RPG::Client::GridFightEquipItemData*>*, ::System::UInt32, ::System::Int32, ::Il2CppList<::RPG::Client::GridFightEquipItemData*>*, ::Il2CppList<::Il2CppList<::RPG::Client::GridFightEquipItemData*>*>*, const ::MethodInfo*);
    struct Hook_m_GenerateCombinationsHelper { static constexpr ::std::uintptr_t rva = 0xE460010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateCombinationsHelper"; using Fn = Fn_m_GenerateCombinationsHelper; };
    static ::System::Void m_GenerateCombinationsHelper(::Il2CppList<::RPG::Client::GridFightEquipItemData*>* a1, ::System::UInt32 a2, ::System::Int32 a3, ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* a4, ::Il2CppList<::Il2CppList<::RPG::Client::GridFightEquipItemData*>*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_GENERATECOMBINATIONSHELPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::RPG::Client::GridFightEquipItemData*>*, ::System::UInt32, ::System::Int32, ::Il2CppList<::RPG::Client::GridFightEquipItemData*>*, ::Il2CppList<::Il2CppList<::RPG::Client::GridFightEquipItemData*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTUTILS_GENERATECOMBINATIONSHELPER_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipCraftUtils) == 0x10, "GridFightEquipCraftUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
