#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE457800)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE457F40)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_GETTARGETEQUIPCRAFTRECIPECOLLECTION_OFFSET UNITYSDK_OFFSET(0xE457FD0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_GETTARGETEQUIPCRAFTRECIPES_OFFSET UNITYSDK_OFFSET(0xE458600)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_GETRECIPESCONTAINSITEM_OFFSET UNITYSDK_OFFSET(0xE4588B0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_GETRECIPESCONTAINSITEM_OFFSET_2 UNITYSDK_OFFSET(0xE458C40)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_GETRECIPESCANCRAFT_OFFSET UNITYSDK_OFFSET(0xE458E60)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_GETRECIPESCANCRAFT_OFFSET_2 UNITYSDK_OFFSET(0xE4591F0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_GETRECIPESCANCRAFTBYELATIONLAUGHPOINTEQUIPS_OFFSET UNITYSDK_OFFSET(0xE459610)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_GETRECIPESCANCRAFTBYADDITEM_OFFSET UNITYSDK_OFFSET(0xE459B10)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_GETRECIPESCANCRAFTBYADDITEM_OFFSET_2 UNITYSDK_OFFSET(0xE459B70)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_CANCRAFT_OFFSET UNITYSDK_OFFSET(0xE459F20)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_CANUSEDTOCRAFT_OFFSET UNITYSDK_OFFSET(0xE457100)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_GETCURRENTGAMESEASONID_OFFSET UNITYSDK_OFFSET(0xE4582E0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_CANCRAFTBYELATIONLAUGHPOINTEQUIPS_OFFSET UNITYSDK_OFFSET(0xE45A0D0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_LOADCRAFTMAPCONFIG_OFFSET UNITYSDK_OFFSET(0xE457880)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_GET_RECIPECOLLECTIONLUT_OFFSET UNITYSDK_OFFSET(0xE45A5E0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_SET_RECIPECOLLECTIONLUT_OFFSET UNITYSDK_OFFSET(0xE45A5F0)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipCraftMapInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67234u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RecipeCollectionLUT_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE457800u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE457F40u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetTargetEquipCraftRecipeCollection = 0xE457FD0u;
    static constexpr ::std::uintptr_t kRva_GetTargetEquipCraftRecipes = 0xE458600u;
    static constexpr ::std::uintptr_t kRva_GetRecipesContainsItem = 0xE4588B0u;
    static constexpr ::std::uintptr_t kRva_GetRecipesContainsItem_2 = 0xE458C40u;
    static constexpr ::std::uintptr_t kRva_GetRecipesCanCraft = 0xE458E60u;
    static constexpr ::std::uintptr_t kRva_GetRecipesCanCraft_2 = 0xE4591F0u;
    static constexpr ::std::uintptr_t kRva_GetRecipesCanCraftByElationLaughPointEquips = 0xE459610u;
    static constexpr ::std::uintptr_t kRva_GetRecipesCanCraftByAddItem = 0xE459B10u;
    static constexpr ::std::uintptr_t kRva_GetRecipesCanCraftByAddItem_2 = 0xE459B70u;
    static constexpr ::std::uintptr_t kRva_CanCraft = 0xE459F20u;
    static constexpr ::std::uintptr_t kRva_CanUsedToCraft = 0xE457100u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentGameSeasonID = 0xE4582E0u;
    static constexpr ::std::uintptr_t kRva_m_CanCraftByElationLaughPointEquips = 0xE45A0D0u;
    static constexpr ::std::uintptr_t kRva_m_LoadCraftMapConfig = 0xE457880u;
    static constexpr ::std::uintptr_t kRva_get_RecipeCollectionLUT = 0xE45A5E0u;
    static constexpr ::std::uintptr_t kRva_set_RecipeCollectionLUT = 0xE45A5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipCraftMapInfo_TypeDefinitionIndex = 67234u;
#pragma pack(push, 1)
class GridFightEquipCraftMapInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightEquipCraftMapInfo__u_u_c;
    using u_u_c_u_DisplayClass10_0 = ::RPG::Client::GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass11_0 = ::RPG::Client::GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass12_0 = ::RPG::Client::GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass14_0 = ::RPG::Client::GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass14_0;
    using u_u_c_u_DisplayClass14_1 = ::RPG::Client::GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass14_1;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass6_0;
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass7_0;
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::GridFightEquipCraftMapInfo__u_u_c_u_DisplayClass8_0;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::GridFightEquipCraftRecipeCollection*>* m_RecipeCollectionLUT_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE457800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE457F40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetTargetEquipCraftRecipeCollection = ::RPG::Client::GridFightEquipCraftRecipeCollection* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTargetEquipCraftRecipeCollection { static constexpr ::std::uintptr_t rva = 0xE457FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetEquipCraftRecipeCollection"; using Fn = Fn_GetTargetEquipCraftRecipeCollection; };
    ::RPG::Client::GridFightEquipCraftRecipeCollection* GetTargetEquipCraftRecipeCollection(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_GETTARGETEQUIPCRAFTRECIPECOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipCraftRecipeCollection* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_GETTARGETEQUIPCRAFTRECIPECOLLECTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTargetEquipCraftRecipes = ::Il2CppList<::RPG::Client::IGridFightEquipCraftRecipeEntry*>* (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_GetTargetEquipCraftRecipes { static constexpr ::std::uintptr_t rva = 0xE458600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetEquipCraftRecipes"; using Fn = Fn_GetTargetEquipCraftRecipes; };
    ::Il2CppList<::RPG::Client::IGridFightEquipCraftRecipeEntry*>* GetTargetEquipCraftRecipes(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_GETTARGETEQUIPCRAFTRECIPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IGridFightEquipCraftRecipeEntry*>* (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_GETTARGETEQUIPCRAFTRECIPES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRecipesContainsItem = ::Il2CppList<::RPG::Client::GridFightEquipCraftRecipe*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRecipesContainsItem { static constexpr ::std::uintptr_t rva = 0xE4588B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecipesContainsItem"; using Fn = Fn_GetRecipesContainsItem; };
    ::Il2CppList<::RPG::Client::GridFightEquipCraftRecipe*>* GetRecipesContainsItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_GETRECIPESCONTAINSITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipCraftRecipe*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_GETRECIPESCONTAINSITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRecipesContainsItem_2 = ::Il2CppList<::RPG::Client::IGridFightEquipCraftRecipeEntry*>* (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_GetRecipesContainsItem_2 { static constexpr ::std::uintptr_t rva = 0xE458C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecipesContainsItem"; using Fn = Fn_GetRecipesContainsItem_2; };
    ::Il2CppList<::RPG::Client::IGridFightEquipCraftRecipeEntry*>* GetRecipesContainsItem_2(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_GETRECIPESCONTAINSITEM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IGridFightEquipCraftRecipeEntry*>* (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_GETRECIPESCONTAINSITEM_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRecipesCanCraft = ::Il2CppList<::RPG::Client::GridFightEquipCraftRecipe*>* (*)(void*, ::RPG::Client::GridFightEquipInfo*, const ::MethodInfo*);
    struct Hook_GetRecipesCanCraft { static constexpr ::std::uintptr_t rva = 0xE458E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecipesCanCraft"; using Fn = Fn_GetRecipesCanCraft; };
    ::Il2CppList<::RPG::Client::GridFightEquipCraftRecipe*>* GetRecipesCanCraft(::RPG::Client::GridFightEquipInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_GETRECIPESCANCRAFT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipCraftRecipe*>* (*)(void*, ::RPG::Client::GridFightEquipInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_GETRECIPESCANCRAFT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRecipesCanCraft_2 = ::Il2CppList<::RPG::Client::GridFightEquipCraftRecipe*>* (*)(void*, ::RPG::Client::GridFightEquipInfo*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_GetRecipesCanCraft_2 { static constexpr ::std::uintptr_t rva = 0xE4591F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecipesCanCraft"; using Fn = Fn_GetRecipesCanCraft_2; };
    ::Il2CppList<::RPG::Client::GridFightEquipCraftRecipe*>* GetRecipesCanCraft_2(::RPG::Client::GridFightEquipInfo* a1, ::RPG::Client::GridFightEquipItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_GETRECIPESCANCRAFT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipCraftRecipe*>* (*)(void*, ::RPG::Client::GridFightEquipInfo*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_GETRECIPESCANCRAFT_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRecipesCanCraftByElationLaughPointEquips = ::Il2CppList<::RPG::Client::GridFightEquipCraftRecipe*>* (*)(void*, ::RPG::Client::GridFightEquipInfo*, const ::MethodInfo*);
    struct Hook_GetRecipesCanCraftByElationLaughPointEquips { static constexpr ::std::uintptr_t rva = 0xE459610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecipesCanCraftByElationLaughPointEquips"; using Fn = Fn_GetRecipesCanCraftByElationLaughPointEquips; };
    ::Il2CppList<::RPG::Client::GridFightEquipCraftRecipe*>* GetRecipesCanCraftByElationLaughPointEquips(::RPG::Client::GridFightEquipInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_GETRECIPESCANCRAFTBYELATIONLAUGHPOINTEQUIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipCraftRecipe*>* (*)(void*, ::RPG::Client::GridFightEquipInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_GETRECIPESCANCRAFTBYELATIONLAUGHPOINTEQUIPS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRecipesCanCraftByAddItem = ::Il2CppList<::RPG::Client::GridFightEquipCraftRecipe*>* (*)(void*, ::RPG::Client::GridFightEquipInfo*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRecipesCanCraftByAddItem { static constexpr ::std::uintptr_t rva = 0xE459B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecipesCanCraftByAddItem"; using Fn = Fn_GetRecipesCanCraftByAddItem; };
    ::Il2CppList<::RPG::Client::GridFightEquipCraftRecipe*>* GetRecipesCanCraftByAddItem(::RPG::Client::GridFightEquipInfo* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_GETRECIPESCANCRAFTBYADDITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipCraftRecipe*>* (*)(void*, ::RPG::Client::GridFightEquipInfo*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_GETRECIPESCANCRAFTBYADDITEM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRecipesCanCraftByAddItem_2 = ::Il2CppList<::RPG::Client::GridFightEquipCraftRecipe*>* (*)(void*, ::RPG::Client::GridFightEquipInfo*, ::System::UInt32, ::RPG::GameCore::GridFightAddItemSourceType, const ::MethodInfo*);
    struct Hook_GetRecipesCanCraftByAddItem_2 { static constexpr ::std::uintptr_t rva = 0xE459B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecipesCanCraftByAddItem"; using Fn = Fn_GetRecipesCanCraftByAddItem_2; };
    ::Il2CppList<::RPG::Client::GridFightEquipCraftRecipe*>* GetRecipesCanCraftByAddItem_2(::RPG::Client::GridFightEquipInfo* a1, ::System::UInt32 a2, ::RPG::GameCore::GridFightAddItemSourceType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_GETRECIPESCANCRAFTBYADDITEM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipCraftRecipe*>* (*)(void*, ::RPG::Client::GridFightEquipInfo*, ::System::UInt32, ::RPG::GameCore::GridFightAddItemSourceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_GETRECIPESCANCRAFTBYADDITEM_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CanCraft = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_CanCraft { static constexpr ::std::uintptr_t rva = 0xE459F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanCraft"; using Fn = Fn_CanCraft; };
    ::System::Boolean CanCraft(::RPG::Client::GridFightEquipItemData* a1, ::RPG::Client::GridFightEquipItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_CANCRAFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_CANCRAFT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CanUsedToCraft = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CanUsedToCraft { static constexpr ::std::uintptr_t rva = 0xE457100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanUsedToCraft"; using Fn = Fn_CanUsedToCraft; };
    ::System::Boolean CanUsedToCraft(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_CANUSEDTOCRAFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_CANUSEDTOCRAFT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCurrentGameSeasonID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_m_GetCurrentGameSeasonID { static constexpr ::std::uintptr_t rva = 0xE4582E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurrentGameSeasonID"; using Fn = Fn_m_GetCurrentGameSeasonID; };
    static ::System::UInt32 m_GetCurrentGameSeasonID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_GETCURRENTGAMESEASONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_GETCURRENTGAMESEASONID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_CanCraftByElationLaughPointEquips = ::System::Boolean (*)(::RPG::Client::GridFightEquipCraftRecipe*, ::RPG::Client::GridFightEquipInfo*, ::RPG::Client::GridFightElationLaughPointEquipComponent*, const ::MethodInfo*);
    struct Hook_m_CanCraftByElationLaughPointEquips { static constexpr ::std::uintptr_t rva = 0xE45A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanCraftByElationLaughPointEquips"; using Fn = Fn_m_CanCraftByElationLaughPointEquips; };
    static ::System::Boolean m_CanCraftByElationLaughPointEquips(::RPG::Client::GridFightEquipCraftRecipe* a1, ::RPG::Client::GridFightEquipInfo* a2, ::RPG::Client::GridFightElationLaughPointEquipComponent* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_CANCRAFTBYELATIONLAUGHPOINTEQUIPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::GridFightEquipCraftRecipe*, ::RPG::Client::GridFightEquipInfo*, ::RPG::Client::GridFightElationLaughPointEquipComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_CANCRAFTBYELATIONLAUGHPOINTEQUIPS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_LoadCraftMapConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadCraftMapConfig { static constexpr ::std::uintptr_t rva = 0xE457880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadCraftMapConfig"; using Fn = Fn_m_LoadCraftMapConfig; };
    ::System::Void m_LoadCraftMapConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_LOADCRAFTMAPCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_LOADCRAFTMAPCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecipeCollectionLUT = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::GridFightEquipCraftRecipeCollection*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecipeCollectionLUT { static constexpr ::std::uintptr_t rva = 0xE45A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecipeCollectionLUT"; using Fn = Fn_get_RecipeCollectionLUT; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::GridFightEquipCraftRecipeCollection*>* get_RecipeCollectionLUT(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_GET_RECIPECOLLECTIONLUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::GridFightEquipCraftRecipeCollection*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_GET_RECIPECOLLECTIONLUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecipeCollectionLUT = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::GridFightEquipCraftRecipeCollection*>*, const ::MethodInfo*);
    struct Hook_set_RecipeCollectionLUT { static constexpr ::std::uintptr_t rva = 0xE45A5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecipeCollectionLUT"; using Fn = Fn_set_RecipeCollectionLUT; };
    ::System::Void set_RecipeCollectionLUT(::Il2CppDictionary<::System::UInt32, ::RPG::Client::GridFightEquipCraftRecipeCollection*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_SET_RECIPECOLLECTIONLUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::GridFightEquipCraftRecipeCollection*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTMAPINFO_SET_RECIPECOLLECTIONLUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipCraftMapInfo) == 0x18, "GridFightEquipCraftMapInfo size mismatch");
static_assert(offsetof(GridFightEquipCraftMapInfo, m_RecipeCollectionLUT_k_u_BackingField) == 0x10, "GridFightEquipCraftMapInfo.m_RecipeCollectionLUT_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
