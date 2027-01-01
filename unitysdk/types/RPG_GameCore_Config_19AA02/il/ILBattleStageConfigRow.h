#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ILBATTLESTAGECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F863E30)
#define RPG_GAMECORE_ILBATTLESTAGECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F863AE0)

namespace RPG::GameCore {
namespace offsets {
struct ILBattleStageConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14320u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JsonConfigPath = 0x10u;
    static constexpr ::std::size_t kField_StageAbilityConfig = 0x18u;
    static constexpr ::std::size_t kField_CombatAdvantageGroup = 0x20u;
    static constexpr ::std::size_t kField_EliteGroup = 0x24u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::size_t kField_RecommendDungeonFloor = 0x2Cu;
    static constexpr ::std::size_t kField_Level = 0x30u;
    static constexpr ::std::size_t kField_HardLevelGroup = 0x34u;
    static constexpr ::std::size_t kField_CombatValue = 0x38u;
    static constexpr ::std::size_t kField_RecommendIdleCrystal = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F863E30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F863AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILBattleStageConfigRow_TypeDefinitionIndex = 14320u;
#pragma pack(push, 1)
class ILBattleStageConfigRow : public ::Il2CppObject {
public:
    ::System::String* JsonConfigPath; // 0x10
    ::Il2CppArray<::System::String*>* StageAbilityConfig; // 0x18
    ::System::UInt32 CombatAdvantageGroup; // 0x20
    ::System::UInt32 EliteGroup; // 0x24
    ::System::UInt32 ID; // 0x28
    ::System::UInt16 RecommendDungeonFloor; // 0x2C
    ::std::uint8_t _pad_0x2E[0x2];
    ::System::UInt32 Level; // 0x30
    ::System::UInt32 HardLevelGroup; // 0x34
    ::System::UInt64 CombatValue; // 0x38
    ::System::UInt64 RecommendIdleCrystal; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F863E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ILBATTLESTAGECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ILBATTLESTAGECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ILBattleStageConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F863AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ILBattleStageConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ILBATTLESTAGECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ILBattleStageConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ILBATTLESTAGECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILBattleStageConfigRow) == 0x48, "ILBattleStageConfigRow size mismatch");
static_assert(offsetof(ILBattleStageConfigRow, JsonConfigPath) == 0x10, "ILBattleStageConfigRow.JsonConfigPath offset mismatch");
static_assert(offsetof(ILBattleStageConfigRow, StageAbilityConfig) == 0x18, "ILBattleStageConfigRow.StageAbilityConfig offset mismatch");
static_assert(offsetof(ILBattleStageConfigRow, CombatAdvantageGroup) == 0x20, "ILBattleStageConfigRow.CombatAdvantageGroup offset mismatch");
static_assert(offsetof(ILBattleStageConfigRow, EliteGroup) == 0x24, "ILBattleStageConfigRow.EliteGroup offset mismatch");
static_assert(offsetof(ILBattleStageConfigRow, ID) == 0x28, "ILBattleStageConfigRow.ID offset mismatch");
static_assert(offsetof(ILBattleStageConfigRow, RecommendDungeonFloor) == 0x2C, "ILBattleStageConfigRow.RecommendDungeonFloor offset mismatch");
static_assert(offsetof(ILBattleStageConfigRow, Level) == 0x30, "ILBattleStageConfigRow.Level offset mismatch");
static_assert(offsetof(ILBattleStageConfigRow, HardLevelGroup) == 0x34, "ILBattleStageConfigRow.HardLevelGroup offset mismatch");
static_assert(offsetof(ILBattleStageConfigRow, CombatValue) == 0x38, "ILBattleStageConfigRow.CombatValue offset mismatch");
static_assert(offsetof(ILBattleStageConfigRow, RecommendIdleCrystal) == 0x40, "ILBattleStageConfigRow.RecommendIdleCrystal offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
