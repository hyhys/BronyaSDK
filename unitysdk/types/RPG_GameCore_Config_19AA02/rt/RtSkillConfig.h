#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtSkillUseType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_RTSKILLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB1D950)
#define RPG_GAMECORE_RTSKILLCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB1D360)

namespace RPG::GameCore {
namespace offsets {
struct RtSkillConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18462u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_SkillType = 0x18u;
    static constexpr ::std::size_t kField_UseType = 0x1Cu;
    static constexpr ::std::size_t kField_TargetInfo = 0x20u;
    static constexpr ::std::size_t kField_Tags = 0x28u;
    static constexpr ::std::size_t kField_UsableCondition = 0x30u;
    static constexpr ::std::size_t kField_EntryAbility = 0x38u;
    static constexpr ::std::size_t kField_BindAttackSpeed = 0x40u;
    static constexpr ::std::size_t kField_DefaultDuration = 0x48u;
    static constexpr ::std::size_t kField_CD = 0x50u;
    static constexpr ::std::size_t kField_CastDistance = 0x58u;
    static constexpr ::std::size_t kField_Properties = 0x60u;
    static constexpr ::std::size_t kField_ExtraConfig = 0x68u;
    static constexpr ::std::size_t kField_SkillTargetAI = 0x70u;
    static constexpr ::std::size_t kField_StanceParams = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB1D950u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB1D360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtSkillConfig_TypeDefinitionIndex = 18462u;
#pragma pack(push, 1)
class RtSkillConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Name; // 0x10
    ::RPG::GameCore::SkillType SkillType; // 0x18
    ::RPG::GameCore::RtSkillUseType UseType; // 0x1C
    ::RPG::GameCore::RtSkillTargetInfo* TargetInfo; // 0x20
    ::Il2CppArray<::RPG::GameCore::JsonEnum*>* Tags; // 0x28
    ::RPG::GameCore::PredicateConfig* UsableCondition; // 0x30
    ::System::String* EntryAbility; // 0x38
    ::System::Boolean BindAttackSpeed; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::RPG::GameCore::FixPoint DefaultDuration; // 0x48
    ::RPG::GameCore::FixPoint CD; // 0x50
    ::RPG::GameCore::FixPoint CastDistance; // 0x58
    ::Il2CppArray<::RPG::GameCore::RtSkillPropertyConfig*>* Properties; // 0x60
    ::RPG::GameCore::RtSkillExtraConfigBase* ExtraConfig; // 0x68
    ::RPG::GameCore::ComplexSkillAIConfigEx* SkillTargetAI; // 0x70
    ::Il2CppArray<::RPG::GameCore::FixPoint>* StanceParams; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB1D950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTSKILLCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTSKILLCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtSkillConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB1D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtSkillConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTSKILLCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtSkillConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTSKILLCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtSkillConfig) == 0x80, "RtSkillConfig size mismatch");
static_assert(offsetof(RtSkillConfig, Name) == 0x10, "RtSkillConfig.Name offset mismatch");
static_assert(offsetof(RtSkillConfig, SkillType) == 0x18, "RtSkillConfig.SkillType offset mismatch");
static_assert(offsetof(RtSkillConfig, UseType) == 0x1C, "RtSkillConfig.UseType offset mismatch");
static_assert(offsetof(RtSkillConfig, TargetInfo) == 0x20, "RtSkillConfig.TargetInfo offset mismatch");
static_assert(offsetof(RtSkillConfig, Tags) == 0x28, "RtSkillConfig.Tags offset mismatch");
static_assert(offsetof(RtSkillConfig, UsableCondition) == 0x30, "RtSkillConfig.UsableCondition offset mismatch");
static_assert(offsetof(RtSkillConfig, EntryAbility) == 0x38, "RtSkillConfig.EntryAbility offset mismatch");
static_assert(offsetof(RtSkillConfig, BindAttackSpeed) == 0x40, "RtSkillConfig.BindAttackSpeed offset mismatch");
static_assert(offsetof(RtSkillConfig, DefaultDuration) == 0x48, "RtSkillConfig.DefaultDuration offset mismatch");
static_assert(offsetof(RtSkillConfig, CD) == 0x50, "RtSkillConfig.CD offset mismatch");
static_assert(offsetof(RtSkillConfig, CastDistance) == 0x58, "RtSkillConfig.CastDistance offset mismatch");
static_assert(offsetof(RtSkillConfig, Properties) == 0x60, "RtSkillConfig.Properties offset mismatch");
static_assert(offsetof(RtSkillConfig, ExtraConfig) == 0x68, "RtSkillConfig.ExtraConfig offset mismatch");
static_assert(offsetof(RtSkillConfig, SkillTargetAI) == 0x70, "RtSkillConfig.SkillTargetAI offset mismatch");
static_assert(offsetof(RtSkillConfig, StanceParams) == 0x78, "RtSkillConfig.StanceParams offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
