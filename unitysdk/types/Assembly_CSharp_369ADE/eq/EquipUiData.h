#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct EquipUiData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78994u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Title = 0x0u;
    static constexpr ::std::size_t kField_Level = 0x10u;
    static constexpr ::std::size_t kField_ImagePath = 0x18u;
    static constexpr ::std::size_t kField_Position = 0x20u;
    static constexpr ::std::size_t kField_Rarity = 0x30u;
    static constexpr ::std::size_t kField_RarityBg = 0x38u;
    static constexpr ::std::size_t kField_RarityIcon = 0x40u;
    static constexpr ::std::size_t kField_StateName = 0x48u;
    static constexpr ::std::size_t kField_AffixDisplayDatas = 0x50u;
    static constexpr ::std::size_t kField_HasSpecialDesc = 0x58u;
    static constexpr ::std::size_t kField_SpecialDesc = 0x60u;
    static constexpr ::std::size_t kField_IsSpecialEquip = 0x68u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EquipUiData_TypeDefinitionIndex = 78994u;
#pragma pack(push, 1)
struct EquipUiData {
    ::RPG::Client::TextID Title; // 0x0
    ::System::UInt32 Level; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* ImagePath; // 0x18
    ::RPG::Client::TextID Position; // 0x20
    ::System::UInt32 Rarity; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* RarityBg; // 0x38
    ::System::String* RarityIcon; // 0x40
    ::System::String* StateName; // 0x48
    ::Il2CppList<::RPG::Client::ActivityIdleLive::AffixUiData*>* AffixDisplayDatas; // 0x50
    ::System::Boolean HasSpecialDesc; // 0x58
    ::std::uint8_t _pad_0x59[0x7];
    ::System::String* SpecialDesc; // 0x60
    ::System::Boolean IsSpecialEquip; // 0x68
    ::std::uint8_t _tail_pad_0x69[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EquipUiData) == 0x70, "EquipUiData size mismatch");
static_assert(offsetof(EquipUiData, Title) == 0x0, "EquipUiData.Title offset mismatch");
static_assert(offsetof(EquipUiData, Level) == 0x10, "EquipUiData.Level offset mismatch");
static_assert(offsetof(EquipUiData, ImagePath) == 0x18, "EquipUiData.ImagePath offset mismatch");
static_assert(offsetof(EquipUiData, Position) == 0x20, "EquipUiData.Position offset mismatch");
static_assert(offsetof(EquipUiData, Rarity) == 0x30, "EquipUiData.Rarity offset mismatch");
static_assert(offsetof(EquipUiData, RarityBg) == 0x38, "EquipUiData.RarityBg offset mismatch");
static_assert(offsetof(EquipUiData, RarityIcon) == 0x40, "EquipUiData.RarityIcon offset mismatch");
static_assert(offsetof(EquipUiData, StateName) == 0x48, "EquipUiData.StateName offset mismatch");
static_assert(offsetof(EquipUiData, AffixDisplayDatas) == 0x50, "EquipUiData.AffixDisplayDatas offset mismatch");
static_assert(offsetof(EquipUiData, HasSpecialDesc) == 0x58, "EquipUiData.HasSpecialDesc offset mismatch");
static_assert(offsetof(EquipUiData, SpecialDesc) == 0x60, "EquipUiData.SpecialDesc offset mismatch");
static_assert(offsetof(EquipUiData, IsSpecialEquip) == 0x68, "EquipUiData.IsSpecialEquip offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
