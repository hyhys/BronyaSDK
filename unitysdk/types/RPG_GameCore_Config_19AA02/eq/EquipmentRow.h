#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarBaseType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CombatPowerLightconeRarityType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_EQUIPMENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F721140)
#define RPG_GAMECORE_EQUIPMENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F71CF90)

namespace RPG::GameCore {
namespace offsets {
struct EquipmentRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13676u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImagePath = 0x10u;
    static constexpr ::std::size_t kField_BattleDialogOffset = 0x18u;
    static constexpr ::std::size_t kField_RankUpCostList = 0x20u;
    static constexpr ::std::size_t kField_ThumbnailPath = 0x28u;
    static constexpr ::std::size_t kField_ItemRightPanelOffset = 0x30u;
    static constexpr ::std::size_t kField_GachaResultOffset = 0x38u;
    static constexpr ::std::size_t kField_AvatarDetailOffset = 0x40u;
    static constexpr ::std::size_t kField_Rarity = 0x48u;
    static constexpr ::std::size_t kField_EquipmentID = 0x4Cu;
    static constexpr ::std::size_t kField_ExpType = 0x50u;
    static constexpr ::std::size_t kField_SkillID = 0x54u;
    static constexpr ::std::size_t kField_MaxPromotion = 0x58u;
    static constexpr ::std::size_t kField_ExpProvide = 0x5Cu;
    static constexpr ::std::size_t kField_EquipmentName = 0x60u;
    static constexpr ::std::size_t kField_AvatarBaseType = 0x70u;
    static constexpr ::std::size_t kField_Release = 0x74u;
    static constexpr ::std::size_t kField_EquipmentDesc = 0x78u;
    static constexpr ::std::size_t kField_CoinCost = 0x88u;
    static constexpr ::std::size_t kField_MaxRank = 0x8Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F721140u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F71CF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EquipmentRow_TypeDefinitionIndex = 13676u;
#pragma pack(push, 1)
class EquipmentRow : public ::Il2CppObject {
public:
    ::System::String* ImagePath; // 0x10
    ::Il2CppArray<::System::Single>* BattleDialogOffset; // 0x18
    ::Il2CppArray<::System::UInt32>* RankUpCostList; // 0x20
    ::System::String* ThumbnailPath; // 0x28
    ::Il2CppArray<::System::Single>* ItemRightPanelOffset; // 0x30
    ::Il2CppArray<::System::Single>* GachaResultOffset; // 0x38
    ::Il2CppArray<::System::Single>* AvatarDetailOffset; // 0x40
    ::RPG::GameCore::CombatPowerLightconeRarityType Rarity; // 0x48
    ::System::UInt32 EquipmentID; // 0x4C
    ::System::UInt32 ExpType; // 0x50
    ::System::UInt32 SkillID; // 0x54
    ::System::UInt32 MaxPromotion; // 0x58
    ::System::UInt32 ExpProvide; // 0x5C
    ::RPG::Client::TextID EquipmentName; // 0x60
    ::RPG::GameCore::AvatarBaseType AvatarBaseType; // 0x70
    ::System::Boolean Release; // 0x74
    ::std::uint8_t _pad_0x75[0x3];
    ::RPG::Client::TextID EquipmentDesc; // 0x78
    ::System::UInt32 CoinCost; // 0x88
    ::System::UInt32 MaxRank; // 0x8C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F721140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EQUIPMENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EQUIPMENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EquipmentRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F71CF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::EquipmentRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EQUIPMENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EquipmentRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EQUIPMENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EquipmentRow) == 0x90, "EquipmentRow size mismatch");
static_assert(offsetof(EquipmentRow, ImagePath) == 0x10, "EquipmentRow.ImagePath offset mismatch");
static_assert(offsetof(EquipmentRow, BattleDialogOffset) == 0x18, "EquipmentRow.BattleDialogOffset offset mismatch");
static_assert(offsetof(EquipmentRow, RankUpCostList) == 0x20, "EquipmentRow.RankUpCostList offset mismatch");
static_assert(offsetof(EquipmentRow, ThumbnailPath) == 0x28, "EquipmentRow.ThumbnailPath offset mismatch");
static_assert(offsetof(EquipmentRow, ItemRightPanelOffset) == 0x30, "EquipmentRow.ItemRightPanelOffset offset mismatch");
static_assert(offsetof(EquipmentRow, GachaResultOffset) == 0x38, "EquipmentRow.GachaResultOffset offset mismatch");
static_assert(offsetof(EquipmentRow, AvatarDetailOffset) == 0x40, "EquipmentRow.AvatarDetailOffset offset mismatch");
static_assert(offsetof(EquipmentRow, Rarity) == 0x48, "EquipmentRow.Rarity offset mismatch");
static_assert(offsetof(EquipmentRow, EquipmentID) == 0x4C, "EquipmentRow.EquipmentID offset mismatch");
static_assert(offsetof(EquipmentRow, ExpType) == 0x50, "EquipmentRow.ExpType offset mismatch");
static_assert(offsetof(EquipmentRow, SkillID) == 0x54, "EquipmentRow.SkillID offset mismatch");
static_assert(offsetof(EquipmentRow, MaxPromotion) == 0x58, "EquipmentRow.MaxPromotion offset mismatch");
static_assert(offsetof(EquipmentRow, ExpProvide) == 0x5C, "EquipmentRow.ExpProvide offset mismatch");
static_assert(offsetof(EquipmentRow, EquipmentName) == 0x60, "EquipmentRow.EquipmentName offset mismatch");
static_assert(offsetof(EquipmentRow, AvatarBaseType) == 0x70, "EquipmentRow.AvatarBaseType offset mismatch");
static_assert(offsetof(EquipmentRow, Release) == 0x74, "EquipmentRow.Release offset mismatch");
static_assert(offsetof(EquipmentRow, EquipmentDesc) == 0x78, "EquipmentRow.EquipmentDesc offset mismatch");
static_assert(offsetof(EquipmentRow, CoinCost) == 0x88, "EquipmentRow.CoinCost offset mismatch");
static_assert(offsetof(EquipmentRow, MaxRank) == 0x8C, "EquipmentRow.MaxRank offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
