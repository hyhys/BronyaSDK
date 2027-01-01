#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPQUICKCRAFT_CTOR_OFFSET UNITYSDK_OFFSET(0xE45C4B0)
#define RPG_CLIENT_GRIDFIGHTEQUIPQUICKCRAFT_GET_RECIPEENTRY_OFFSET UNITYSDK_OFFSET(0xE46AE60)
#define RPG_CLIENT_GRIDFIGHTEQUIPQUICKCRAFT_GET_COMBINATION_OFFSET UNITYSDK_OFFSET(0xE46AE70)
#define RPG_CLIENT_GRIDFIGHTEQUIPQUICKCRAFT_GET_TARGETROLEUNIQUEID_OFFSET UNITYSDK_OFFSET(0xE46AE80)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipQuickCraft_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67228u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RecipeEntry_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Combination_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE45C4B0u;
    static constexpr ::std::uintptr_t kRva_get_RecipeEntry = 0xE46AE60u;
    static constexpr ::std::uintptr_t kRva_get_Combination = 0xE46AE70u;
    static constexpr ::std::uintptr_t kRva_get_TargetRoleUniqueID = 0xE46AE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipQuickCraft_TypeDefinitionIndex = 67228u;
#pragma pack(push, 1)
class GridFightEquipQuickCraft : public ::Il2CppObject {
public:
    ::RPG::Client::IGridFightEquipCraftRecipeEntry* m_RecipeEntry_k_u_BackingField; // 0x10
    ::RPG::Client::GridFightEquipCraftCombination* m_Combination_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::IGridFightEquipCraftRecipeEntry*, ::RPG::Client::GridFightEquipCraftCombination*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE45C4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::IGridFightEquipCraftRecipeEntry* a1, ::RPG::Client::GridFightEquipCraftCombination* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPQUICKCRAFT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IGridFightEquipCraftRecipeEntry*, ::RPG::Client::GridFightEquipCraftCombination*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPQUICKCRAFT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RecipeEntry = ::RPG::Client::IGridFightEquipCraftRecipeEntry* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecipeEntry { static constexpr ::std::uintptr_t rva = 0xE46AE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecipeEntry"; using Fn = Fn_get_RecipeEntry; };
    ::RPG::Client::IGridFightEquipCraftRecipeEntry* get_RecipeEntry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPQUICKCRAFT_GET_RECIPEENTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IGridFightEquipCraftRecipeEntry* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPQUICKCRAFT_GET_RECIPEENTRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Combination = ::RPG::Client::GridFightEquipCraftCombination* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Combination { static constexpr ::std::uintptr_t rva = 0xE46AE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Combination"; using Fn = Fn_get_Combination; };
    ::RPG::Client::GridFightEquipCraftCombination* get_Combination(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPQUICKCRAFT_GET_COMBINATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipCraftCombination* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPQUICKCRAFT_GET_COMBINATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetRoleUniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetRoleUniqueID { static constexpr ::std::uintptr_t rva = 0xE46AE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetRoleUniqueID"; using Fn = Fn_get_TargetRoleUniqueID; };
    ::System::UInt32 get_TargetRoleUniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPQUICKCRAFT_GET_TARGETROLEUNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPQUICKCRAFT_GET_TARGETROLEUNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipQuickCraft) == 0x20, "GridFightEquipQuickCraft size mismatch");
static_assert(offsetof(GridFightEquipQuickCraft, m_RecipeEntry_k_u_BackingField) == 0x10, "GridFightEquipQuickCraft.m_RecipeEntry_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipQuickCraft, m_Combination_k_u_BackingField) == 0x18, "GridFightEquipQuickCraft.m_Combination_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
