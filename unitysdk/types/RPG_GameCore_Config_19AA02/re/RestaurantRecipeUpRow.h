#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_RESTAURANTRECIPEUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA860C0)
#define RPG_GAMECORE_RESTAURANTRECIPEUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA859F0)

namespace RPG::GameCore {
namespace offsets {
struct RestaurantRecipeUpRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11748u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UpgradeMaterials = 0x10u;
    static constexpr ::std::size_t kField_MaxLevel = 0x18u;
    static constexpr ::std::size_t kField_RecipeID = 0x1Cu;
    static constexpr ::std::size_t kField_Level = 0x20u;
    static constexpr ::std::size_t kField_CookTime = 0x24u;
    static constexpr ::std::size_t kField_Price = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA860C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA859F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RestaurantRecipeUpRow_TypeDefinitionIndex = 11748u;
#pragma pack(push, 1)
class RestaurantRecipeUpRow : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* UpgradeMaterials; // 0x10
    ::System::UInt32 MaxLevel; // 0x18
    ::System::UInt32 RecipeID; // 0x1C
    ::System::UInt32 Level; // 0x20
    ::System::UInt32 CookTime; // 0x24
    ::System::UInt32 Price; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA860C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTRECIPEUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTRECIPEUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantRecipeUpRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA859F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RestaurantRecipeUpRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTRECIPEUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantRecipeUpRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTRECIPEUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RestaurantRecipeUpRow) == 0x30, "RestaurantRecipeUpRow size mismatch");
static_assert(offsetof(RestaurantRecipeUpRow, UpgradeMaterials) == 0x10, "RestaurantRecipeUpRow.UpgradeMaterials offset mismatch");
static_assert(offsetof(RestaurantRecipeUpRow, MaxLevel) == 0x18, "RestaurantRecipeUpRow.MaxLevel offset mismatch");
static_assert(offsetof(RestaurantRecipeUpRow, RecipeID) == 0x1C, "RestaurantRecipeUpRow.RecipeID offset mismatch");
static_assert(offsetof(RestaurantRecipeUpRow, Level) == 0x20, "RestaurantRecipeUpRow.Level offset mismatch");
static_assert(offsetof(RestaurantRecipeUpRow, CookTime) == 0x24, "RestaurantRecipeUpRow.CookTime offset mismatch");
static_assert(offsetof(RestaurantRecipeUpRow, Price) == 0x28, "RestaurantRecipeUpRow.Price offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
