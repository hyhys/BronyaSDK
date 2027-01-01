#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureSkillType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CostMpPhase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillUseType.h"

#define RPG_GAMECORE_ADVENTURESKILLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F488570)
#define RPG_GAMECORE_ADVENTURESKILLCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4881D0)

namespace RPG::GameCore {
namespace offsets {
struct AdventureSkillConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18297u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_CanCastWithoutTarget = 0x18u;
    static constexpr ::std::size_t kField_SubmitSkillWhenCast = 0x19u;
    static constexpr ::std::size_t kField_AdventureSkillType = 0x1Cu;
    static constexpr ::std::size_t kField_UseType = 0x20u;
    static constexpr ::std::size_t kField_TargetInfo = 0x28u;
    static constexpr ::std::size_t kField_EntryAbility = 0x30u;
    static constexpr ::std::size_t kField_RangeConfig = 0x38u;
    static constexpr ::std::size_t kField_CoolDown = 0x40u;
    static constexpr ::std::size_t kField_CustomSkillAnimStates = 0x48u;
    static constexpr ::std::size_t kField_SkillCostMpPhase = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F488570u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4881D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureSkillConfig_TypeDefinitionIndex = 18297u;
#pragma pack(push, 1)
class AdventureSkillConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Name; // 0x10
    ::System::Boolean CanCastWithoutTarget; // 0x18
    ::System::Boolean SubmitSkillWhenCast; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::RPG::GameCore::AdventureSkillType AdventureSkillType; // 0x1C
    ::RPG::GameCore::SkillUseType UseType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::AdventureSkillTargetConfig* TargetInfo; // 0x28
    ::System::String* EntryAbility; // 0x30
    ::RPG::GameCore::SkillRangeConfig* RangeConfig; // 0x38
    ::System::Single CoolDown; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::Il2CppArray<::System::String*>* CustomSkillAnimStates; // 0x48
    ::RPG::GameCore::CostMpPhase SkillCostMpPhase; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F488570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureSkillConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4881D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureSkillConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESKILLCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureSkillConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESKILLCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureSkillConfig) == 0x58, "AdventureSkillConfig size mismatch");
static_assert(offsetof(AdventureSkillConfig, Name) == 0x10, "AdventureSkillConfig.Name offset mismatch");
static_assert(offsetof(AdventureSkillConfig, CanCastWithoutTarget) == 0x18, "AdventureSkillConfig.CanCastWithoutTarget offset mismatch");
static_assert(offsetof(AdventureSkillConfig, SubmitSkillWhenCast) == 0x19, "AdventureSkillConfig.SubmitSkillWhenCast offset mismatch");
static_assert(offsetof(AdventureSkillConfig, AdventureSkillType) == 0x1C, "AdventureSkillConfig.AdventureSkillType offset mismatch");
static_assert(offsetof(AdventureSkillConfig, UseType) == 0x20, "AdventureSkillConfig.UseType offset mismatch");
static_assert(offsetof(AdventureSkillConfig, TargetInfo) == 0x28, "AdventureSkillConfig.TargetInfo offset mismatch");
static_assert(offsetof(AdventureSkillConfig, EntryAbility) == 0x30, "AdventureSkillConfig.EntryAbility offset mismatch");
static_assert(offsetof(AdventureSkillConfig, RangeConfig) == 0x38, "AdventureSkillConfig.RangeConfig offset mismatch");
static_assert(offsetof(AdventureSkillConfig, CoolDown) == 0x40, "AdventureSkillConfig.CoolDown offset mismatch");
static_assert(offsetof(AdventureSkillConfig, CustomSkillAnimStates) == 0x48, "AdventureSkillConfig.CustomSkillAnimStates offset mismatch");
static_assert(offsetof(AdventureSkillConfig, SkillCostMpPhase) == 0x50, "AdventureSkillConfig.SkillCostMpPhase offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
