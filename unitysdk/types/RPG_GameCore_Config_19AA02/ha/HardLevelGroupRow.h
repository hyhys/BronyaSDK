#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_HARDLEVELGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F842ED0)
#define RPG_GAMECORE_HARDLEVELGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F842530)

namespace RPG::GameCore {
namespace offsets {
struct HardLevelGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14705u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CombatPowerList = 0x10u;
    static constexpr ::std::size_t kField_StatusResistance = 0x18u;
    static constexpr ::std::size_t kField_AttackRatio = 0x20u;
    static constexpr ::std::size_t kField_StanceRatio = 0x28u;
    static constexpr ::std::size_t kField_HardLevelGroup = 0x30u;
    static constexpr ::std::size_t kField_Level = 0x34u;
    static constexpr ::std::size_t kField_HPRatio = 0x38u;
    static constexpr ::std::size_t kField_StatusProbability = 0x40u;
    static constexpr ::std::size_t kField_DefenceRatio = 0x48u;
    static constexpr ::std::size_t kField_SpeedRatio = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F842ED0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F842530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HardLevelGroupRow_TypeDefinitionIndex = 14705u;
#pragma pack(push, 1)
class HardLevelGroupRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* CombatPowerList; // 0x10
    ::RPG::GameCore::FixPoint StatusResistance; // 0x18
    ::RPG::GameCore::FixPoint AttackRatio; // 0x20
    ::RPG::GameCore::FixPoint StanceRatio; // 0x28
    ::System::UInt32 HardLevelGroup; // 0x30
    ::System::UInt32 Level; // 0x34
    ::RPG::GameCore::FixPoint HPRatio; // 0x38
    ::RPG::GameCore::FixPoint StatusProbability; // 0x40
    ::RPG::GameCore::FixPoint DefenceRatio; // 0x48
    ::RPG::GameCore::FixPoint SpeedRatio; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F842ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HARDLEVELGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HARDLEVELGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HardLevelGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F842530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::HardLevelGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HARDLEVELGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HardLevelGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HARDLEVELGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HardLevelGroupRow) == 0x58, "HardLevelGroupRow size mismatch");
static_assert(offsetof(HardLevelGroupRow, CombatPowerList) == 0x10, "HardLevelGroupRow.CombatPowerList offset mismatch");
static_assert(offsetof(HardLevelGroupRow, StatusResistance) == 0x18, "HardLevelGroupRow.StatusResistance offset mismatch");
static_assert(offsetof(HardLevelGroupRow, AttackRatio) == 0x20, "HardLevelGroupRow.AttackRatio offset mismatch");
static_assert(offsetof(HardLevelGroupRow, StanceRatio) == 0x28, "HardLevelGroupRow.StanceRatio offset mismatch");
static_assert(offsetof(HardLevelGroupRow, HardLevelGroup) == 0x30, "HardLevelGroupRow.HardLevelGroup offset mismatch");
static_assert(offsetof(HardLevelGroupRow, Level) == 0x34, "HardLevelGroupRow.Level offset mismatch");
static_assert(offsetof(HardLevelGroupRow, HPRatio) == 0x38, "HardLevelGroupRow.HPRatio offset mismatch");
static_assert(offsetof(HardLevelGroupRow, StatusProbability) == 0x40, "HardLevelGroupRow.StatusProbability offset mismatch");
static_assert(offsetof(HardLevelGroupRow, DefenceRatio) == 0x48, "HardLevelGroupRow.DefenceRatio offset mismatch");
static_assert(offsetof(HardLevelGroupRow, SpeedRatio) == 0x50, "HardLevelGroupRow.SpeedRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
