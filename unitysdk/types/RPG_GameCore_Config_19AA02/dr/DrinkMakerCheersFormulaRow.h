#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_DRINKMAKERCHEERSFORMULAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6EE6A0)
#define RPG_GAMECORE_DRINKMAKERCHEERSFORMULAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6EE240)

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerCheersFormulaRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13637u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_IngredientList = 0x18u;
    static constexpr ::std::size_t kField_SmallIconPath = 0x20u;
    static constexpr ::std::size_t kField_FormulaID = 0x28u;
    static constexpr ::std::size_t kField_IceID = 0x2Cu;
    static constexpr ::std::size_t kField_CupID = 0x30u;
    static constexpr ::std::size_t kField_DecoID = 0x34u;
    static constexpr ::std::size_t kField_IsCustom = 0x38u;
    static constexpr ::std::size_t kField_MixRate = 0x3Cu;
    static constexpr ::std::size_t kField_FormulaDesc = 0x40u;
    static constexpr ::std::size_t kField_FormulaName = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6EE6A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6EE240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerCheersFormulaRow_TypeDefinitionIndex = 13637u;
#pragma pack(push, 1)
class DrinkMakerCheersFormulaRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::Il2CppArray<::System::UInt32>* IngredientList; // 0x18
    ::System::String* SmallIconPath; // 0x20
    ::System::UInt32 FormulaID; // 0x28
    ::System::UInt32 IceID; // 0x2C
    ::System::UInt32 CupID; // 0x30
    ::System::UInt32 DecoID; // 0x34
    ::System::Boolean IsCustom; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::UInt32 MixRate; // 0x3C
    ::RPG::Client::TextID FormulaDesc; // 0x40
    ::RPG::Client::TextID FormulaName; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6EE6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERCHEERSFORMULAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERCHEERSFORMULAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerCheersFormulaRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6EE240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DrinkMakerCheersFormulaRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERCHEERSFORMULAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerCheersFormulaRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERCHEERSFORMULAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerCheersFormulaRow) == 0x60, "DrinkMakerCheersFormulaRow size mismatch");
static_assert(offsetof(DrinkMakerCheersFormulaRow, IconPath) == 0x10, "DrinkMakerCheersFormulaRow.IconPath offset mismatch");
static_assert(offsetof(DrinkMakerCheersFormulaRow, IngredientList) == 0x18, "DrinkMakerCheersFormulaRow.IngredientList offset mismatch");
static_assert(offsetof(DrinkMakerCheersFormulaRow, SmallIconPath) == 0x20, "DrinkMakerCheersFormulaRow.SmallIconPath offset mismatch");
static_assert(offsetof(DrinkMakerCheersFormulaRow, FormulaID) == 0x28, "DrinkMakerCheersFormulaRow.FormulaID offset mismatch");
static_assert(offsetof(DrinkMakerCheersFormulaRow, IceID) == 0x2C, "DrinkMakerCheersFormulaRow.IceID offset mismatch");
static_assert(offsetof(DrinkMakerCheersFormulaRow, CupID) == 0x30, "DrinkMakerCheersFormulaRow.CupID offset mismatch");
static_assert(offsetof(DrinkMakerCheersFormulaRow, DecoID) == 0x34, "DrinkMakerCheersFormulaRow.DecoID offset mismatch");
static_assert(offsetof(DrinkMakerCheersFormulaRow, IsCustom) == 0x38, "DrinkMakerCheersFormulaRow.IsCustom offset mismatch");
static_assert(offsetof(DrinkMakerCheersFormulaRow, MixRate) == 0x3C, "DrinkMakerCheersFormulaRow.MixRate offset mismatch");
static_assert(offsetof(DrinkMakerCheersFormulaRow, FormulaDesc) == 0x40, "DrinkMakerCheersFormulaRow.FormulaDesc offset mismatch");
static_assert(offsetof(DrinkMakerCheersFormulaRow, FormulaName) == 0x50, "DrinkMakerCheersFormulaRow.FormulaName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
