#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPECOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE4584B0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPECOLLECTION_ADDRECIPE_OFFSET UNITYSDK_OFFSET(0xE458550)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPECOLLECTION_GET_TARGETEQUIPITEMID_OFFSET UNITYSDK_OFFSET(0xE45D9B0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPECOLLECTION_SET_TARGETEQUIPITEMID_OFFSET UNITYSDK_OFFSET(0xE45D9C0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPECOLLECTION_GET_RECIPES_OFFSET UNITYSDK_OFFSET(0xE45D9D0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPECOLLECTION_SET_RECIPES_OFFSET UNITYSDK_OFFSET(0xE45D9E0)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipCraftRecipeCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67233u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Recipes_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TargetEquipItemID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4584B0u;
    static constexpr ::std::uintptr_t kRva_AddRecipe = 0xE458550u;
    static constexpr ::std::uintptr_t kRva_get_TargetEquipItemID = 0xE45D9B0u;
    static constexpr ::std::uintptr_t kRva_set_TargetEquipItemID = 0xE45D9C0u;
    static constexpr ::std::uintptr_t kRva_get_Recipes = 0xE45D9D0u;
    static constexpr ::std::uintptr_t kRva_set_Recipes = 0xE45D9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipCraftRecipeCollection_TypeDefinitionIndex = 67233u;
#pragma pack(push, 1)
class GridFightEquipCraftRecipeCollection : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::GridFightEquipCraftRecipe*>* m_Recipes_k_u_BackingField; // 0x10
    ::System::UInt32 m_TargetEquipItemID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4584B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPECOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPECOLLECTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddRecipe = ::System::Void (*)(void*, ::RPG::Client::GridFightEquipCraftRecipe*, const ::MethodInfo*);
    struct Hook_AddRecipe { static constexpr ::std::uintptr_t rva = 0xE458550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRecipe"; using Fn = Fn_AddRecipe; };
    ::System::Void AddRecipe(::RPG::Client::GridFightEquipCraftRecipe* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPECOLLECTION_ADDRECIPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEquipCraftRecipe*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPECOLLECTION_ADDRECIPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetEquipItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetEquipItemID { static constexpr ::std::uintptr_t rva = 0xE45D9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetEquipItemID"; using Fn = Fn_get_TargetEquipItemID; };
    ::System::UInt32 get_TargetEquipItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPECOLLECTION_GET_TARGETEQUIPITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPECOLLECTION_GET_TARGETEQUIPITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetEquipItemID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TargetEquipItemID { static constexpr ::std::uintptr_t rva = 0xE45D9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetEquipItemID"; using Fn = Fn_set_TargetEquipItemID; };
    ::System::Void set_TargetEquipItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPECOLLECTION_SET_TARGETEQUIPITEMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPECOLLECTION_SET_TARGETEQUIPITEMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Recipes = ::Il2CppList<::RPG::Client::GridFightEquipCraftRecipe*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Recipes { static constexpr ::std::uintptr_t rva = 0xE45D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Recipes"; using Fn = Fn_get_Recipes; };
    ::Il2CppList<::RPG::Client::GridFightEquipCraftRecipe*>* get_Recipes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPECOLLECTION_GET_RECIPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipCraftRecipe*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPECOLLECTION_GET_RECIPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Recipes = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightEquipCraftRecipe*>*, const ::MethodInfo*);
    struct Hook_set_Recipes { static constexpr ::std::uintptr_t rva = 0xE45D9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Recipes"; using Fn = Fn_set_Recipes; };
    ::System::Void set_Recipes(::Il2CppList<::RPG::Client::GridFightEquipCraftRecipe*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPECOLLECTION_SET_RECIPES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightEquipCraftRecipe*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCRAFTRECIPECOLLECTION_SET_RECIPES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipCraftRecipeCollection) == 0x20, "GridFightEquipCraftRecipeCollection size mismatch");
static_assert(offsetof(GridFightEquipCraftRecipeCollection, m_Recipes_k_u_BackingField) == 0x10, "GridFightEquipCraftRecipeCollection.m_Recipes_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipCraftRecipeCollection, m_TargetEquipItemID_k_u_BackingField) == 0x18, "GridFightEquipCraftRecipeCollection.m_TargetEquipItemID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
