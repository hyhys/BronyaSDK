#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_DRINKMAKERCHEERSINGREDIENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6EF2B0)
#define RPG_GAMECORE_DRINKMAKERCHEERSINGREDIENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6EEEF0)

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerCheersIngredientRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13643u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Color = 0x10u;
    static constexpr ::std::size_t kField_IncludeTagList = 0x18u;
    static constexpr ::std::size_t kField_IconPath = 0x20u;
    static constexpr ::std::size_t kField_EffParam = 0x28u;
    static constexpr ::std::size_t kField_SmallIconPath = 0x30u;
    static constexpr ::std::size_t kField_PhyParam = 0x38u;
    static constexpr ::std::size_t kField_ID = 0x40u;
    static constexpr ::std::size_t kField_IngredientDesc = 0x48u;
    static constexpr ::std::size_t kField_IngredientName = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6EF2B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6EEEF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerCheersIngredientRow_TypeDefinitionIndex = 13643u;
#pragma pack(push, 1)
class DrinkMakerCheersIngredientRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* Color; // 0x10
    ::Il2CppArray<::System::UInt32>* IncludeTagList; // 0x18
    ::System::String* IconPath; // 0x20
    ::Il2CppArray<::System::Single>* EffParam; // 0x28
    ::System::String* SmallIconPath; // 0x30
    ::Il2CppArray<::System::Single>* PhyParam; // 0x38
    ::System::UInt32 ID; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::Client::TextID IngredientDesc; // 0x48
    ::RPG::Client::TextID IngredientName; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6EF2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERCHEERSINGREDIENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERCHEERSINGREDIENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerCheersIngredientRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6EEEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DrinkMakerCheersIngredientRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERCHEERSINGREDIENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerCheersIngredientRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERCHEERSINGREDIENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerCheersIngredientRow) == 0x68, "DrinkMakerCheersIngredientRow size mismatch");
static_assert(offsetof(DrinkMakerCheersIngredientRow, Color) == 0x10, "DrinkMakerCheersIngredientRow.Color offset mismatch");
static_assert(offsetof(DrinkMakerCheersIngredientRow, IncludeTagList) == 0x18, "DrinkMakerCheersIngredientRow.IncludeTagList offset mismatch");
static_assert(offsetof(DrinkMakerCheersIngredientRow, IconPath) == 0x20, "DrinkMakerCheersIngredientRow.IconPath offset mismatch");
static_assert(offsetof(DrinkMakerCheersIngredientRow, EffParam) == 0x28, "DrinkMakerCheersIngredientRow.EffParam offset mismatch");
static_assert(offsetof(DrinkMakerCheersIngredientRow, SmallIconPath) == 0x30, "DrinkMakerCheersIngredientRow.SmallIconPath offset mismatch");
static_assert(offsetof(DrinkMakerCheersIngredientRow, PhyParam) == 0x38, "DrinkMakerCheersIngredientRow.PhyParam offset mismatch");
static_assert(offsetof(DrinkMakerCheersIngredientRow, ID) == 0x40, "DrinkMakerCheersIngredientRow.ID offset mismatch");
static_assert(offsetof(DrinkMakerCheersIngredientRow, IngredientDesc) == 0x48, "DrinkMakerCheersIngredientRow.IngredientDesc offset mismatch");
static_assert(offsetof(DrinkMakerCheersIngredientRow, IngredientName) == 0x58, "DrinkMakerCheersIngredientRow.IngredientName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
