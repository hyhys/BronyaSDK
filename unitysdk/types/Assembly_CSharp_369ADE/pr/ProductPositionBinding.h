#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/in/IngredientKind.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ProductPositionBinding_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81674u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PositionID = 0x0u;
    static constexpr ::std::size_t kField_Ingredient = 0x4u;
    static constexpr ::std::size_t kField_OwnerDishID = 0x8u;
    static constexpr ::std::size_t kField_RecipeStep = 0xCu;
    static constexpr ::std::size_t kField_Target = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProductPositionBinding_TypeDefinitionIndex = 81674u;
#pragma pack(push, 1)
struct ProductPositionBinding {
    ::System::UInt32 PositionID; // 0x0
    ::RPG::GameCore::IngredientKind Ingredient; // 0x4
    ::System::UInt32 OwnerDishID; // 0x8
    ::System::Int32 RecipeStep; // 0xC
    ::UnityEngine::GameObject* Target; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProductPositionBinding) == 0x18, "ProductPositionBinding size mismatch");
static_assert(offsetof(ProductPositionBinding, PositionID) == 0x0, "ProductPositionBinding.PositionID offset mismatch");
static_assert(offsetof(ProductPositionBinding, Ingredient) == 0x4, "ProductPositionBinding.Ingredient offset mismatch");
static_assert(offsetof(ProductPositionBinding, OwnerDishID) == 0x8, "ProductPositionBinding.OwnerDishID offset mismatch");
static_assert(offsetof(ProductPositionBinding, RecipeStep) == 0xC, "ProductPositionBinding.RecipeStep offset mismatch");
static_assert(offsetof(ProductPositionBinding, Target) == 0x10, "ProductPositionBinding.Target offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
