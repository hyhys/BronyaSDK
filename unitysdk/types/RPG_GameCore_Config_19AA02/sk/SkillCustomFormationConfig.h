#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SKILLCUSTOMFORMATIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC48620)
#define RPG_GAMECORE_SKILLCUSTOMFORMATIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC48200)

namespace RPG::GameCore {
namespace offsets {
struct SkillCustomFormationConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18968u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FormationTarget = 0x10u;
    static constexpr ::std::size_t kField_CustomFormationName = 0x18u;
    static constexpr ::std::size_t kField_UseLevelAreaRoot = 0x20u;
    static constexpr ::std::size_t kField_CustomCenterTargetType = 0x28u;
    static constexpr ::std::size_t kField_CustomFormationIgnoreDying = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC48620u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC48200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillCustomFormationConfig_TypeDefinitionIndex = 18968u;
#pragma pack(push, 1)
class SkillCustomFormationConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::TargetEvaluator* FormationTarget; // 0x10
    ::System::String* CustomFormationName; // 0x18
    ::System::Boolean UseLevelAreaRoot; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::GameCore::TargetEvaluator* CustomCenterTargetType; // 0x28
    ::System::Boolean CustomFormationIgnoreDying; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC48620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCUSTOMFORMATIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCUSTOMFORMATIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SkillCustomFormationConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC48200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SkillCustomFormationConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLCUSTOMFORMATIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SkillCustomFormationConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLCUSTOMFORMATIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillCustomFormationConfig) == 0x38, "SkillCustomFormationConfig size mismatch");
static_assert(offsetof(SkillCustomFormationConfig, FormationTarget) == 0x10, "SkillCustomFormationConfig.FormationTarget offset mismatch");
static_assert(offsetof(SkillCustomFormationConfig, CustomFormationName) == 0x18, "SkillCustomFormationConfig.CustomFormationName offset mismatch");
static_assert(offsetof(SkillCustomFormationConfig, UseLevelAreaRoot) == 0x20, "SkillCustomFormationConfig.UseLevelAreaRoot offset mismatch");
static_assert(offsetof(SkillCustomFormationConfig, CustomCenterTargetType) == 0x28, "SkillCustomFormationConfig.CustomCenterTargetType offset mismatch");
static_assert(offsetof(SkillCustomFormationConfig, CustomFormationIgnoreDying) == 0x30, "SkillCustomFormationConfig.CustomFormationIgnoreDying offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
