#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dr/DrinkMakerFormulaUnlockType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_DRINKMAKERFORMULAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6F12A0)
#define RPG_GAMECORE_DRINKMAKERFORMULAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6F0D70)

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerFormulaRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13627u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SmallIconPath = 0x10u;
    static constexpr ::std::size_t kField_IngredientList = 0x18u;
    static constexpr ::std::size_t kField_IconPath = 0x20u;
    static constexpr ::std::size_t kField_FormulaDesc = 0x28u;
    static constexpr ::std::size_t kField_FormulaID = 0x38u;
    static constexpr ::std::size_t kField_MixRate = 0x3Cu;
    static constexpr ::std::size_t kField_UnlockParam = 0x40u;
    static constexpr ::std::size_t kField_UnlockType = 0x44u;
    static constexpr ::std::size_t kField_FormulaName = 0x48u;
    static constexpr ::std::size_t kField_IceID = 0x58u;
    static constexpr ::std::size_t kField_CupID = 0x5Cu;
    static constexpr ::std::size_t kField_IsMission = 0x60u;
    static constexpr ::std::size_t kField_IsChallengeMode = 0x61u;
    static constexpr ::std::size_t kField_DecoID = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6F12A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6F0D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerFormulaRow_TypeDefinitionIndex = 13627u;
#pragma pack(push, 1)
class DrinkMakerFormulaRow : public ::Il2CppObject {
public:
    ::System::String* SmallIconPath; // 0x10
    ::Il2CppArray<::System::UInt32>* IngredientList; // 0x18
    ::System::String* IconPath; // 0x20
    ::RPG::Client::TextID FormulaDesc; // 0x28
    ::System::UInt32 FormulaID; // 0x38
    ::System::UInt32 MixRate; // 0x3C
    ::System::UInt32 UnlockParam; // 0x40
    ::RPG::GameCore::DrinkMakerFormulaUnlockType UnlockType; // 0x44
    ::RPG::Client::TextID FormulaName; // 0x48
    ::System::UInt32 IceID; // 0x58
    ::System::UInt32 CupID; // 0x5C
    ::System::Boolean IsMission; // 0x60
    ::System::Boolean IsChallengeMode; // 0x61
    ::std::uint8_t _pad_0x62[0x2];
    ::System::UInt32 DecoID; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6F12A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERFORMULAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERFORMULAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerFormulaRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6F0D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DrinkMakerFormulaRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERFORMULAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerFormulaRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERFORMULAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerFormulaRow) == 0x68, "DrinkMakerFormulaRow size mismatch");
static_assert(offsetof(DrinkMakerFormulaRow, SmallIconPath) == 0x10, "DrinkMakerFormulaRow.SmallIconPath offset mismatch");
static_assert(offsetof(DrinkMakerFormulaRow, IngredientList) == 0x18, "DrinkMakerFormulaRow.IngredientList offset mismatch");
static_assert(offsetof(DrinkMakerFormulaRow, IconPath) == 0x20, "DrinkMakerFormulaRow.IconPath offset mismatch");
static_assert(offsetof(DrinkMakerFormulaRow, FormulaDesc) == 0x28, "DrinkMakerFormulaRow.FormulaDesc offset mismatch");
static_assert(offsetof(DrinkMakerFormulaRow, FormulaID) == 0x38, "DrinkMakerFormulaRow.FormulaID offset mismatch");
static_assert(offsetof(DrinkMakerFormulaRow, MixRate) == 0x3C, "DrinkMakerFormulaRow.MixRate offset mismatch");
static_assert(offsetof(DrinkMakerFormulaRow, UnlockParam) == 0x40, "DrinkMakerFormulaRow.UnlockParam offset mismatch");
static_assert(offsetof(DrinkMakerFormulaRow, UnlockType) == 0x44, "DrinkMakerFormulaRow.UnlockType offset mismatch");
static_assert(offsetof(DrinkMakerFormulaRow, FormulaName) == 0x48, "DrinkMakerFormulaRow.FormulaName offset mismatch");
static_assert(offsetof(DrinkMakerFormulaRow, IceID) == 0x58, "DrinkMakerFormulaRow.IceID offset mismatch");
static_assert(offsetof(DrinkMakerFormulaRow, CupID) == 0x5C, "DrinkMakerFormulaRow.CupID offset mismatch");
static_assert(offsetof(DrinkMakerFormulaRow, IsMission) == 0x60, "DrinkMakerFormulaRow.IsMission offset mismatch");
static_assert(offsetof(DrinkMakerFormulaRow, IsChallengeMode) == 0x61, "DrinkMakerFormulaRow.IsChallengeMode offset mismatch");
static_assert(offsetof(DrinkMakerFormulaRow, DecoID) == 0x64, "DrinkMakerFormulaRow.DecoID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
