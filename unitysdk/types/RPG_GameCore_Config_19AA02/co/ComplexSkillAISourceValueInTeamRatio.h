#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComplexSkillAISource.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComplexSkillAIValueInTeamType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_COMPLEXSKILLAISOURCEVALUEINTEAMRATIO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6A4420)
#define RPG_GAMECORE_COMPLEXSKILLAISOURCEVALUEINTEAMRATIO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6A43C0)
#define RPG_GAMECORE_COMPLEXSKILLAISOURCEVALUEINTEAMRATIO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6A4430)

namespace RPG::GameCore {
namespace offsets {
struct ComplexSkillAISourceValueInTeamRatio_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16055u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ValueType = 0x10u;
    static constexpr ::std::size_t kField_OverrideRange = 0x14u;
    static constexpr ::std::size_t kField_OverrideMin = 0x18u;
    static constexpr ::std::size_t kField_OverrideMax = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6A4420u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6A43C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6A4430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComplexSkillAISourceValueInTeamRatio_TypeDefinitionIndex = 16055u;
#pragma pack(push, 1)
class ComplexSkillAISourceValueInTeamRatio : public ::RPG::GameCore::ComplexSkillAISource {
public:
    ::RPG::GameCore::ComplexSkillAIValueInTeamType ValueType; // 0x10
    ::System::Boolean OverrideRange; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::RPG::GameCore::FixPoint OverrideMin; // 0x18
    ::RPG::GameCore::FixPoint OverrideMax; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6A4420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAISOURCEVALUEINTEAMRATIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAISOURCEVALUEINTEAMRATIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceValueInTeamRatio**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6A43C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAISourceValueInTeamRatio** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAISOURCEVALUEINTEAMRATIO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceValueInTeamRatio**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAISOURCEVALUEINTEAMRATIO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceValueInTeamRatio*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6A4430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAISourceValueInTeamRatio* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAISOURCEVALUEINTEAMRATIO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceValueInTeamRatio*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAISOURCEVALUEINTEAMRATIO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComplexSkillAISourceValueInTeamRatio) == 0x28, "ComplexSkillAISourceValueInTeamRatio size mismatch");
static_assert(offsetof(ComplexSkillAISourceValueInTeamRatio, ValueType) == 0x10, "ComplexSkillAISourceValueInTeamRatio.ValueType offset mismatch");
static_assert(offsetof(ComplexSkillAISourceValueInTeamRatio, OverrideRange) == 0x14, "ComplexSkillAISourceValueInTeamRatio.OverrideRange offset mismatch");
static_assert(offsetof(ComplexSkillAISourceValueInTeamRatio, OverrideMin) == 0x18, "ComplexSkillAISourceValueInTeamRatio.OverrideMin offset mismatch");
static_assert(offsetof(ComplexSkillAISourceValueInTeamRatio, OverrideMax) == 0x20, "ComplexSkillAISourceValueInTeamRatio.OverrideMax offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
