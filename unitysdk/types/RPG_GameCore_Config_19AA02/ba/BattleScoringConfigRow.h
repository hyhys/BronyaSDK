#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleScoringType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_BATTLESCORINGCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F526D70)
#define RPG_GAMECORE_BATTLESCORINGCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F5264D0)

namespace RPG::GameCore {
namespace offsets {
struct BattleScoringConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13318u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DisplayTypeList = 0x10u;
    static constexpr ::std::size_t kField_AbilityName = 0x18u;
    static constexpr ::std::size_t kField_ParamList = 0x20u;
    static constexpr ::std::size_t kField_ScoreRuleDesc = 0x28u;
    static constexpr ::std::size_t kField_BonusDesc = 0x38u;
    static constexpr ::std::size_t kField_ScoringID = 0x48u;
    static constexpr ::std::size_t kField_BonusScore = 0x4Cu;
    static constexpr ::std::size_t kField_GameModeGroup = 0x50u;
    static constexpr ::std::size_t kField_ScoringType = 0x54u;
    static constexpr ::std::size_t kField_BonusSimpleDesc = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F526D70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F5264D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleScoringConfigRow_TypeDefinitionIndex = 13318u;
#pragma pack(push, 1)
class BattleScoringConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::BattleScoringDisplayType>* DisplayTypeList; // 0x10
    ::System::String* AbilityName; // 0x18
    ::Il2CppArray<::System::Single>* ParamList; // 0x20
    ::RPG::Client::TextID ScoreRuleDesc; // 0x28
    ::RPG::Client::TextID BonusDesc; // 0x38
    ::System::UInt32 ScoringID; // 0x48
    ::System::UInt32 BonusScore; // 0x4C
    ::System::UInt32 GameModeGroup; // 0x50
    ::RPG::GameCore::BattleScoringType ScoringType; // 0x54
    ::RPG::Client::TextID BonusSimpleDesc; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F526D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLESCORINGCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLESCORINGCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleScoringConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F5264D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleScoringConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLESCORINGCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleScoringConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLESCORINGCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleScoringConfigRow) == 0x68, "BattleScoringConfigRow size mismatch");
static_assert(offsetof(BattleScoringConfigRow, DisplayTypeList) == 0x10, "BattleScoringConfigRow.DisplayTypeList offset mismatch");
static_assert(offsetof(BattleScoringConfigRow, AbilityName) == 0x18, "BattleScoringConfigRow.AbilityName offset mismatch");
static_assert(offsetof(BattleScoringConfigRow, ParamList) == 0x20, "BattleScoringConfigRow.ParamList offset mismatch");
static_assert(offsetof(BattleScoringConfigRow, ScoreRuleDesc) == 0x28, "BattleScoringConfigRow.ScoreRuleDesc offset mismatch");
static_assert(offsetof(BattleScoringConfigRow, BonusDesc) == 0x38, "BattleScoringConfigRow.BonusDesc offset mismatch");
static_assert(offsetof(BattleScoringConfigRow, ScoringID) == 0x48, "BattleScoringConfigRow.ScoringID offset mismatch");
static_assert(offsetof(BattleScoringConfigRow, BonusScore) == 0x4C, "BattleScoringConfigRow.BonusScore offset mismatch");
static_assert(offsetof(BattleScoringConfigRow, GameModeGroup) == 0x50, "BattleScoringConfigRow.GameModeGroup offset mismatch");
static_assert(offsetof(BattleScoringConfigRow, ScoringType) == 0x54, "BattleScoringConfigRow.ScoringType offset mismatch");
static_assert(offsetof(BattleScoringConfigRow, BonusSimpleDesc) == 0x58, "BattleScoringConfigRow.BonusSimpleDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
