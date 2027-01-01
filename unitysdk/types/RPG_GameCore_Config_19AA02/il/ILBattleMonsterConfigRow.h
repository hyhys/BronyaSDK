#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/il/ILBattleMonsterRank.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ILBATTLEMONSTERCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F863530)
#define RPG_GAMECORE_ILBATTLEMONSTERCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F862C90)

namespace RPG::GameCore {
namespace offsets {
struct ILBattleMonsterConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14316u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillList = 0x10u;
    static constexpr ::std::size_t kField_AIPath = 0x18u;
    static constexpr ::std::size_t kField_DynamicValues = 0x20u;
    static constexpr ::std::size_t kField_AbilityNameList = 0x28u;
    static constexpr ::std::size_t kField_JsonConfig = 0x30u;
    static constexpr ::std::size_t kField_PrefabPath = 0x38u;
    static constexpr ::std::size_t kField_IconPath = 0x40u;
    static constexpr ::std::size_t kField_SummonIDList = 0x48u;
    static constexpr ::std::size_t kField_CustomValueTags = 0x50u;
    static constexpr ::std::size_t kField_RoundIconPath = 0x58u;
    static constexpr ::std::size_t kField_OriginalTemplateID = 0x60u;
    static constexpr ::std::size_t kField_ID = 0x64u;
    static constexpr ::std::size_t kField_MonsterName = 0x68u;
    static constexpr ::std::size_t kField_CriticalChanceBase = 0x78u;
    static constexpr ::std::size_t kField_AttackBase = 0x80u;
    static constexpr ::std::size_t kField_CriticalDamageBase = 0x88u;
    static constexpr ::std::size_t kField_HPBase = 0x90u;
    static constexpr ::std::size_t kField_ShowSpecialHpBar = 0x98u;
    static constexpr ::std::size_t kField_Rank = 0x9Cu;
    static constexpr ::std::size_t kField_MoveSpeed = 0xA0u;
    static constexpr ::std::size_t kField_DefenceBase = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F863530u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F862C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILBattleMonsterConfigRow_TypeDefinitionIndex = 14316u;
#pragma pack(push, 1)
class ILBattleMonsterConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* SkillList; // 0x10
    ::System::String* AIPath; // 0x18
    ::Il2CppArray<::JDOFOPKMEFJ*>* DynamicValues; // 0x20
    ::Il2CppArray<::System::String*>* AbilityNameList; // 0x28
    ::System::String* JsonConfig; // 0x30
    ::System::String* PrefabPath; // 0x38
    ::System::String* IconPath; // 0x40
    ::Il2CppArray<::System::UInt32>* SummonIDList; // 0x48
    ::Il2CppArray<::System::String*>* CustomValueTags; // 0x50
    ::System::String* RoundIconPath; // 0x58
    ::System::UInt32 OriginalTemplateID; // 0x60
    ::System::UInt32 ID; // 0x64
    ::RPG::Client::TextID MonsterName; // 0x68
    ::RPG::GameCore::FixPoint CriticalChanceBase; // 0x78
    ::RPG::GameCore::FixPoint AttackBase; // 0x80
    ::RPG::GameCore::FixPoint CriticalDamageBase; // 0x88
    ::RPG::GameCore::FixPoint HPBase; // 0x90
    ::System::Boolean ShowSpecialHpBar; // 0x98
    ::std::uint8_t _pad_0x99[0x3];
    ::RPG::GameCore::ILBattleMonsterRank Rank; // 0x9C
    ::RPG::GameCore::FixPoint MoveSpeed; // 0xA0
    ::RPG::GameCore::FixPoint DefenceBase; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F863530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ILBATTLEMONSTERCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ILBATTLEMONSTERCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ILBattleMonsterConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F862C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ILBattleMonsterConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ILBATTLEMONSTERCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ILBattleMonsterConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ILBATTLEMONSTERCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILBattleMonsterConfigRow) == 0xB0, "ILBattleMonsterConfigRow size mismatch");
static_assert(offsetof(ILBattleMonsterConfigRow, SkillList) == 0x10, "ILBattleMonsterConfigRow.SkillList offset mismatch");
static_assert(offsetof(ILBattleMonsterConfigRow, AIPath) == 0x18, "ILBattleMonsterConfigRow.AIPath offset mismatch");
static_assert(offsetof(ILBattleMonsterConfigRow, DynamicValues) == 0x20, "ILBattleMonsterConfigRow.DynamicValues offset mismatch");
static_assert(offsetof(ILBattleMonsterConfigRow, AbilityNameList) == 0x28, "ILBattleMonsterConfigRow.AbilityNameList offset mismatch");
static_assert(offsetof(ILBattleMonsterConfigRow, JsonConfig) == 0x30, "ILBattleMonsterConfigRow.JsonConfig offset mismatch");
static_assert(offsetof(ILBattleMonsterConfigRow, PrefabPath) == 0x38, "ILBattleMonsterConfigRow.PrefabPath offset mismatch");
static_assert(offsetof(ILBattleMonsterConfigRow, IconPath) == 0x40, "ILBattleMonsterConfigRow.IconPath offset mismatch");
static_assert(offsetof(ILBattleMonsterConfigRow, SummonIDList) == 0x48, "ILBattleMonsterConfigRow.SummonIDList offset mismatch");
static_assert(offsetof(ILBattleMonsterConfigRow, CustomValueTags) == 0x50, "ILBattleMonsterConfigRow.CustomValueTags offset mismatch");
static_assert(offsetof(ILBattleMonsterConfigRow, RoundIconPath) == 0x58, "ILBattleMonsterConfigRow.RoundIconPath offset mismatch");
static_assert(offsetof(ILBattleMonsterConfigRow, OriginalTemplateID) == 0x60, "ILBattleMonsterConfigRow.OriginalTemplateID offset mismatch");
static_assert(offsetof(ILBattleMonsterConfigRow, ID) == 0x64, "ILBattleMonsterConfigRow.ID offset mismatch");
static_assert(offsetof(ILBattleMonsterConfigRow, MonsterName) == 0x68, "ILBattleMonsterConfigRow.MonsterName offset mismatch");
static_assert(offsetof(ILBattleMonsterConfigRow, CriticalChanceBase) == 0x78, "ILBattleMonsterConfigRow.CriticalChanceBase offset mismatch");
static_assert(offsetof(ILBattleMonsterConfigRow, AttackBase) == 0x80, "ILBattleMonsterConfigRow.AttackBase offset mismatch");
static_assert(offsetof(ILBattleMonsterConfigRow, CriticalDamageBase) == 0x88, "ILBattleMonsterConfigRow.CriticalDamageBase offset mismatch");
static_assert(offsetof(ILBattleMonsterConfigRow, HPBase) == 0x90, "ILBattleMonsterConfigRow.HPBase offset mismatch");
static_assert(offsetof(ILBattleMonsterConfigRow, ShowSpecialHpBar) == 0x98, "ILBattleMonsterConfigRow.ShowSpecialHpBar offset mismatch");
static_assert(offsetof(ILBattleMonsterConfigRow, Rank) == 0x9C, "ILBattleMonsterConfigRow.Rank offset mismatch");
static_assert(offsetof(ILBattleMonsterConfigRow, MoveSpeed) == 0xA0, "ILBattleMonsterConfigRow.MoveSpeed offset mismatch");
static_assert(offsetof(ILBattleMonsterConfigRow, DefenceBase) == 0xA8, "ILBattleMonsterConfigRow.DefenceBase offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
