#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ACTIVITYDICECOMBATAIGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3F9DA0)
#define RPG_GAMECORE_ACTIVITYDICECOMBATAIGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F3F99A0)

namespace RPG::GameCore {
namespace offsets {
struct ActivityDiceCombatAIGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11646u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExchangeWaitTimeRange = 0x10u;
    static constexpr ::std::size_t kField_UseTacticsCardWaitTimeRange = 0x18u;
    static constexpr ::std::size_t kField_SelectTimeRange = 0x20u;
    static constexpr ::std::size_t kField_BuyTacticsCardWaitTimeRange = 0x28u;
    static constexpr ::std::size_t kField_PrepareCancelWaitTimeRange = 0x30u;
    static constexpr ::std::size_t kField_PrepareFinishWaitTimeRange = 0x38u;
    static constexpr ::std::size_t kField_AIGroupID = 0x40u;
    static constexpr ::std::size_t kField_RerollMaxAttack = 0x44u;
    static constexpr ::std::size_t kField_Quantile = 0x48u;
    static constexpr ::std::size_t kField_SelectWrongRate = 0x4Cu;
    static constexpr ::std::size_t kField_RerollMaxDefend = 0x50u;
    static constexpr ::std::size_t kField_CanUseTactics = 0x54u;
    static constexpr ::std::size_t kField_ColorfulDiceWeight = 0x58u;
    static constexpr ::std::size_t kField_SpecialRuleWeight = 0x5Cu;
    static constexpr ::std::size_t kField_SkillWeight = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3F9DA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F3F99A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityDiceCombatAIGroupRow_TypeDefinitionIndex = 11646u;
#pragma pack(push, 1)
class ActivityDiceCombatAIGroupRow : public ::Il2CppObject {
public:
    ::HPMCJCPNJEB* ExchangeWaitTimeRange; // 0x10
    ::HPMCJCPNJEB* UseTacticsCardWaitTimeRange; // 0x18
    ::HPMCJCPNJEB* SelectTimeRange; // 0x20
    ::HPMCJCPNJEB* BuyTacticsCardWaitTimeRange; // 0x28
    ::HPMCJCPNJEB* PrepareCancelWaitTimeRange; // 0x30
    ::HPMCJCPNJEB* PrepareFinishWaitTimeRange; // 0x38
    ::System::UInt32 AIGroupID; // 0x40
    ::System::UInt32 RerollMaxAttack; // 0x44
    ::System::Single Quantile; // 0x48
    ::System::Single SelectWrongRate; // 0x4C
    ::System::UInt32 RerollMaxDefend; // 0x50
    ::System::Boolean CanUseTactics; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::System::Single ColorfulDiceWeight; // 0x58
    ::System::Single SpecialRuleWeight; // 0x5C
    ::System::Single SkillWeight; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3F9DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYDICECOMBATAIGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYDICECOMBATAIGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityDiceCombatAIGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F3F99A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityDiceCombatAIGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYDICECOMBATAIGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityDiceCombatAIGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYDICECOMBATAIGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityDiceCombatAIGroupRow) == 0x68, "ActivityDiceCombatAIGroupRow size mismatch");
static_assert(offsetof(ActivityDiceCombatAIGroupRow, ExchangeWaitTimeRange) == 0x10, "ActivityDiceCombatAIGroupRow.ExchangeWaitTimeRange offset mismatch");
static_assert(offsetof(ActivityDiceCombatAIGroupRow, UseTacticsCardWaitTimeRange) == 0x18, "ActivityDiceCombatAIGroupRow.UseTacticsCardWaitTimeRange offset mismatch");
static_assert(offsetof(ActivityDiceCombatAIGroupRow, SelectTimeRange) == 0x20, "ActivityDiceCombatAIGroupRow.SelectTimeRange offset mismatch");
static_assert(offsetof(ActivityDiceCombatAIGroupRow, BuyTacticsCardWaitTimeRange) == 0x28, "ActivityDiceCombatAIGroupRow.BuyTacticsCardWaitTimeRange offset mismatch");
static_assert(offsetof(ActivityDiceCombatAIGroupRow, PrepareCancelWaitTimeRange) == 0x30, "ActivityDiceCombatAIGroupRow.PrepareCancelWaitTimeRange offset mismatch");
static_assert(offsetof(ActivityDiceCombatAIGroupRow, PrepareFinishWaitTimeRange) == 0x38, "ActivityDiceCombatAIGroupRow.PrepareFinishWaitTimeRange offset mismatch");
static_assert(offsetof(ActivityDiceCombatAIGroupRow, AIGroupID) == 0x40, "ActivityDiceCombatAIGroupRow.AIGroupID offset mismatch");
static_assert(offsetof(ActivityDiceCombatAIGroupRow, RerollMaxAttack) == 0x44, "ActivityDiceCombatAIGroupRow.RerollMaxAttack offset mismatch");
static_assert(offsetof(ActivityDiceCombatAIGroupRow, Quantile) == 0x48, "ActivityDiceCombatAIGroupRow.Quantile offset mismatch");
static_assert(offsetof(ActivityDiceCombatAIGroupRow, SelectWrongRate) == 0x4C, "ActivityDiceCombatAIGroupRow.SelectWrongRate offset mismatch");
static_assert(offsetof(ActivityDiceCombatAIGroupRow, RerollMaxDefend) == 0x50, "ActivityDiceCombatAIGroupRow.RerollMaxDefend offset mismatch");
static_assert(offsetof(ActivityDiceCombatAIGroupRow, CanUseTactics) == 0x54, "ActivityDiceCombatAIGroupRow.CanUseTactics offset mismatch");
static_assert(offsetof(ActivityDiceCombatAIGroupRow, ColorfulDiceWeight) == 0x58, "ActivityDiceCombatAIGroupRow.ColorfulDiceWeight offset mismatch");
static_assert(offsetof(ActivityDiceCombatAIGroupRow, SpecialRuleWeight) == 0x5C, "ActivityDiceCombatAIGroupRow.SpecialRuleWeight offset mismatch");
static_assert(offsetof(ActivityDiceCombatAIGroupRow, SkillWeight) == 0x60, "ActivityDiceCombatAIGroupRow.SkillWeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
