#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_RESTAURANTRECIPEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA85170)
#define RPG_GAMECORE_RESTAURANTRECIPEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA84990)

namespace RPG::GameCore {
namespace offsets {
struct RestaurantRecipeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11746u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockIDList = 0x10u;
    static constexpr ::std::size_t kField_Model = 0x18u;
    static constexpr ::std::size_t kField_TAGList = 0x20u;
    static constexpr ::std::size_t kField_Materials = 0x28u;
    static constexpr ::std::size_t kField_IMGPath = 0x30u;
    static constexpr ::std::size_t kField_Name = 0x38u;
    static constexpr ::std::size_t kField_RecipeID = 0x48u;
    static constexpr ::std::size_t kField_Detail = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA85170u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA84990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RestaurantRecipeRow_TypeDefinitionIndex = 11746u;
#pragma pack(push, 1)
class RestaurantRecipeRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* UnlockIDList; // 0x10
    ::System::String* Model; // 0x18
    ::Il2CppArray<::System::UInt32>* TAGList; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* Materials; // 0x28
    ::System::String* IMGPath; // 0x30
    ::RPG::Client::TextID Name; // 0x38
    ::System::UInt32 RecipeID; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::Client::TextID Detail; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA85170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTRECIPEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTRECIPEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantRecipeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA84990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RestaurantRecipeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTRECIPEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantRecipeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTRECIPEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RestaurantRecipeRow) == 0x60, "RestaurantRecipeRow size mismatch");
static_assert(offsetof(RestaurantRecipeRow, UnlockIDList) == 0x10, "RestaurantRecipeRow.UnlockIDList offset mismatch");
static_assert(offsetof(RestaurantRecipeRow, Model) == 0x18, "RestaurantRecipeRow.Model offset mismatch");
static_assert(offsetof(RestaurantRecipeRow, TAGList) == 0x20, "RestaurantRecipeRow.TAGList offset mismatch");
static_assert(offsetof(RestaurantRecipeRow, Materials) == 0x28, "RestaurantRecipeRow.Materials offset mismatch");
static_assert(offsetof(RestaurantRecipeRow, IMGPath) == 0x30, "RestaurantRecipeRow.IMGPath offset mismatch");
static_assert(offsetof(RestaurantRecipeRow, Name) == 0x38, "RestaurantRecipeRow.Name offset mismatch");
static_assert(offsetof(RestaurantRecipeRow, RecipeID) == 0x48, "RestaurantRecipeRow.RecipeID offset mismatch");
static_assert(offsetof(RestaurantRecipeRow, Detail) == 0x50, "RestaurantRecipeRow.Detail offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
