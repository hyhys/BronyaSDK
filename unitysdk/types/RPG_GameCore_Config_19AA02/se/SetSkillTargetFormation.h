#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/no/NormalTeamFormationServantState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_SETSKILLTARGETFORMATION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB7AE10)
#define RPG_GAMECORE_SETSKILLTARGETFORMATION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB7ADB0)
#define RPG_GAMECORE_SETSKILLTARGETFORMATION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB7AE50)

namespace RPG::GameCore {
namespace offsets {
struct SetSkillTargetFormation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23551u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Team = 0x18u;
    static constexpr ::std::size_t kField_CustomCenterTargetType = 0x20u;
    static constexpr ::std::size_t kField_ServantState = 0x28u;
    static constexpr ::std::size_t kField_CenterOffset = 0x2Cu;
    static constexpr ::std::size_t kField_IgnoreHitBoxRadius = 0x38u;
    static constexpr ::std::size_t kField_CenterRootYaw = 0x3Cu;
    static constexpr ::std::size_t kField_TargetFormation = 0x40u;
    static constexpr ::std::size_t kField_LeftSideFormations = 0x48u;
    static constexpr ::std::size_t kField_RightSideFormations = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB7AE10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB7ADB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB7AE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetSkillTargetFormation_TypeDefinitionIndex = 23551u;
#pragma pack(push, 1)
class SetSkillTargetFormation : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TeamType Team; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::TargetEvaluator* CustomCenterTargetType; // 0x20
    ::RPG::GameCore::NormalTeamFormationServantState ServantState; // 0x28
    ::RPG::MVector3 CenterOffset; // 0x2C
    ::System::Boolean IgnoreHitBoxRadius; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single CenterRootYaw; // 0x3C
    ::RPG::GameCore::TargetFormationConfig* TargetFormation; // 0x40
    ::Il2CppArray<::RPG::GameCore::TargetFormationConfig*>* LeftSideFormations; // 0x48
    ::Il2CppArray<::RPG::GameCore::TargetFormationConfig*>* RightSideFormations; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB7AE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETSKILLTARGETFORMATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETSKILLTARGETFORMATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetSkillTargetFormation**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB7ADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetSkillTargetFormation** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETSKILLTARGETFORMATION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetSkillTargetFormation**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETSKILLTARGETFORMATION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetSkillTargetFormation*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB7AE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetSkillTargetFormation* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETSKILLTARGETFORMATION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetSkillTargetFormation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETSKILLTARGETFORMATION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetSkillTargetFormation) == 0x58, "SetSkillTargetFormation size mismatch");
static_assert(offsetof(SetSkillTargetFormation, Team) == 0x18, "SetSkillTargetFormation.Team offset mismatch");
static_assert(offsetof(SetSkillTargetFormation, CustomCenterTargetType) == 0x20, "SetSkillTargetFormation.CustomCenterTargetType offset mismatch");
static_assert(offsetof(SetSkillTargetFormation, ServantState) == 0x28, "SetSkillTargetFormation.ServantState offset mismatch");
static_assert(offsetof(SetSkillTargetFormation, CenterOffset) == 0x2C, "SetSkillTargetFormation.CenterOffset offset mismatch");
static_assert(offsetof(SetSkillTargetFormation, IgnoreHitBoxRadius) == 0x38, "SetSkillTargetFormation.IgnoreHitBoxRadius offset mismatch");
static_assert(offsetof(SetSkillTargetFormation, CenterRootYaw) == 0x3C, "SetSkillTargetFormation.CenterRootYaw offset mismatch");
static_assert(offsetof(SetSkillTargetFormation, TargetFormation) == 0x40, "SetSkillTargetFormation.TargetFormation offset mismatch");
static_assert(offsetof(SetSkillTargetFormation, LeftSideFormations) == 0x48, "SetSkillTargetFormation.LeftSideFormations offset mismatch");
static_assert(offsetof(SetSkillTargetFormation, RightSideFormations) == 0x50, "SetSkillTargetFormation.RightSideFormations offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
