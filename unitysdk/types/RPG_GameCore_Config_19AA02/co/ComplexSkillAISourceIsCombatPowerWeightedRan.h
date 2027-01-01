#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComplexSkillAISource.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_COMPLEXSKILLAISOURCEISCOMBATPOWERWEIGHTEDRANDOMTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6A2590)
#define RPG_GAMECORE_COMPLEXSKILLAISOURCEISCOMBATPOWERWEIGHTEDRANDOMTARGET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6A2550)
#define RPG_GAMECORE_COMPLEXSKILLAISOURCEISCOMBATPOWERWEIGHTEDRANDOMTARGET_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6A25A0)

namespace RPG::GameCore {
namespace offsets {
struct ComplexSkillAISourceIsCombatPowerWeightedRandomTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16074u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AITagKey = 0x10u;
    static constexpr ::std::size_t kField_DefaultAITagValue = 0x18u;
    static constexpr ::std::size_t kField_PowerOfCombatPower = 0x20u;
    static constexpr ::std::size_t kField_PowerOfDamageCarry = 0x28u;
    static constexpr ::std::size_t kField_OneMinusAITag = 0x30u;
    static constexpr ::std::size_t kField_SumUpServantDamageCarry = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6A2590u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6A2550u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6A25A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComplexSkillAISourceIsCombatPowerWeightedRandomTarget_TypeDefinitionIndex = 16074u;
#pragma pack(push, 1)
class ComplexSkillAISourceIsCombatPowerWeightedRandomTarget : public ::RPG::GameCore::ComplexSkillAISource {
public:
    ::System::String* AITagKey; // 0x10
    ::RPG::GameCore::FixPoint DefaultAITagValue; // 0x18
    ::RPG::GameCore::FixPoint PowerOfCombatPower; // 0x20
    ::RPG::GameCore::FixPoint PowerOfDamageCarry; // 0x28
    ::System::Boolean OneMinusAITag; // 0x30
    ::System::Boolean SumUpServantDamageCarry; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6A2590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAISOURCEISCOMBATPOWERWEIGHTEDRANDOMTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAISOURCEISCOMBATPOWERWEIGHTEDRANDOMTARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6A2550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAISOURCEISCOMBATPOWERWEIGHTEDRANDOMTARGET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAISOURCEISCOMBATPOWERWEIGHTEDRANDOMTARGET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6A25A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAISOURCEISCOMBATPOWERWEIGHTEDRANDOMTARGET_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAISOURCEISCOMBATPOWERWEIGHTEDRANDOMTARGET_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComplexSkillAISourceIsCombatPowerWeightedRandomTarget) == 0x38, "ComplexSkillAISourceIsCombatPowerWeightedRandomTarget size mismatch");
static_assert(offsetof(ComplexSkillAISourceIsCombatPowerWeightedRandomTarget, AITagKey) == 0x10, "ComplexSkillAISourceIsCombatPowerWeightedRandomTarget.AITagKey offset mismatch");
static_assert(offsetof(ComplexSkillAISourceIsCombatPowerWeightedRandomTarget, DefaultAITagValue) == 0x18, "ComplexSkillAISourceIsCombatPowerWeightedRandomTarget.DefaultAITagValue offset mismatch");
static_assert(offsetof(ComplexSkillAISourceIsCombatPowerWeightedRandomTarget, PowerOfCombatPower) == 0x20, "ComplexSkillAISourceIsCombatPowerWeightedRandomTarget.PowerOfCombatPower offset mismatch");
static_assert(offsetof(ComplexSkillAISourceIsCombatPowerWeightedRandomTarget, PowerOfDamageCarry) == 0x28, "ComplexSkillAISourceIsCombatPowerWeightedRandomTarget.PowerOfDamageCarry offset mismatch");
static_assert(offsetof(ComplexSkillAISourceIsCombatPowerWeightedRandomTarget, OneMinusAITag) == 0x30, "ComplexSkillAISourceIsCombatPowerWeightedRandomTarget.OneMinusAITag offset mismatch");
static_assert(offsetof(ComplexSkillAISourceIsCombatPowerWeightedRandomTarget, SumUpServantDamageCarry) == 0x31, "ComplexSkillAISourceIsCombatPowerWeightedRandomTarget.SumUpServantDamageCarry offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
