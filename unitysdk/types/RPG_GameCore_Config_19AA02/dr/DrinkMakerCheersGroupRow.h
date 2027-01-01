#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_DRINKMAKERCHEERSGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6EEB30)
#define RPG_GAMECORE_DRINKMAKERCHEERSGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6EE6B0)

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerCheersGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13639u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HeadbookHeadIcon = 0x10u;
    static constexpr ::std::size_t kField_AvatarRequestHeadIcon = 0x18u;
    static constexpr ::std::size_t kField_IngredientList = 0x20u;
    static constexpr ::std::size_t kField_RoleRequirement = 0x28u;
    static constexpr ::std::size_t kField_AvatarName = 0x38u;
    static constexpr ::std::size_t kField_PrimaryDrinkID = 0x48u;
    static constexpr ::std::size_t kField_GroupID = 0x4Cu;
    static constexpr ::std::size_t kField_GroupName = 0x50u;
    static constexpr ::std::size_t kField_HidingDrinkID = 0x60u;
    static constexpr ::std::size_t kField_TutorialGuideGroupID = 0x64u;
    static constexpr ::std::size_t kField_NextGroupID = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6EEB30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6EE6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerCheersGroupRow_TypeDefinitionIndex = 13639u;
#pragma pack(push, 1)
class DrinkMakerCheersGroupRow : public ::Il2CppObject {
public:
    ::System::String* HeadbookHeadIcon; // 0x10
    ::System::String* AvatarRequestHeadIcon; // 0x18
    ::Il2CppArray<::System::UInt32>* IngredientList; // 0x20
    ::RPG::Client::TextID RoleRequirement; // 0x28
    ::RPG::Client::TextID AvatarName; // 0x38
    ::System::UInt32 PrimaryDrinkID; // 0x48
    ::System::UInt32 GroupID; // 0x4C
    ::RPG::Client::TextID GroupName; // 0x50
    ::System::UInt32 HidingDrinkID; // 0x60
    ::System::UInt32 TutorialGuideGroupID; // 0x64
    ::System::UInt32 NextGroupID; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6EEB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERCHEERSGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERCHEERSGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerCheersGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6EE6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DrinkMakerCheersGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERCHEERSGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerCheersGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERCHEERSGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerCheersGroupRow) == 0x70, "DrinkMakerCheersGroupRow size mismatch");
static_assert(offsetof(DrinkMakerCheersGroupRow, HeadbookHeadIcon) == 0x10, "DrinkMakerCheersGroupRow.HeadbookHeadIcon offset mismatch");
static_assert(offsetof(DrinkMakerCheersGroupRow, AvatarRequestHeadIcon) == 0x18, "DrinkMakerCheersGroupRow.AvatarRequestHeadIcon offset mismatch");
static_assert(offsetof(DrinkMakerCheersGroupRow, IngredientList) == 0x20, "DrinkMakerCheersGroupRow.IngredientList offset mismatch");
static_assert(offsetof(DrinkMakerCheersGroupRow, RoleRequirement) == 0x28, "DrinkMakerCheersGroupRow.RoleRequirement offset mismatch");
static_assert(offsetof(DrinkMakerCheersGroupRow, AvatarName) == 0x38, "DrinkMakerCheersGroupRow.AvatarName offset mismatch");
static_assert(offsetof(DrinkMakerCheersGroupRow, PrimaryDrinkID) == 0x48, "DrinkMakerCheersGroupRow.PrimaryDrinkID offset mismatch");
static_assert(offsetof(DrinkMakerCheersGroupRow, GroupID) == 0x4C, "DrinkMakerCheersGroupRow.GroupID offset mismatch");
static_assert(offsetof(DrinkMakerCheersGroupRow, GroupName) == 0x50, "DrinkMakerCheersGroupRow.GroupName offset mismatch");
static_assert(offsetof(DrinkMakerCheersGroupRow, HidingDrinkID) == 0x60, "DrinkMakerCheersGroupRow.HidingDrinkID offset mismatch");
static_assert(offsetof(DrinkMakerCheersGroupRow, TutorialGuideGroupID) == 0x64, "DrinkMakerCheersGroupRow.TutorialGuideGroupID offset mismatch");
static_assert(offsetof(DrinkMakerCheersGroupRow, NextGroupID) == 0x68, "DrinkMakerCheersGroupRow.NextGroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
