#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonsterRank.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MONSTERTEMPLATEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F980100)
#define RPG_GAMECORE_MONSTERTEMPLATEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F97EF20)

namespace RPG::GameCore {
namespace offsets {
struct MonsterTemplateRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14700u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AISkillSequence = 0x10u;
    static constexpr ::std::size_t kField_ManikinConfigPath = 0x18u;
    static constexpr ::std::size_t kField_ManikinPrefabPath = 0x20u;
    static constexpr ::std::size_t kField_RoundIconPath = 0x28u;
    static constexpr ::std::size_t kField_JsonConfig = 0x30u;
    static constexpr ::std::size_t kField_ImagePath = 0x38u;
    static constexpr ::std::size_t kField_NPCMonsterList = 0x40u;
    static constexpr ::std::size_t kField_IconPath = 0x48u;
    static constexpr ::std::size_t kField_AIPath = 0x50u;
    static constexpr ::std::size_t kField_MonsterStrategy = 0x58u;
    static constexpr ::std::size_t kField_ManikinImagePath = 0x60u;
    static constexpr ::std::size_t kField_PrefabPath = 0x68u;
    static constexpr ::std::size_t kField_NatureID = 0x70u;
    static constexpr ::std::size_t kField_MonsterTemplateID = 0x74u;
    static constexpr ::std::size_t kField_MonsterCampID = 0x78u;
    static constexpr ::std::size_t kField_StanceType = 0x7Cu;
    static constexpr ::std::size_t kField_MinimumFatigueRatio = 0x80u;
    static constexpr ::std::size_t kField_StanceModifyValue = 0x88u;
    static constexpr ::std::size_t kField_SpeedBase = 0x90u;
    static constexpr ::std::size_t kField_InitialDelayRatio = 0x98u;
    static constexpr ::std::size_t kField_CriticalChanceBase = 0xA0u;
    static constexpr ::std::size_t kField_StatusResistanceBase = 0xA8u;
    static constexpr ::std::size_t kField_StanceBase = 0xB0u;
    static constexpr ::std::size_t kField_DefenceBase = 0xB8u;
    static constexpr ::std::size_t kField_Rank = 0xC0u;
    static constexpr ::std::size_t kField_TemplateGroupID = 0xC4u;
    static constexpr ::std::size_t kField_MonsterName = 0xC8u;
    static constexpr ::std::size_t kField_SpeedModifyValue = 0xD8u;
    static constexpr ::std::size_t kField_AtlasSortID = 0xE0u;
    static constexpr ::std::size_t kField_StanceCount = 0xE4u;
    static constexpr ::std::size_t kField_CriticalDamageBase = 0xE8u;
    static constexpr ::std::size_t kField_AttackBase = 0xF0u;
    static constexpr ::std::size_t kField_HPBase = 0xF8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F980100u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F97EF20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterTemplateRow_TypeDefinitionIndex = 14700u;
#pragma pack(push, 1)
class MonsterTemplateRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::DKNHMEHFNDB*>* AISkillSequence; // 0x10
    ::System::String* ManikinConfigPath; // 0x18
    ::System::String* ManikinPrefabPath; // 0x20
    ::System::String* RoundIconPath; // 0x28
    ::System::String* JsonConfig; // 0x30
    ::System::String* ImagePath; // 0x38
    ::Il2CppArray<::System::UInt32>* NPCMonsterList; // 0x40
    ::System::String* IconPath; // 0x48
    ::System::String* AIPath; // 0x50
    ::Il2CppArray<::RPG::Client::TextID>* MonsterStrategy; // 0x58
    ::System::String* ManikinImagePath; // 0x60
    ::System::String* PrefabPath; // 0x68
    ::System::UInt32 NatureID; // 0x70
    ::System::UInt32 MonsterTemplateID; // 0x74
    ::System::UInt32 MonsterCampID; // 0x78
    ::RPG::GameCore::AttackDamageType StanceType; // 0x7C
    ::RPG::GameCore::FixPoint MinimumFatigueRatio; // 0x80
    ::RPG::GameCore::FixPoint StanceModifyValue; // 0x88
    ::RPG::GameCore::FixPoint SpeedBase; // 0x90
    ::RPG::GameCore::FixPoint InitialDelayRatio; // 0x98
    ::RPG::GameCore::FixPoint CriticalChanceBase; // 0xA0
    ::RPG::GameCore::FixPoint StatusResistanceBase; // 0xA8
    ::RPG::GameCore::FixPoint StanceBase; // 0xB0
    ::RPG::GameCore::FixPoint DefenceBase; // 0xB8
    ::RPG::GameCore::MonsterRank Rank; // 0xC0
    ::System::UInt32 TemplateGroupID; // 0xC4
    ::RPG::Client::TextID MonsterName; // 0xC8
    ::RPG::GameCore::FixPoint SpeedModifyValue; // 0xD8
    ::System::Int32 AtlasSortID; // 0xE0
    ::System::Int32 StanceCount; // 0xE4
    ::RPG::GameCore::FixPoint CriticalDamageBase; // 0xE8
    ::RPG::GameCore::FixPoint AttackBase; // 0xF0
    ::RPG::GameCore::FixPoint HPBase; // 0xF8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F980100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERTEMPLATEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERTEMPLATEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterTemplateRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F97EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonsterTemplateRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERTEMPLATEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterTemplateRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERTEMPLATEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterTemplateRow) == 0x100, "MonsterTemplateRow size mismatch");
static_assert(offsetof(MonsterTemplateRow, AISkillSequence) == 0x10, "MonsterTemplateRow.AISkillSequence offset mismatch");
static_assert(offsetof(MonsterTemplateRow, ManikinConfigPath) == 0x18, "MonsterTemplateRow.ManikinConfigPath offset mismatch");
static_assert(offsetof(MonsterTemplateRow, ManikinPrefabPath) == 0x20, "MonsterTemplateRow.ManikinPrefabPath offset mismatch");
static_assert(offsetof(MonsterTemplateRow, RoundIconPath) == 0x28, "MonsterTemplateRow.RoundIconPath offset mismatch");
static_assert(offsetof(MonsterTemplateRow, JsonConfig) == 0x30, "MonsterTemplateRow.JsonConfig offset mismatch");
static_assert(offsetof(MonsterTemplateRow, ImagePath) == 0x38, "MonsterTemplateRow.ImagePath offset mismatch");
static_assert(offsetof(MonsterTemplateRow, NPCMonsterList) == 0x40, "MonsterTemplateRow.NPCMonsterList offset mismatch");
static_assert(offsetof(MonsterTemplateRow, IconPath) == 0x48, "MonsterTemplateRow.IconPath offset mismatch");
static_assert(offsetof(MonsterTemplateRow, AIPath) == 0x50, "MonsterTemplateRow.AIPath offset mismatch");
static_assert(offsetof(MonsterTemplateRow, MonsterStrategy) == 0x58, "MonsterTemplateRow.MonsterStrategy offset mismatch");
static_assert(offsetof(MonsterTemplateRow, ManikinImagePath) == 0x60, "MonsterTemplateRow.ManikinImagePath offset mismatch");
static_assert(offsetof(MonsterTemplateRow, PrefabPath) == 0x68, "MonsterTemplateRow.PrefabPath offset mismatch");
static_assert(offsetof(MonsterTemplateRow, NatureID) == 0x70, "MonsterTemplateRow.NatureID offset mismatch");
static_assert(offsetof(MonsterTemplateRow, MonsterTemplateID) == 0x74, "MonsterTemplateRow.MonsterTemplateID offset mismatch");
static_assert(offsetof(MonsterTemplateRow, MonsterCampID) == 0x78, "MonsterTemplateRow.MonsterCampID offset mismatch");
static_assert(offsetof(MonsterTemplateRow, StanceType) == 0x7C, "MonsterTemplateRow.StanceType offset mismatch");
static_assert(offsetof(MonsterTemplateRow, MinimumFatigueRatio) == 0x80, "MonsterTemplateRow.MinimumFatigueRatio offset mismatch");
static_assert(offsetof(MonsterTemplateRow, StanceModifyValue) == 0x88, "MonsterTemplateRow.StanceModifyValue offset mismatch");
static_assert(offsetof(MonsterTemplateRow, SpeedBase) == 0x90, "MonsterTemplateRow.SpeedBase offset mismatch");
static_assert(offsetof(MonsterTemplateRow, InitialDelayRatio) == 0x98, "MonsterTemplateRow.InitialDelayRatio offset mismatch");
static_assert(offsetof(MonsterTemplateRow, CriticalChanceBase) == 0xA0, "MonsterTemplateRow.CriticalChanceBase offset mismatch");
static_assert(offsetof(MonsterTemplateRow, StatusResistanceBase) == 0xA8, "MonsterTemplateRow.StatusResistanceBase offset mismatch");
static_assert(offsetof(MonsterTemplateRow, StanceBase) == 0xB0, "MonsterTemplateRow.StanceBase offset mismatch");
static_assert(offsetof(MonsterTemplateRow, DefenceBase) == 0xB8, "MonsterTemplateRow.DefenceBase offset mismatch");
static_assert(offsetof(MonsterTemplateRow, Rank) == 0xC0, "MonsterTemplateRow.Rank offset mismatch");
static_assert(offsetof(MonsterTemplateRow, TemplateGroupID) == 0xC4, "MonsterTemplateRow.TemplateGroupID offset mismatch");
static_assert(offsetof(MonsterTemplateRow, MonsterName) == 0xC8, "MonsterTemplateRow.MonsterName offset mismatch");
static_assert(offsetof(MonsterTemplateRow, SpeedModifyValue) == 0xD8, "MonsterTemplateRow.SpeedModifyValue offset mismatch");
static_assert(offsetof(MonsterTemplateRow, AtlasSortID) == 0xE0, "MonsterTemplateRow.AtlasSortID offset mismatch");
static_assert(offsetof(MonsterTemplateRow, StanceCount) == 0xE4, "MonsterTemplateRow.StanceCount offset mismatch");
static_assert(offsetof(MonsterTemplateRow, CriticalDamageBase) == 0xE8, "MonsterTemplateRow.CriticalDamageBase offset mismatch");
static_assert(offsetof(MonsterTemplateRow, AttackBase) == 0xF0, "MonsterTemplateRow.AttackBase offset mismatch");
static_assert(offsetof(MonsterTemplateRow, HPBase) == 0xF8, "MonsterTemplateRow.HPBase offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
