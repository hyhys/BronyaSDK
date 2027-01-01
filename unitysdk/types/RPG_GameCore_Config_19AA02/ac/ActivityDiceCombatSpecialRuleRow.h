#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatWeatherRuleTag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatWeatherShowType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYDICECOMBATSPECIALRULEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3FC880)
#define RPG_GAMECORE_ACTIVITYDICECOMBATSPECIALRULEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F3FC410)

namespace RPG::GameCore {
namespace offsets {
struct ActivityDiceCombatSpecialRuleRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11653u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIEffectWeightList = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_SpecialRuleJson = 0x20u;
    static constexpr ::std::size_t kField_ParamList = 0x28u;
    static constexpr ::std::size_t kField_GlossaryIDList = 0x30u;
    static constexpr ::std::size_t kField_Desc = 0x38u;
    static constexpr ::std::size_t kField_RuleTag = 0x48u;
    static constexpr ::std::size_t kField_SpecialRuleID = 0x4Cu;
    static constexpr ::std::size_t kField_ModifierID = 0x50u;
    static constexpr ::std::size_t kField_ShowType = 0x54u;
    static constexpr ::std::size_t kField_Name = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3FC880u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F3FC410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityDiceCombatSpecialRuleRow_TypeDefinitionIndex = 11653u;
#pragma pack(push, 1)
class ActivityDiceCombatSpecialRuleRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* AIEffectWeightList; // 0x10
    ::System::String* IconPath; // 0x18
    ::System::String* SpecialRuleJson; // 0x20
    ::Il2CppArray<::System::UInt32>* ParamList; // 0x28
    ::Il2CppArray<::System::UInt32>* GlossaryIDList; // 0x30
    ::RPG::Client::TextID Desc; // 0x38
    ::RPG::GameCore::DiceCombatWeatherRuleTag RuleTag; // 0x48
    ::System::UInt32 SpecialRuleID; // 0x4C
    ::System::UInt32 ModifierID; // 0x50
    ::RPG::GameCore::DiceCombatWeatherShowType ShowType; // 0x54
    ::RPG::Client::TextID Name; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3FC880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYDICECOMBATSPECIALRULEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYDICECOMBATSPECIALRULEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityDiceCombatSpecialRuleRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F3FC410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityDiceCombatSpecialRuleRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYDICECOMBATSPECIALRULEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityDiceCombatSpecialRuleRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYDICECOMBATSPECIALRULEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityDiceCombatSpecialRuleRow) == 0x68, "ActivityDiceCombatSpecialRuleRow size mismatch");
static_assert(offsetof(ActivityDiceCombatSpecialRuleRow, AIEffectWeightList) == 0x10, "ActivityDiceCombatSpecialRuleRow.AIEffectWeightList offset mismatch");
static_assert(offsetof(ActivityDiceCombatSpecialRuleRow, IconPath) == 0x18, "ActivityDiceCombatSpecialRuleRow.IconPath offset mismatch");
static_assert(offsetof(ActivityDiceCombatSpecialRuleRow, SpecialRuleJson) == 0x20, "ActivityDiceCombatSpecialRuleRow.SpecialRuleJson offset mismatch");
static_assert(offsetof(ActivityDiceCombatSpecialRuleRow, ParamList) == 0x28, "ActivityDiceCombatSpecialRuleRow.ParamList offset mismatch");
static_assert(offsetof(ActivityDiceCombatSpecialRuleRow, GlossaryIDList) == 0x30, "ActivityDiceCombatSpecialRuleRow.GlossaryIDList offset mismatch");
static_assert(offsetof(ActivityDiceCombatSpecialRuleRow, Desc) == 0x38, "ActivityDiceCombatSpecialRuleRow.Desc offset mismatch");
static_assert(offsetof(ActivityDiceCombatSpecialRuleRow, RuleTag) == 0x48, "ActivityDiceCombatSpecialRuleRow.RuleTag offset mismatch");
static_assert(offsetof(ActivityDiceCombatSpecialRuleRow, SpecialRuleID) == 0x4C, "ActivityDiceCombatSpecialRuleRow.SpecialRuleID offset mismatch");
static_assert(offsetof(ActivityDiceCombatSpecialRuleRow, ModifierID) == 0x50, "ActivityDiceCombatSpecialRuleRow.ModifierID offset mismatch");
static_assert(offsetof(ActivityDiceCombatSpecialRuleRow, ShowType) == 0x54, "ActivityDiceCombatSpecialRuleRow.ShowType offset mismatch");
static_assert(offsetof(ActivityDiceCombatSpecialRuleRow, Name) == 0x58, "ActivityDiceCombatSpecialRuleRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
