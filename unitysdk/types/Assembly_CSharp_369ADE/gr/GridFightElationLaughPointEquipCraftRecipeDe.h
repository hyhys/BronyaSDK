#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCRAFTRECIPEDECORATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE4437D0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCRAFTRECIPEDECORATOR_GET_RAWRECIPE_OFFSET UNITYSDK_OFFSET(0xE4437E0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCRAFTRECIPEDECORATOR_CREATECOSTEQUIPITEMDATA_OFFSET UNITYSDK_OFFSET(0xE4437F0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCRAFTRECIPEDECORATOR_CREATETARGETEQUIPITEMDATA_OFFSET UNITYSDK_OFFSET(0xE4438B0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCRAFTRECIPEDECORATOR_GETQUICKCRAFTS_OFFSET UNITYSDK_OFFSET(0xE443930)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCRAFTRECIPEDECORATOR_QUICKCRAFT_OFFSET UNITYSDK_OFFSET(0xE444610)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCRAFTRECIPEDECORATOR_CREATEEQUIPITEMDATA_OFFSET UNITYSDK_OFFSET(0xE443870)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCRAFTRECIPEDECORATOR_ADDBACKPACKQUICKCRAFTS_OFFSET UNITYSDK_OFFSET(0xE4439F0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCRAFTRECIPEDECORATOR_ADDTRAITEFFECTQUICKCRAFT_OFFSET UNITYSDK_OFFSET(0xE443EF0)

namespace RPG::Client {
namespace offsets {
struct GridFightElationLaughPointEquipCraftRecipeDecorator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68376u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Effect = 0x10u;
    static constexpr ::std::size_t kField_m_RawRecipe_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4437D0u;
    static constexpr ::std::uintptr_t kRva_get_RawRecipe = 0xE4437E0u;
    static constexpr int kSlot_get_RawRecipe = 4;
    static constexpr ::std::uintptr_t kRva_CreateCostEquipItemData = 0xE4437F0u;
    static constexpr int kSlot_CreateCostEquipItemData = 5;
    static constexpr ::std::uintptr_t kRva_CreateTargetEquipItemData = 0xE4438B0u;
    static constexpr int kSlot_CreateTargetEquipItemData = 6;
    static constexpr ::std::uintptr_t kRva_GetQuickCrafts = 0xE443930u;
    static constexpr int kSlot_GetQuickCrafts = 7;
    static constexpr ::std::uintptr_t kRva_QuickCraft = 0xE444610u;
    static constexpr int kSlot_QuickCraft = 8;
    static constexpr ::std::uintptr_t kRva_m_CreateEquipItemData = 0xE443870u;
    static constexpr ::std::uintptr_t kRva_m_AddBackpackQuickCrafts = 0xE4439F0u;
    static constexpr ::std::uintptr_t kRva_m_AddTraitEffectQuickCraft = 0xE443EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightElationLaughPointEquipCraftRecipeDecorator_TypeDefinitionIndex = 68376u;
#pragma pack(push, 1)
class GridFightElationLaughPointEquipCraftRecipeDecorator : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightTraitElationLaughPointEffect* m_Effect; // 0x10
    ::RPG::Client::GridFightEquipCraftRecipe* m_RawRecipe_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightEquipCraftRecipe*, ::RPG::Client::GridFightTraitElationLaughPointEffect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4437D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightEquipCraftRecipe* a1, ::RPG::Client::GridFightTraitElationLaughPointEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCRAFTRECIPEDECORATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEquipCraftRecipe*, ::RPG::Client::GridFightTraitElationLaughPointEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCRAFTRECIPEDECORATOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RawRecipe = ::RPG::Client::GridFightEquipCraftRecipe* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RawRecipe { static constexpr ::std::uintptr_t rva = 0xE4437E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_RawRecipe"; using Fn = Fn_get_RawRecipe; };
    ::RPG::Client::GridFightEquipCraftRecipe* get_RawRecipe(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCRAFTRECIPEDECORATOR_GET_RAWRECIPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipCraftRecipe* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCRAFTRECIPEDECORATOR_GET_RAWRECIPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightEquipCraftRecipe* CallVirtual_get_RawRecipe() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightEquipCraftRecipe*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CreateCostEquipItemData = ::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateCostEquipItemData { static constexpr ::std::uintptr_t rva = 0xE4437F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CreateCostEquipItemData"; using Fn = Fn_CreateCostEquipItemData; };
    ::RPG::Client::GridFightEquipItemData* CreateCostEquipItemData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCRAFTRECIPEDECORATOR_CREATECOSTEQUIPITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCRAFTRECIPEDECORATOR_CREATECOSTEQUIPITEMDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightEquipItemData* CallVirtual_CreateCostEquipItemData(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightEquipItemData*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CreateTargetEquipItemData = ::RPG::Client::GridFightEquipItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateTargetEquipItemData { static constexpr ::std::uintptr_t rva = 0xE4438B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreateTargetEquipItemData"; using Fn = Fn_CreateTargetEquipItemData; };
    ::RPG::Client::GridFightEquipItemData* CreateTargetEquipItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCRAFTRECIPEDECORATOR_CREATETARGETEQUIPITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCRAFTRECIPEDECORATOR_CREATETARGETEQUIPITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightEquipItemData* CallVirtual_CreateTargetEquipItemData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightEquipItemData*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetQuickCrafts = ::Il2CppList<::RPG::Client::GridFightEquipQuickCraft*>* (*)(void*, ::RPG::Client::GridFightEquipInfo*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_GetQuickCrafts { static constexpr ::std::uintptr_t rva = 0xE443930u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetQuickCrafts"; using Fn = Fn_GetQuickCrafts; };
    ::Il2CppList<::RPG::Client::GridFightEquipQuickCraft*>* GetQuickCrafts(::RPG::Client::GridFightEquipInfo* a1, ::RPG::Client::GridFightEquipItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCRAFTRECIPEDECORATOR_GETQUICKCRAFTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipQuickCraft*>* (*)(void*, ::RPG::Client::GridFightEquipInfo*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCRAFTRECIPEDECORATOR_GETQUICKCRAFTS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::GridFightEquipQuickCraft*>* CallVirtual_GetQuickCrafts(::RPG::Client::GridFightEquipInfo* a1, ::RPG::Client::GridFightEquipItemData* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::GridFightEquipQuickCraft*>*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_QuickCraft = ::System::Void (*)(void*, ::RPG::Client::GridFightEquipInfo*, ::RPG::Client::GridFightEquipQuickCraft*, const ::MethodInfo*);
    struct Hook_QuickCraft { static constexpr ::std::uintptr_t rva = 0xE444610u; static constexpr int slot = 8; static constexpr ::std::string_view name = "QuickCraft"; using Fn = Fn_QuickCraft; };
    ::System::Void QuickCraft(::RPG::Client::GridFightEquipInfo* a1, ::RPG::Client::GridFightEquipQuickCraft* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCRAFTRECIPEDECORATOR_QUICKCRAFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEquipInfo*, ::RPG::Client::GridFightEquipQuickCraft*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCRAFTRECIPEDECORATOR_QUICKCRAFT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_QuickCraft(::RPG::Client::GridFightEquipInfo* a1, ::RPG::Client::GridFightEquipQuickCraft* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_m_CreateEquipItemData = ::RPG::Client::GridFightEquipItemData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CreateEquipItemData { static constexpr ::std::uintptr_t rva = 0xE443870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateEquipItemData"; using Fn = Fn_m_CreateEquipItemData; };
    static ::RPG::Client::GridFightEquipItemData* m_CreateEquipItemData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCRAFTRECIPEDECORATOR_CREATEEQUIPITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCRAFTRECIPEDECORATOR_CREATEEQUIPITEMDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_AddBackpackQuickCrafts = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightEquipQuickCraft*>*, ::RPG::Client::GridFightEquipInfo*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_m_AddBackpackQuickCrafts { static constexpr ::std::uintptr_t rva = 0xE4439F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddBackpackQuickCrafts"; using Fn = Fn_m_AddBackpackQuickCrafts; };
    ::System::Void m_AddBackpackQuickCrafts(::Il2CppList<::RPG::Client::GridFightEquipQuickCraft*>* a1, ::RPG::Client::GridFightEquipInfo* a2, ::RPG::Client::GridFightEquipItemData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCRAFTRECIPEDECORATOR_ADDBACKPACKQUICKCRAFTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightEquipQuickCraft*>*, ::RPG::Client::GridFightEquipInfo*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCRAFTRECIPEDECORATOR_ADDBACKPACKQUICKCRAFTS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_AddTraitEffectQuickCraft = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightEquipQuickCraft*>*, ::RPG::Client::GridFightEquipInfo*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_m_AddTraitEffectQuickCraft { static constexpr ::std::uintptr_t rva = 0xE443EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddTraitEffectQuickCraft"; using Fn = Fn_m_AddTraitEffectQuickCraft; };
    ::System::Void m_AddTraitEffectQuickCraft(::Il2CppList<::RPG::Client::GridFightEquipQuickCraft*>* a1, ::RPG::Client::GridFightEquipInfo* a2, ::RPG::Client::GridFightEquipItemData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCRAFTRECIPEDECORATOR_ADDTRAITEFFECTQUICKCRAFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightEquipQuickCraft*>*, ::RPG::Client::GridFightEquipInfo*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPCRAFTRECIPEDECORATOR_ADDTRAITEFFECTQUICKCRAFT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightElationLaughPointEquipCraftRecipeDecorator) == 0x20, "GridFightElationLaughPointEquipCraftRecipeDecorator size mismatch");
static_assert(offsetof(GridFightElationLaughPointEquipCraftRecipeDecorator, m_Effect) == 0x10, "GridFightElationLaughPointEquipCraftRecipeDecorator.m_Effect offset mismatch");
static_assert(offsetof(GridFightElationLaughPointEquipCraftRecipeDecorator, m_RawRecipe_k_u_BackingField) == 0x18, "GridFightElationLaughPointEquipCraftRecipeDecorator.m_RawRecipe_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
