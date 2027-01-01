#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillTreeTemplateType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sp/SpecialAvatarType.h"

#define RPG_GAMECORE_SPECIALAVATARROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC57230)
#define RPG_GAMECORE_SPECIALAVATARROW_FROMBINARYWITHOUTNEW_OFFSET UNITYSDK_OFFSET(0x1FC54000)
#define RPG_GAMECORE_SPECIALAVATARROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC54F50)
#define RPG_GAMECORE_SPECIALAVATARROW_FROMTABLEOFFSET_OFFSET UNITYSDK_OFFSET(0x1FC57240)
#define RPG_GAMECORE_SPECIALAVATARROW_RESET_OFFSET UNITYSDK_OFFSET(0x1FC572A0)

namespace RPG::GameCore {
namespace offsets {
struct SpecialAvatarRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15642u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlayerJsonPath = 0x10u;
    static constexpr ::std::size_t kField_LevelAreaPrefab = 0x18u;
    static constexpr ::std::size_t kField_AnchorName = 0x20u;
    static constexpr ::std::size_t kField_CustomSkillTreeKey = 0x28u;
    static constexpr ::std::size_t kField_OverrideProperty = 0x30u;
    static constexpr ::std::size_t kField_JsonPath = 0x38u;
    static constexpr ::std::size_t kField_AIPath = 0x40u;
    static constexpr ::std::size_t kField_AbilityNameList = 0x48u;
    static constexpr ::std::size_t kField_ExRankIDList = 0x50u;
    static constexpr ::std::size_t kField_SkillTreeTemplate = 0x58u;
    static constexpr ::std::size_t kField_Promotion = 0x5Cu;
    static constexpr ::std::size_t kField_EquipmentRank = 0x60u;
    static constexpr ::std::size_t kField_EquipmentID = 0x64u;
    static constexpr ::std::size_t kField_RelicPropertyType = 0x68u;
    static constexpr ::std::size_t kField_EquipmentPromotion = 0x6Cu;
    static constexpr ::std::size_t kField_AvatarSkinID = 0x70u;
    static constexpr ::std::size_t kField_EquipmentLevel = 0x74u;
    static constexpr ::std::size_t kField_WorldLevel = 0x78u;
    static constexpr ::std::size_t kField_IsProtected = 0x7Cu;
    static constexpr ::std::size_t kField_HasJoinHint = 0x7Du;
    static constexpr ::std::size_t kField_HasLeaveHint = 0x7Eu;
    static constexpr ::std::size_t kField_IsUseWorldLevel = 0x7Fu;
    static constexpr ::std::size_t kField_MainMissionID = 0x80u;
    static constexpr ::std::size_t kField_SpecialAvatarID = 0x84u;
    static constexpr ::std::size_t kField_Type = 0x88u;
    static constexpr ::std::size_t kField_PlayerID = 0x8Cu;
    static constexpr ::std::size_t kField_RelicMainValue = 0x90u;
    static constexpr ::std::size_t kField_AvatarID = 0x94u;
    static constexpr ::std::size_t kField_Level = 0x98u;
    static constexpr ::std::size_t kField_RelicPropertyTypeExtra = 0x9Cu;
    static constexpr ::std::size_t kField_Rank = 0xA0u;
    static constexpr ::std::size_t kField_RelicSubValue = 0xA4u;
    static constexpr ::std::size_t kField_LockBattleInfo = 0xA8u;
    static constexpr ::std::size_t kField_HaveActionDelay = 0xA9u;
    static constexpr ::std::size_t kField_LockMazeSkill = 0xAAu;
    static constexpr ::std::size_t kField_IsAutoBattle = 0xABu;
    static constexpr ::std::size_t kField_PlaneID = 0xACu;
    static constexpr ::std::size_t kField_DisableSwitch = 0xB0u;
    static constexpr ::std::size_t kField_EnhancedID = 0xB4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC57230u;
    static constexpr ::std::uintptr_t kRva_FromBinaryWithoutNew = 0x1FC54000u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC54F50u;
    static constexpr ::std::uintptr_t kRva_FromTableOffset = 0x1FC57240u;
    static constexpr int kSlot_FromTableOffset = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1FC572A0u;
    static constexpr int kSlot_Reset = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpecialAvatarRow_TypeDefinitionIndex = 15642u;
#pragma pack(push, 1)
class SpecialAvatarRow : public ::Il2CppObject {
public:
    ::System::String* PlayerJsonPath; // 0x10
    ::System::String* LevelAreaPrefab; // 0x18
    ::System::String* AnchorName; // 0x20
    ::System::String* CustomSkillTreeKey; // 0x28
    ::Il2CppArray<::RPG::GameCore::AbilityPropertyValue*>* OverrideProperty; // 0x30
    ::System::String* JsonPath; // 0x38
    ::System::String* AIPath; // 0x40
    ::Il2CppArray<::System::String*>* AbilityNameList; // 0x48
    ::Il2CppArray<::System::UInt32>* ExRankIDList; // 0x50
    ::RPG::GameCore::SkillTreeTemplateType SkillTreeTemplate; // 0x58
    ::System::UInt32 Promotion; // 0x5C
    ::System::UInt32 EquipmentRank; // 0x60
    ::System::UInt32 EquipmentID; // 0x64
    ::System::UInt32 RelicPropertyType; // 0x68
    ::System::UInt32 EquipmentPromotion; // 0x6C
    ::System::UInt32 AvatarSkinID; // 0x70
    ::System::UInt32 EquipmentLevel; // 0x74
    ::System::UInt32 WorldLevel; // 0x78
    ::System::Boolean IsProtected; // 0x7C
    ::System::Boolean HasJoinHint; // 0x7D
    ::System::Boolean HasLeaveHint; // 0x7E
    ::System::Boolean IsUseWorldLevel; // 0x7F
    ::System::UInt32 MainMissionID; // 0x80
    ::System::UInt32 SpecialAvatarID; // 0x84
    ::RPG::GameCore::SpecialAvatarType Type; // 0x88
    ::System::UInt32 PlayerID; // 0x8C
    ::System::UInt32 RelicMainValue; // 0x90
    ::System::UInt32 AvatarID; // 0x94
    ::System::UInt32 Level; // 0x98
    ::System::UInt32 RelicPropertyTypeExtra; // 0x9C
    ::System::UInt32 Rank; // 0xA0
    ::System::UInt32 RelicSubValue; // 0xA4
    ::System::Boolean LockBattleInfo; // 0xA8
    ::System::Boolean HaveActionDelay; // 0xA9
    ::System::Boolean LockMazeSkill; // 0xAA
    ::System::Boolean IsAutoBattle; // 0xAB
    ::System::UInt32 PlaneID; // 0xAC
    ::System::Boolean DisableSwitch; // 0xB0
    ::std::uint8_t _pad_0xB1[0x3];
    ::System::UInt32 EnhancedID; // 0xB4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC57230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPECIALAVATARROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPECIALAVATARROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinaryWithoutNew = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpecialAvatarRow*, const ::MethodInfo*);
    struct Hook_FromBinaryWithoutNew { static constexpr ::std::uintptr_t rva = 0x1FC54000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryWithoutNew"; using Fn = Fn_FromBinaryWithoutNew; };
    static ::System::Void FromBinaryWithoutNew(::FCOEMCEDLNL* a1, ::RPG::GameCore::SpecialAvatarRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPECIALAVATARROW_FROMBINARYWITHOUTNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpecialAvatarRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPECIALAVATARROW_FROMBINARYWITHOUTNEW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpecialAvatarRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC54F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SpecialAvatarRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPECIALAVATARROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpecialAvatarRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPECIALAVATARROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromTableOffset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FromTableOffset { static constexpr ::std::uintptr_t rva = 0x1FC57240u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FromTableOffset"; using Fn = Fn_FromTableOffset; };
    ::System::Void FromTableOffset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPECIALAVATARROW_FROMTABLEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPECIALAVATARROW_FROMTABLEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FromTableOffset(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1FC572A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPECIALAVATARROW_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPECIALAVATARROW_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpecialAvatarRow) == 0xB8, "SpecialAvatarRow size mismatch");
static_assert(offsetof(SpecialAvatarRow, PlayerJsonPath) == 0x10, "SpecialAvatarRow.PlayerJsonPath offset mismatch");
static_assert(offsetof(SpecialAvatarRow, LevelAreaPrefab) == 0x18, "SpecialAvatarRow.LevelAreaPrefab offset mismatch");
static_assert(offsetof(SpecialAvatarRow, AnchorName) == 0x20, "SpecialAvatarRow.AnchorName offset mismatch");
static_assert(offsetof(SpecialAvatarRow, CustomSkillTreeKey) == 0x28, "SpecialAvatarRow.CustomSkillTreeKey offset mismatch");
static_assert(offsetof(SpecialAvatarRow, OverrideProperty) == 0x30, "SpecialAvatarRow.OverrideProperty offset mismatch");
static_assert(offsetof(SpecialAvatarRow, JsonPath) == 0x38, "SpecialAvatarRow.JsonPath offset mismatch");
static_assert(offsetof(SpecialAvatarRow, AIPath) == 0x40, "SpecialAvatarRow.AIPath offset mismatch");
static_assert(offsetof(SpecialAvatarRow, AbilityNameList) == 0x48, "SpecialAvatarRow.AbilityNameList offset mismatch");
static_assert(offsetof(SpecialAvatarRow, ExRankIDList) == 0x50, "SpecialAvatarRow.ExRankIDList offset mismatch");
static_assert(offsetof(SpecialAvatarRow, SkillTreeTemplate) == 0x58, "SpecialAvatarRow.SkillTreeTemplate offset mismatch");
static_assert(offsetof(SpecialAvatarRow, Promotion) == 0x5C, "SpecialAvatarRow.Promotion offset mismatch");
static_assert(offsetof(SpecialAvatarRow, EquipmentRank) == 0x60, "SpecialAvatarRow.EquipmentRank offset mismatch");
static_assert(offsetof(SpecialAvatarRow, EquipmentID) == 0x64, "SpecialAvatarRow.EquipmentID offset mismatch");
static_assert(offsetof(SpecialAvatarRow, RelicPropertyType) == 0x68, "SpecialAvatarRow.RelicPropertyType offset mismatch");
static_assert(offsetof(SpecialAvatarRow, EquipmentPromotion) == 0x6C, "SpecialAvatarRow.EquipmentPromotion offset mismatch");
static_assert(offsetof(SpecialAvatarRow, AvatarSkinID) == 0x70, "SpecialAvatarRow.AvatarSkinID offset mismatch");
static_assert(offsetof(SpecialAvatarRow, EquipmentLevel) == 0x74, "SpecialAvatarRow.EquipmentLevel offset mismatch");
static_assert(offsetof(SpecialAvatarRow, WorldLevel) == 0x78, "SpecialAvatarRow.WorldLevel offset mismatch");
static_assert(offsetof(SpecialAvatarRow, IsProtected) == 0x7C, "SpecialAvatarRow.IsProtected offset mismatch");
static_assert(offsetof(SpecialAvatarRow, HasJoinHint) == 0x7D, "SpecialAvatarRow.HasJoinHint offset mismatch");
static_assert(offsetof(SpecialAvatarRow, HasLeaveHint) == 0x7E, "SpecialAvatarRow.HasLeaveHint offset mismatch");
static_assert(offsetof(SpecialAvatarRow, IsUseWorldLevel) == 0x7F, "SpecialAvatarRow.IsUseWorldLevel offset mismatch");
static_assert(offsetof(SpecialAvatarRow, MainMissionID) == 0x80, "SpecialAvatarRow.MainMissionID offset mismatch");
static_assert(offsetof(SpecialAvatarRow, SpecialAvatarID) == 0x84, "SpecialAvatarRow.SpecialAvatarID offset mismatch");
static_assert(offsetof(SpecialAvatarRow, Type) == 0x88, "SpecialAvatarRow.Type offset mismatch");
static_assert(offsetof(SpecialAvatarRow, PlayerID) == 0x8C, "SpecialAvatarRow.PlayerID offset mismatch");
static_assert(offsetof(SpecialAvatarRow, RelicMainValue) == 0x90, "SpecialAvatarRow.RelicMainValue offset mismatch");
static_assert(offsetof(SpecialAvatarRow, AvatarID) == 0x94, "SpecialAvatarRow.AvatarID offset mismatch");
static_assert(offsetof(SpecialAvatarRow, Level) == 0x98, "SpecialAvatarRow.Level offset mismatch");
static_assert(offsetof(SpecialAvatarRow, RelicPropertyTypeExtra) == 0x9C, "SpecialAvatarRow.RelicPropertyTypeExtra offset mismatch");
static_assert(offsetof(SpecialAvatarRow, Rank) == 0xA0, "SpecialAvatarRow.Rank offset mismatch");
static_assert(offsetof(SpecialAvatarRow, RelicSubValue) == 0xA4, "SpecialAvatarRow.RelicSubValue offset mismatch");
static_assert(offsetof(SpecialAvatarRow, LockBattleInfo) == 0xA8, "SpecialAvatarRow.LockBattleInfo offset mismatch");
static_assert(offsetof(SpecialAvatarRow, HaveActionDelay) == 0xA9, "SpecialAvatarRow.HaveActionDelay offset mismatch");
static_assert(offsetof(SpecialAvatarRow, LockMazeSkill) == 0xAA, "SpecialAvatarRow.LockMazeSkill offset mismatch");
static_assert(offsetof(SpecialAvatarRow, IsAutoBattle) == 0xAB, "SpecialAvatarRow.IsAutoBattle offset mismatch");
static_assert(offsetof(SpecialAvatarRow, PlaneID) == 0xAC, "SpecialAvatarRow.PlaneID offset mismatch");
static_assert(offsetof(SpecialAvatarRow, DisableSwitch) == 0xB0, "SpecialAvatarRow.DisableSwitch offset mismatch");
static_assert(offsetof(SpecialAvatarRow, EnhancedID) == 0xB4, "SpecialAvatarRow.EnhancedID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
