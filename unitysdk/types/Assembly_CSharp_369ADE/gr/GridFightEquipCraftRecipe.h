#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_CTOR_OFFSET UNITYSDK_OFFSET(0xE45A380)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_GET_RAWRECIPE_OFFSET UNITYSDK_OFFSET(0xE45B9E0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_CREATECOSTEQUIPITEMDATA_OFFSET UNITYSDK_OFFSET(0xE45BA20)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_CREATETARGETEQUIPITEMDATA_OFFSET UNITYSDK_OFFSET(0xE45BB00)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_GETQUICKCRAFTS_OFFSET UNITYSDK_OFFSET(0xE45BB50)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_QUICKCRAFT_OFFSET UNITYSDK_OFFSET(0xE45C4C0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_NEEDCOSTITEM_OFFSET UNITYSDK_OFFSET(0xE45B0D0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_ISAVAILABLEINSEASON_OFFSET UNITYSDK_OFFSET(0xE4584F0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_CANCRAFT_OFFSET UNITYSDK_OFFSET(0xE45B520)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_CANCRAFT_OFFSET_2 UNITYSDK_OFFSET(0xE45B630)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_CANCRAFT_OFFSET_3 UNITYSDK_OFFSET(0xE45CCB0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_CANCRAFTBYADDITEM_OFFSET UNITYSDK_OFFSET(0xE45D560)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_CANCRAFTBYADDITEM_OFFSET_2 UNITYSDK_OFFSET(0xE45AA40)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_CANCRAFTTOROLE_OFFSET UNITYSDK_OFFSET(0xE45D5C0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_CANCRAFTTOROLE_OFFSET_2 UNITYSDK_OFFSET(0xE45D440)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_CANCRAFTTOROLEWITHSOURCE_OFFSET UNITYSDK_OFFSET(0xE45D1A0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_GETRELATEDROLEUIDS_OFFSET UNITYSDK_OFFSET(0xE45CEF0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_GET_CRAFTID_OFFSET UNITYSDK_OFFSET(0xE45D6B0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_SET_CRAFTID_OFFSET UNITYSDK_OFFSET(0xE45D6C0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_GET_TARGETEQUIPITEMID_OFFSET UNITYSDK_OFFSET(0xE45D6D0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_SET_TARGETEQUIPITEMID_OFFSET UNITYSDK_OFFSET(0xE45D6E0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_GET_COSTITEMSDICT_OFFSET UNITYSDK_OFFSET(0xE45D6F0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_SET_COSTITEMSDICT_OFFSET UNITYSDK_OFFSET(0xE45D700)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_GET_COSTITEMIDS_OFFSET UNITYSDK_OFFSET(0xE45D710)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_SET_COSTITEMIDS_OFFSET UNITYSDK_OFFSET(0xE45D720)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_GET_AVAILABLESEASONIDS_OFFSET UNITYSDK_OFFSET(0xE45D730)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_SET_AVAILABLESEASONIDS_OFFSET UNITYSDK_OFFSET(0xE45D740)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipCraftRecipe_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67230u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CostItemIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CostItemsDict_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AvailableSeasonIDs_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CraftID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TargetEquipItemID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE45A380u;
    static constexpr ::std::uintptr_t kRva_get_RawRecipe = 0xE45B9E0u;
    static constexpr int kSlot_get_RawRecipe = 4;
    static constexpr ::std::uintptr_t kRva_CreateCostEquipItemData = 0xE45BA20u;
    static constexpr int kSlot_CreateCostEquipItemData = 5;
    static constexpr ::std::uintptr_t kRva_CreateTargetEquipItemData = 0xE45BB00u;
    static constexpr int kSlot_CreateTargetEquipItemData = 6;
    static constexpr ::std::uintptr_t kRva_GetQuickCrafts = 0xE45BB50u;
    static constexpr int kSlot_GetQuickCrafts = 7;
    static constexpr ::std::uintptr_t kRva_QuickCraft = 0xE45C4C0u;
    static constexpr int kSlot_QuickCraft = 8;
    static constexpr ::std::uintptr_t kRva_NeedCostItem = 0xE45B0D0u;
    static constexpr ::std::uintptr_t kRva_IsAvailableInSeason = 0xE4584F0u;
    static constexpr ::std::uintptr_t kRva_CanCraft = 0xE45B520u;
    static constexpr ::std::uintptr_t kRva_CanCraft_2 = 0xE45B630u;
    static constexpr ::std::uintptr_t kRva_CanCraft_3 = 0xE45CCB0u;
    static constexpr ::std::uintptr_t kRva_CanCraftByAddItem = 0xE45D560u;
    static constexpr ::std::uintptr_t kRva_CanCraftByAddItem_2 = 0xE45AA40u;
    static constexpr ::std::uintptr_t kRva_CanCraftToRole = 0xE45D5C0u;
    static constexpr ::std::uintptr_t kRva_CanCraftToRole_2 = 0xE45D440u;
    static constexpr ::std::uintptr_t kRva_m_CanCraftToRoleWithSource = 0xE45D1A0u;
    static constexpr ::std::uintptr_t kRva_m_GetRelatedRoleUIDs = 0xE45CEF0u;
    static constexpr ::std::uintptr_t kRva_get_CraftID = 0xE45D6B0u;
    static constexpr ::std::uintptr_t kRva_set_CraftID = 0xE45D6C0u;
    static constexpr ::std::uintptr_t kRva_get_TargetEquipItemID = 0xE45D6D0u;
    static constexpr ::std::uintptr_t kRva_set_TargetEquipItemID = 0xE45D6E0u;
    static constexpr ::std::uintptr_t kRva_get_CostItemsDict = 0xE45D6F0u;
    static constexpr ::std::uintptr_t kRva_set_CostItemsDict = 0xE45D700u;
    static constexpr ::std::uintptr_t kRva_get_CostItemIDs = 0xE45D710u;
    static constexpr ::std::uintptr_t kRva_set_CostItemIDs = 0xE45D720u;
    static constexpr ::std::uintptr_t kRva_get_AvailableSeasonIDs = 0xE45D730u;
    static constexpr ::std::uintptr_t kRva_set_AvailableSeasonIDs = 0xE45D740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipCraftRecipe_TypeDefinitionIndex = 67230u;
#pragma pack(push, 1)
class GridFightEquipCraftRecipe : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass16_0 = ::RPG::Client::GridFightEquipCraftRecipe__u_u_c_u_DisplayClass16_0;
    using u_u_c_u_DisplayClass16_1 = ::RPG::Client::GridFightEquipCraftRecipe__u_u_c_u_DisplayClass16_1;
    ::Il2CppList<::System::UInt32>* m_CostItemIDs_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_CostItemsDict_k_u_BackingField; // 0x18
    ::Il2CppObject* m_AvailableSeasonIDs_k_u_BackingField; // 0x20
    ::System::UInt32 m_CraftID_k_u_BackingField; // 0x28
    ::System::UInt32 m_TargetEquipItemID_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GridFightCraftConfigRow*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE45A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GridFightCraftConfigRow* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightCraftConfigRow*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RawRecipe = ::RPG::Client::GridFightEquipCraftRecipe* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RawRecipe { static constexpr ::std::uintptr_t rva = 0xE45B9E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_RawRecipe"; using Fn = Fn_get_RawRecipe; };
    ::RPG::Client::GridFightEquipCraftRecipe* get_RawRecipe(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_GET_RAWRECIPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipCraftRecipe* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_GET_RAWRECIPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightEquipCraftRecipe* CallVirtual_get_RawRecipe() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightEquipCraftRecipe*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CreateCostEquipItemData = ::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateCostEquipItemData { static constexpr ::std::uintptr_t rva = 0xE45BA20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CreateCostEquipItemData"; using Fn = Fn_CreateCostEquipItemData; };
    ::RPG::Client::GridFightEquipItemData* CreateCostEquipItemData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_CREATECOSTEQUIPITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_CREATECOSTEQUIPITEMDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightEquipItemData* CallVirtual_CreateCostEquipItemData(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightEquipItemData*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CreateTargetEquipItemData = ::RPG::Client::GridFightEquipItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateTargetEquipItemData { static constexpr ::std::uintptr_t rva = 0xE45BB00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreateTargetEquipItemData"; using Fn = Fn_CreateTargetEquipItemData; };
    ::RPG::Client::GridFightEquipItemData* CreateTargetEquipItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_CREATETARGETEQUIPITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_CREATETARGETEQUIPITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightEquipItemData* CallVirtual_CreateTargetEquipItemData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightEquipItemData*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetQuickCrafts = ::Il2CppList<::RPG::Client::GridFightEquipQuickCraft*>* (*)(void*, ::RPG::Client::GridFightEquipInfo*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_GetQuickCrafts { static constexpr ::std::uintptr_t rva = 0xE45BB50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetQuickCrafts"; using Fn = Fn_GetQuickCrafts; };
    ::Il2CppList<::RPG::Client::GridFightEquipQuickCraft*>* GetQuickCrafts(::RPG::Client::GridFightEquipInfo* a1, ::RPG::Client::GridFightEquipItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_GETQUICKCRAFTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipQuickCraft*>* (*)(void*, ::RPG::Client::GridFightEquipInfo*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_GETQUICKCRAFTS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::GridFightEquipQuickCraft*>* CallVirtual_GetQuickCrafts(::RPG::Client::GridFightEquipInfo* a1, ::RPG::Client::GridFightEquipItemData* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::GridFightEquipQuickCraft*>*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_QuickCraft = ::System::Void (*)(void*, ::RPG::Client::GridFightEquipInfo*, ::RPG::Client::GridFightEquipQuickCraft*, const ::MethodInfo*);
    struct Hook_QuickCraft { static constexpr ::std::uintptr_t rva = 0xE45C4C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "QuickCraft"; using Fn = Fn_QuickCraft; };
    ::System::Void QuickCraft(::RPG::Client::GridFightEquipInfo* a1, ::RPG::Client::GridFightEquipQuickCraft* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_QUICKCRAFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEquipInfo*, ::RPG::Client::GridFightEquipQuickCraft*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_QUICKCRAFT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_QuickCraft(::RPG::Client::GridFightEquipInfo* a1, ::RPG::Client::GridFightEquipQuickCraft* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_NeedCostItem = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NeedCostItem { static constexpr ::std::uintptr_t rva = 0xE45B0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NeedCostItem"; using Fn = Fn_NeedCostItem; };
    ::System::Boolean NeedCostItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_NEEDCOSTITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_NEEDCOSTITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAvailableInSeason = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsAvailableInSeason { static constexpr ::std::uintptr_t rva = 0xE4584F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAvailableInSeason"; using Fn = Fn_IsAvailableInSeason; };
    ::System::Boolean IsAvailableInSeason(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_ISAVAILABLEINSEASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_ISAVAILABLEINSEASON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanCraft = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipInfo*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CanCraft { static constexpr ::std::uintptr_t rva = 0xE45B520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanCraft"; using Fn = Fn_CanCraft; };
    ::System::Boolean CanCraft(::RPG::Client::GridFightEquipInfo* a1, ::System::Boolean a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_CANCRAFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipInfo*, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_CANCRAFT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CanCraft_2 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipInfo*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_CanCraft_2 { static constexpr ::std::uintptr_t rva = 0xE45B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanCraft"; using Fn = Fn_CanCraft_2; };
    ::System::Boolean CanCraft_2(::RPG::Client::GridFightEquipInfo* a1, ::RPG::Client::GridFightEquipItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_CANCRAFT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipInfo*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_CANCRAFT_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CanCraft_3 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipInfo*, ::System::Boolean, ::System::UInt32, ::RPG::GameCore::GridFightAddItemSourceType, const ::MethodInfo*);
    struct Hook_CanCraft_3 { static constexpr ::std::uintptr_t rva = 0xE45CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanCraft"; using Fn = Fn_CanCraft_3; };
    ::System::Boolean CanCraft_3(::RPG::Client::GridFightEquipInfo* a1, ::System::Boolean a2, ::System::UInt32 a3, ::RPG::GameCore::GridFightAddItemSourceType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_CANCRAFT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipInfo*, ::System::Boolean, ::System::UInt32, ::RPG::GameCore::GridFightAddItemSourceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_CANCRAFT_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CanCraftByAddItem = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipInfo*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CanCraftByAddItem { static constexpr ::std::uintptr_t rva = 0xE45D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanCraftByAddItem"; using Fn = Fn_CanCraftByAddItem; };
    ::System::Boolean CanCraftByAddItem(::RPG::Client::GridFightEquipInfo* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_CANCRAFTBYADDITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipInfo*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_CANCRAFTBYADDITEM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CanCraftByAddItem_2 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipInfo*, ::System::UInt32, ::RPG::GameCore::GridFightAddItemSourceType, const ::MethodInfo*);
    struct Hook_CanCraftByAddItem_2 { static constexpr ::std::uintptr_t rva = 0xE45AA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanCraftByAddItem"; using Fn = Fn_CanCraftByAddItem_2; };
    ::System::Boolean CanCraftByAddItem_2(::RPG::Client::GridFightEquipInfo* a1, ::System::UInt32 a2, ::RPG::GameCore::GridFightAddItemSourceType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_CANCRAFTBYADDITEM_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipInfo*, ::System::UInt32, ::RPG::GameCore::GridFightAddItemSourceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_CANCRAFTBYADDITEM_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CanCraftToRole = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipInfo*, ::System::UInt32, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CanCraftToRole { static constexpr ::std::uintptr_t rva = 0xE45D5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanCraftToRole"; using Fn = Fn_CanCraftToRole; };
    ::System::Boolean CanCraftToRole(::RPG::Client::GridFightEquipInfo* a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_CANCRAFTTOROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipInfo*, ::System::UInt32, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_CANCRAFTTOROLE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CanCraftToRole_2 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipInfo*, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::RPG::GameCore::GridFightAddItemSourceType, const ::MethodInfo*);
    struct Hook_CanCraftToRole_2 { static constexpr ::std::uintptr_t rva = 0xE45D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanCraftToRole"; using Fn = Fn_CanCraftToRole_2; };
    ::System::Boolean CanCraftToRole_2(::RPG::Client::GridFightEquipInfo* a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::UInt32 a4, ::RPG::GameCore::GridFightAddItemSourceType a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_CANCRAFTTOROLE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipInfo*, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::RPG::GameCore::GridFightAddItemSourceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_CANCRAFTTOROLE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_CanCraftToRoleWithSource = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipInfo*, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::RPG::GameCore::GridFightAddItemSourceType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_CanCraftToRoleWithSource { static constexpr ::std::uintptr_t rva = 0xE45D1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanCraftToRoleWithSource"; using Fn = Fn_m_CanCraftToRoleWithSource; };
    ::System::Boolean m_CanCraftToRoleWithSource(::RPG::Client::GridFightEquipInfo* a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::UInt32 a4, ::RPG::GameCore::GridFightAddItemSourceType a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_CANCRAFTTOROLEWITHSOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipInfo*, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::RPG::GameCore::GridFightAddItemSourceType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_CANCRAFTTOROLEWITHSOURCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_GetRelatedRoleUIDs = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightEquipInfo*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_m_GetRelatedRoleUIDs { static constexpr ::std::uintptr_t rva = 0xE45CEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRelatedRoleUIDs"; using Fn = Fn_m_GetRelatedRoleUIDs; };
    ::System::Void m_GetRelatedRoleUIDs(::System::UInt32 a1, ::RPG::Client::GridFightEquipInfo* a2, ::Il2CppObject** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_GETRELATEDROLEUIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightEquipInfo*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_GETRELATEDROLEUIDS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_CraftID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CraftID { static constexpr ::std::uintptr_t rva = 0xE45D6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CraftID"; using Fn = Fn_get_CraftID; };
    ::System::UInt32 get_CraftID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_GET_CRAFTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_GET_CRAFTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CraftID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CraftID { static constexpr ::std::uintptr_t rva = 0xE45D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CraftID"; using Fn = Fn_set_CraftID; };
    ::System::Void set_CraftID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_SET_CRAFTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_SET_CRAFTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetEquipItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetEquipItemID { static constexpr ::std::uintptr_t rva = 0xE45D6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetEquipItemID"; using Fn = Fn_get_TargetEquipItemID; };
    ::System::UInt32 get_TargetEquipItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_GET_TARGETEQUIPITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_GET_TARGETEQUIPITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetEquipItemID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TargetEquipItemID { static constexpr ::std::uintptr_t rva = 0xE45D6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetEquipItemID"; using Fn = Fn_set_TargetEquipItemID; };
    ::System::Void set_TargetEquipItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_SET_TARGETEQUIPITEMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_SET_TARGETEQUIPITEMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CostItemsDict = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostItemsDict { static constexpr ::std::uintptr_t rva = 0xE45D6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostItemsDict"; using Fn = Fn_get_CostItemsDict; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_CostItemsDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_GET_COSTITEMSDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_GET_COSTITEMSDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CostItemsDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_CostItemsDict { static constexpr ::std::uintptr_t rva = 0xE45D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CostItemsDict"; using Fn = Fn_set_CostItemsDict; };
    ::System::Void set_CostItemsDict(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_SET_COSTITEMSDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_SET_COSTITEMSDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CostItemIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostItemIDs { static constexpr ::std::uintptr_t rva = 0xE45D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostItemIDs"; using Fn = Fn_get_CostItemIDs; };
    ::Il2CppList<::System::UInt32>* get_CostItemIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_GET_COSTITEMIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_GET_COSTITEMIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CostItemIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_CostItemIDs { static constexpr ::std::uintptr_t rva = 0xE45D720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CostItemIDs"; using Fn = Fn_set_CostItemIDs; };
    ::System::Void set_CostItemIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_SET_COSTITEMIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_SET_COSTITEMIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvailableSeasonIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvailableSeasonIDs { static constexpr ::std::uintptr_t rva = 0xE45D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvailableSeasonIDs"; using Fn = Fn_get_AvailableSeasonIDs; };
    ::Il2CppObject* get_AvailableSeasonIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_GET_AVAILABLESEASONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_GET_AVAILABLESEASONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvailableSeasonIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_AvailableSeasonIDs { static constexpr ::std::uintptr_t rva = 0xE45D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvailableSeasonIDs"; using Fn = Fn_set_AvailableSeasonIDs; };
    ::System::Void set_AvailableSeasonIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_SET_AVAILABLESEASONIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPE_SET_AVAILABLESEASONIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipCraftRecipe) == 0x30, "GridFightEquipCraftRecipe size mismatch");
static_assert(offsetof(GridFightEquipCraftRecipe, m_CostItemIDs_k_u_BackingField) == 0x10, "GridFightEquipCraftRecipe.m_CostItemIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipCraftRecipe, m_CostItemsDict_k_u_BackingField) == 0x18, "GridFightEquipCraftRecipe.m_CostItemsDict_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipCraftRecipe, m_AvailableSeasonIDs_k_u_BackingField) == 0x20, "GridFightEquipCraftRecipe.m_AvailableSeasonIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipCraftRecipe, m_CraftID_k_u_BackingField) == 0x28, "GridFightEquipCraftRecipe.m_CraftID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipCraftRecipe, m_TargetEquipItemID_k_u_BackingField) == 0x2C, "GridFightEquipCraftRecipe.m_TargetEquipItemID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
